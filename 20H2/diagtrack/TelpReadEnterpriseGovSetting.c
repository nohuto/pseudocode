/*
 * XREFs of TelpReadEnterpriseGovSetting @ 0x180117DAC
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x180117CB8 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     ?TelpIsEnterpriseGovEdition@@YA_NXZ @ 0x180117FC8 (-TelpIsEnterpriseGovEdition@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TelpReadEnterpriseGovSetting(_BYTE *a1, unsigned int *a2)
{
  unsigned int v4; // edi
  FARPROC ProcAddress; // rsi
  HMODULE Library; // rax
  HMODULE v7; // rbx
  int v8; // eax
  int v10; // [rsp+40h] [rbp-30h] BYREF
  const wchar_t *v11; // [rsp+48h] [rbp-28h]
  int v12; // [rsp+50h] [rbp-20h] BYREF
  const wchar_t *v13; // [rsp+58h] [rbp-18h]
  int v14; // [rsp+60h] [rbp-10h] BYREF
  const wchar_t *v15; // [rsp+68h] [rbp-8h]
  unsigned int v16; // [rsp+A0h] [rbp+30h] BYREF
  int v17; // [rsp+B0h] [rbp+40h] BYREF
  int v18; // [rsp+B8h] [rbp+48h] BYREF

  *a1 = 1;
  v15 = L"Reserved.PlatformSigned";
  v17 = 4;
  v13 = L"CodeIntegrity.Telemetry";
  v14 = 3145774;
  v4 = 0;
  v11 = L"OptInLevel";
  v16 = 0;
  v12 = 3145774;
  v10 = 1441812;
  ProcAddress = 0LL;
  Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
  v7 = Library;
  if ( Library )
    ProcAddress = GetProcAddress(Library, "NtQuerySecurityPolicy");
  if ( TelpIsEnterpriseGovEdition() && ProcAddress )
  {
    v8 = ((__int64 (__fastcall *)(int *, int *, int *, int *, unsigned int *, int *))ProcAddress)(
           &v14,
           &v12,
           &v10,
           &v18,
           &v16,
           &v17);
    v4 = v8 | 0x10000000;
    if ( v8 >= 0 )
    {
      if ( v18 == 1 && v16 <= 3 )
        *a2 = v16;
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
