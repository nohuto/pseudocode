/*
 * XREFs of ReadGpPolicyDword @ 0x140056DFC
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x140055EF4 (GetMaxDevicePasswordFailedAttempts.c)
 * Callees:
 *     ?Free@?$CAutoPtr@PEAUHKEY__@@$1?CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ @ 0x1400554D0 (-Free@-$CAutoPtr@PEAUHKEY__@@$1-CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ.c)
 */

__int64 __fastcall ReadGpPolicyDword(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 Type; // [rsp+50h] [rbp+18h] BYREF
  __int64 cbData; // [rsp+58h] [rbp+20h] BYREF
  unsigned int Data; // [rsp+60h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+30h] BYREF

  Data = a3;
  cbData = a2;
  Type = a1;
  v3 = 0;
  hKey = 0LL;
  CAutoPtr<HKEY__ *,&void CloseRegKey(HKEY__ *)>::Free(&hKey);
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          0,
          0x20019u,
          &hKey) )
  {
    Data = 0;
    LODWORD(Type) = 0;
    LODWORD(cbData) = 4;
    if ( !RegQueryValueExW(
            hKey,
            L"MaxDevicePasswordFailedAttempts",
            0LL,
            (LPDWORD)&Type,
            (LPBYTE)&Data,
            (LPDWORD)&cbData) )
      v3 = Data;
  }
  CAutoPtr<HKEY__ *,&void CloseRegKey(HKEY__ *)>::Free(&hKey);
  return v3;
}
