/*
 * XREFs of TelpReadEnterpriseGovSetting @ 0x18011B92C
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x18011B3C8 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     FreeLibrary @ 0x18002ACE0 (FreeLibrary.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     GetProcAddressForCaller @ 0x180061790 (GetProcAddressForCaller.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TelpReadEnterpriseGovSetting(_BYTE *a1, unsigned int *a2)
{
  unsigned int v4; // edi
  __int64 (__fastcall *ProcAddressForCaller)(int *, int *, int *, int *, unsigned int *, int *); // rsi
  NTSTATUS inited; // eax
  NTSTATUS v7; // ecx
  HMODULE v8; // rbx
  USHORT Length; // cx
  bool v10; // zf
  int v11; // eax
  ULONG ResultDataSize; // [rsp+40h] [rbp-39h] BYREF
  int v14; // [rsp+44h] [rbp-35h] BYREF
  int v15; // [rsp+48h] [rbp-31h] BYREF
  PVOID BaseAddress; // [rsp+50h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-21h] BYREF
  int v18; // [rsp+68h] [rbp-11h] BYREF
  const wchar_t *v19; // [rsp+70h] [rbp-9h]
  int v20; // [rsp+78h] [rbp-1h] BYREF
  const wchar_t *v21; // [rsp+80h] [rbp+7h]
  int v22; // [rsp+88h] [rbp+Fh] BYREF
  const wchar_t *v23; // [rsp+90h] [rbp+17h]
  PVOID *retaddr; // [rsp+D8h] [rbp+5Fh]
  int Data; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int v26; // [rsp+F0h] [rbp+77h] BYREF
  ULONG LoadFlags; // [rsp+F8h] [rbp+7Fh] BYREF

  *a1 = 1;
  v26 = 0;
  v23 = L"Reserved.PlatformSigned";
  v14 = 4;
  v21 = L"CodeIntegrity.Telemetry";
  v22 = 3145774;
  v19 = L"OptInLevel";
  v20 = 3145774;
  v4 = 0;
  v18 = 1441812;
  ProcAddressForCaller = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, L"ntdll.dll");
  if ( inited < 0 )
    goto LABEL_2;
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_8;
  do
  {
    if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
      break;
    v10 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v10 );
  if ( !Length )
  {
LABEL_8:
    v7 = -1073741811;
    goto LABEL_3;
  }
  BaseAddress = 0LL;
  LoadFlags = 0;
  inited = LdrLoadDll((PWSTR)0x801, &LoadFlags, &DestinationString, &BaseAddress);
  if ( inited < 0 )
  {
LABEL_2:
    v7 = inited;
LABEL_3:
    BaseSetLastNTError(v7);
    v8 = 0LL;
    goto LABEL_12;
  }
  v8 = (HMODULE)BaseAddress;
  if ( BaseAddress )
    ProcAddressForCaller = (__int64 (__fastcall *)(int *, int *, int *, int *, unsigned int *, int *))GetProcAddressForCaller((__int64)BaseAddress, "NtQuerySecurityPolicy", retaddr);
LABEL_12:
  Data = 0;
  ResultDataSize = 4;
  NtQueryLicenseValue(&stru_1802B6E20, 0LL, &Data, 4u, &ResultDataSize);
  if ( (unsigned int)(Data - 171) <= 1 && ProcAddressForCaller )
  {
    v11 = ProcAddressForCaller(&v22, &v20, &v18, &v15, &v26, &v14);
    v4 = v11 | 0x10000000;
    if ( v11 >= 0 )
    {
      if ( v15 == 1 && v26 <= 3 )
        *a2 = v26;
      else
        *a2 = 0;
    }
  }
  else
  {
    *a1 = 0;
  }
  if ( v8 )
    FreeLibrary(v8);
  return v4;
}
