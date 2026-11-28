/*
 * XREFs of TelpReadEnterpriseGovSetting @ 0x1800F0AF0
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1800F09BC (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     FreeLibrary @ 0x180014AE0 (FreeLibrary.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     GetProcAddressForCaller @ 0x18005DBB0 (GetProcAddressForCaller.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TelpReadEnterpriseGovSetting(_BYTE *a1, unsigned int *a2)
{
  unsigned int v4; // edi
  __int64 (__fastcall *ProcAddressForCaller)(int *, int *, int *, int *, unsigned int *, int *); // rsi
  int inited; // eax
  HMODULE v7; // rbx
  USHORT Length; // cx
  bool v9; // zf
  int v10; // eax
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
  if ( inited >= 0 )
  {
    Length = DestinationString.Length;
    if ( !DestinationString.Length )
      goto LABEL_7;
    do
    {
      if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
        break;
      v9 = Length == 2;
      Length -= 2;
      DestinationString.Length = Length;
    }
    while ( !v9 );
    if ( Length )
    {
      BaseAddress = 0LL;
      LoadFlags = 0;
      v10 = LdrLoadDll((PWSTR)0x801, &LoadFlags, &DestinationString, &BaseAddress);
      if ( v10 >= 0 )
      {
        v7 = (HMODULE)BaseAddress;
        if ( BaseAddress )
          ProcAddressForCaller = (__int64 (__fastcall *)(int *, int *, int *, int *, unsigned int *, int *))GetProcAddressForCaller((__int64)BaseAddress, "NtQuerySecurityPolicy", retaddr);
      }
      else
      {
        BaseSetLastNTError(v10);
        v7 = 0LL;
      }
    }
    else
    {
LABEL_7:
      BaseSetLastNTError(-1073741811);
      v7 = 0LL;
    }
  }
  else
  {
    BaseSetLastNTError(inited);
    v7 = 0LL;
  }
  Data = 0;
  ResultDataSize = 4;
  NtQueryLicenseValue(&stru_180266028, 0LL, &Data, 4u, &ResultDataSize);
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
  if ( v7 )
    FreeLibrary(v7);
  return v4;
}
