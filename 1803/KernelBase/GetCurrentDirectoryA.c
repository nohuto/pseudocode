/*
 * XREFs of GetCurrentDirectoryA @ 0x1800700B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

DWORD __stdcall GetCurrentDirectoryA(DWORD nBufferLength, LPSTR lpBuffer)
{
  ULONG v2; // r14d
  ULONG CurrentDirectory_U; // eax
  DWORD v5; // ebx
  ULONG v6; // esi
  WCHAR *v7; // rdi
  int v8; // eax
  NTSTATUS v10; // ecx
  WCHAR *Heap; // rax
  ULONG BytesInMultiByteString; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR *v14; // [rsp+30h] [rbp-D0h]
  _WORD v15[4]; // [rsp+38h] [rbp-C8h] BYREF
  LPSTR v16; // [rsp+40h] [rbp-C0h]
  WCHAR Buffer[128]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = nBufferLength;
  v13 = 0LL;
  v14 = 0LL;
  if ( nBufferLength > 0xFFFD )
    v2 = 65533;
  CurrentDirectory_U = RtlGetCurrentDirectory_U(0x100u, Buffer);
  v5 = 0;
  BytesInMultiByteString = CurrentDirectory_U;
  if ( !CurrentDirectory_U )
  {
LABEL_15:
    v10 = -1073741823;
LABEL_17:
    BaseSetLastNTError(v10);
    return 0;
  }
  v6 = CurrentDirectory_U + 2;
  if ( CurrentDirectory_U > 0x100 )
  {
    while ( CurrentDirectory_U <= 0xFFFC )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
      v7 = Heap;
      if ( !Heap )
      {
        v10 = -1073741801;
        goto LABEL_17;
      }
      CurrentDirectory_U = RtlGetCurrentDirectory_U(v6, Heap);
      BytesInMultiByteString = CurrentDirectory_U;
      if ( !CurrentDirectory_U )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
        goto LABEL_15;
      }
      if ( CurrentDirectory_U < v6 )
        goto LABEL_6;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      v6 = BytesInMultiByteString + 2;
      CurrentDirectory_U = BytesInMultiByteString;
    }
    v10 = -1073741562;
    goto LABEL_17;
  }
  v7 = Buffer;
LABEL_6:
  LOWORD(v13) = CurrentDirectory_U;
  WORD1(v13) = v6;
  v14 = v7;
  v8 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, v7, (unsigned __int16)CurrentDirectory_U);
  if ( v8 < 0 )
    goto LABEL_14;
  if ( v2 > BytesInMultiByteString )
  {
    v15[0] = 0;
    v15[1] = v2;
    v16 = lpBuffer;
    v8 = ((__int64 (__fastcall *)(_WORD *, __int64 *, _QWORD))pfnUnicodeStringToEightBitString)(v15, &v13, 0LL);
    if ( v8 >= 0 )
    {
      v5 = v15[0];
      goto LABEL_9;
    }
LABEL_14:
    BaseSetLastNTError(v8);
    goto LABEL_9;
  }
  v5 = BytesInMultiByteString + 1;
LABEL_9:
  if ( v7 != Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return v5;
}
