/*
 * XREFs of WerpIsProcessInAeDebugExclusionList @ 0x1800F211C
 * Callers:
 *     WerpGetDebugger @ 0x1800F1BB0 (WerpGetDebugger.c)
 * Callees:
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     ?WerpIsProtectedProcess@@YAHPEAX@Z @ 0x1800F1538 (-WerpIsProtectedProcess@@YAHPEAX@Z.c)
 *     ?WerpPathTail@@YAPEBGPEBG@Z @ 0x1800F15B8 (-WerpPathTail@@YAPEBGPEBG@Z.c)
 */

__int64 WerpIsProcessInAeDebugExclusionList()
{
  unsigned int v0; // ebx
  void *v1; // rcx
  int IsProtectedProcess; // esi
  NTSTATUS InformationProcess; // ecx
  __int64 v4; // r9
  const CHAR *v5; // r8
  const WCHAR *v6; // rdi
  _UNICODE_STRING *v7; // rax
  ULONG Length[2]; // [rsp+28h] [rbp-E0h]
  ULONG ResultLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE ProcessInformation[8]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 *v15; // [rsp+90h] [rbp-78h]
  __int64 KeyValueInformation; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int64 v17; // [rsp+2B0h] [rbp+1A8h]
  int v18; // [rsp+2B8h] [rbp+1B0h]

  KeyHandle = 0LL;
  memset_0(ProcessInformation, 0, 0x220uLL);
  v0 = 0;
  ResultLength[0] = 0;
  KeyValueInformation = 0LL;
  v17 = 0LL;
  v18 = 0;
  IsProtectedProcess = WerpIsProtectedProcess(v1);
  InformationProcess = NtQueryInformationProcess(
                         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                         ProcessImageFileNameWin32,
                         ProcessInformation,
                         0x218u,
                         0LL);
  if ( (InformationProcess & 0xC0000000) == 0xC0000000 )
  {
    v4 = 4237LL;
    v5 = "WER/CrashAPI:%u: ERROR NtQueryInformationProcess failed 0x%x\n";
LABEL_3:
    Length[0] = InformationProcess;
    DbgPrintEx(0x96u, 0, v5, v4, *(_QWORD *)Length);
    goto LABEL_15;
  }
  v6 = WerpPathTail(v15);
  if ( v6 )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    v7 = (_UNICODE_STRING *)&unk_1801A3600;
    if ( !IsProtectedProcess )
      v7 = (_UNICODE_STRING *)&unk_1801A3630;
    ObjectAttributes.ObjectName = v7;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( NtOpenKey(&KeyHandle, 1u, &ObjectAttributes) >= 0 )
    {
      ResultLength[0] = 0;
      InformationProcess = RtlInitUnicodeStringEx(&DestinationString, v6);
      if ( (InformationProcess & 0xC0000000) == 0xC0000000 )
      {
        v4 = 4271LL;
        v5 = "WER/CrashAPI:%u: ERROR RtlInitUnicodeStringEx returned 0x%x\n";
        goto LABEL_3;
      }
      if ( NtQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x14u,
             ResultLength) >= 0
        && HIDWORD(KeyValueInformation) == 4
        && HIDWORD(v17) )
      {
        v0 = 1;
      }
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpPathTail returned NULL\n", 4245);
  }
LABEL_15:
  if ( KeyHandle )
    CloseHandle(KeyHandle);
  return v0;
}
