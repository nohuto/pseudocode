/*
 * XREFs of BasepMoveFileDelayed @ 0x180086FBC
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x18005E160 (MoveFileWithProgressTransactedW.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x180015410 (RtlStringCchPrintfW.c)
 *     BasepRegistryAppendString @ 0x1800872C0 (BasepRegistryAppendString.c)
 *     BasepOpenPendingRenameMutex @ 0x1800873C0 (BasepOpenPendingRenameMutex.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

NTSTATUS __fastcall BasepMoveFileDelayed(const void **a1, void *a2, unsigned int a3, int a4, HANDLE TransactionHandle)
{
  BOOLEAN IsStateSeparationEnabled; // al
  const WCHAR *v8; // rdx
  wchar_t *v9; // rdx
  NTSTATUS result; // eax
  const void **v11; // rsi
  unsigned int v12; // r12d
  char *Heap; // rax
  char *v14; // r14
  char *v15; // rbx
  int appended; // ebx
  int v17; // r13d
  HANDLE v18; // rsi
  PULONG Disposition; // [rsp+30h] [rbp-D0h]
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+58h] [rbp-A8h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING ValueName; // [rsp+70h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  wchar_t Buffer[64]; // [rsp+B0h] [rbp-50h] BYREF

  v22 = a4;
  Handle = a2;
  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v8 = L"\\REGISTRY\\MACHINE\\OSDATA\\Session Manager";
  if ( !IsStateSeparationEnabled )
    v8 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager";
  RtlInitUnicodeString(&DestinationString, v8);
  if ( a3 == 1 )
  {
    v9 = (wchar_t *)L"PendingFileRenameOperations";
  }
  else
  {
    RtlStringCchPrintfW(Buffer, 64LL, L"PendingFileRenameOperations%d", a3);
    v9 = Buffer;
  }
  RtlInitUnicodeString(&ValueName, v9);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 192;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( TransactionHandle )
    result = NtCreateKeyTransacted(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 0, TransactionHandle, 0LL);
  else
    result = NtCreateKey(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( result == -1073741790 )
  {
    if ( TransactionHandle )
      result = NtCreateKeyTransacted(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 4u, TransactionHandle, 0LL);
    else
      result = NtCreateKey(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 4u, 0LL);
  }
  if ( result >= 0 )
  {
    v11 = (const void **)Handle;
    v12 = *(unsigned __int16 *)a1 + *(unsigned __int16 *)Handle + 6;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v12);
    v14 = Heap;
    if ( Heap )
    {
      memcpy_0(Heap, a1[1], *(unsigned __int16 *)a1);
      v15 = &v14[*(unsigned __int16 *)a1];
      *(_WORD *)v15 = 0;
      memcpy_0(v15 + 2, v11[1], *(unsigned __int16 *)v11);
      *(_DWORD *)&v15[*(unsigned __int16 *)v11 + 2] = 0;
      appended = BasepOpenPendingRenameMutex(&Handle);
      if ( appended >= 0 )
      {
        v17 = v22;
        v18 = Handle;
        NtWaitForSingleObject(Handle, 0, 0LL);
        LODWORD(Disposition) = v12;
        appended = BasepRegistryAppendString(KeyHandle, &ValueName, 0, v14, (size_t)Disposition, v17);
        NtReleaseMutant(v18, 0LL);
        if ( appended == -1073741789 )
          appended = -1073741823;
        NtClose(v18);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    }
    else
    {
      appended = -1073741670;
    }
    NtClose(KeyHandle);
    return appended;
  }
  return result;
}
