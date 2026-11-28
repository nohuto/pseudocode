/*
 * XREFs of BasepGetValueFromReg @ 0x18006673C
 * Callers:
 *     GetComputerNameExW @ 0x1800661C0 (GetComputerNameExW.c)
 *     BasepGetNameFromReg @ 0x1800666E0 (BasepGetNameFromReg.c)
 * Callees:
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 */

__int64 __fastcall BasepGetValueFromReg(PCWSTR SourceString, PCWSTR a2, char *a3, unsigned int *a4)
{
  _DWORD *Heap; // rbx
  char v8; // r12
  NTSTATUS v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned int v15; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE KeyValueInformation[128]; // [rsp+90h] [rbp-70h] BYREF

  Heap = KeyValueInformation;
  v8 = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v9 < 0 )
    return (unsigned int)v9;
  RtlInitUnicodeString(&ValueName, a2);
  v9 = NtQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, KeyValueInformation, 0x80u, &ResultLength);
  if ( v9 == -2147483643 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
    if ( !Heap )
      goto LABEL_14;
    v8 = 1;
    v9 = NtQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, Heap, ResultLength, &ResultLength);
  }
  if ( v9 < 0 )
    goto LABEL_14;
  v10 = Heap[1];
  if ( !v10 )
    goto LABEL_26;
  if ( v10 > 2 )
  {
    if ( v10 <= 4 )
      goto LABEL_19;
    if ( v10 == 7 )
      goto LABEL_6;
    if ( v10 == 11 )
    {
LABEL_19:
      v15 = Heap[3];
      if ( *a4 < v15 )
      {
        v9 = -2147483643;
      }
      else
      {
        memcpy_0(a3, (char *)Heap + (unsigned int)Heap[2], v15);
        v15 = Heap[3];
      }
LABEL_13:
      *a4 = v15;
      goto LABEL_14;
    }
LABEL_26:
    v9 = -1073741595;
    goto LABEL_14;
  }
LABEL_6:
  v11 = Heap[3];
  if ( v11 >= 2 )
  {
    v12 = (unsigned int)Heap[2];
    v13 = v11 & 0xFFFFFFFE;
    v14 = (unsigned int)v13;
    Heap[3] = v13;
    if ( !*(_WORD *)((char *)Heap + v12 + v13 - 2) )
    {
      v14 = (unsigned int)(v13 - 2);
      Heap[3] = v14;
    }
    if ( *a4 >= (unsigned __int64)(v14 + 2) && a3 )
    {
      memcpy_0(a3, (char *)Heap + v12, (unsigned int)v14);
      *(_WORD *)&a3[Heap[3]] = 0;
      LODWORD(v14) = Heap[3];
    }
    else
    {
      v9 = -2147483643;
    }
    v15 = v14 + 2;
    goto LABEL_13;
  }
  v9 = -1073741772;
LABEL_14:
  NtClose(KeyHandle);
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)v9;
}
