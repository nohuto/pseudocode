/*
 * XREFs of QuerySetupDWORDValue @ 0x1400317D8
 * Callers:
 *     ?ShouldSetupExecute@@YAHXZ @ 0x1400315D8 (-ShouldSetupExecute@@YAHXZ.c)
 *     GetRespecializeFlag @ 0x14003166C (GetRespecializeFlag.c)
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x140061DF4 (-ExecuteSetup@@YAKPEAX@Z.c)
 *     CheckForSetupRequiredShutdown @ 0x14007278C (CheckForSetupRequiredShutdown.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x140072970 (-IsSetupInProgress@@YAHXZ.c)
 * Callees:
 *     CloseRegKey @ 0x140031870 (CloseRegKey.c)
 *     OpenSetupKey @ 0x140031890 (OpenSetupKey.c)
 *     WPP_SF_DS @ 0x1400628A0 (WPP_SF_DS.c)
 */

__int64 __fastcall QuerySetupDWORDValue(LPCWSTR lpValueName, LPBYTE lpData)
{
  unsigned __int32 v4; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF

  cbData = 4;
  v4 = OpenSetupKey(0x20019u, &hKey);
  if ( !v4 )
  {
    v4 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    if ( v4
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        12,
        (unsigned int)&WPP_18229b1660233b4e84e7b374998899ec_Traceguids,
        v4,
        (__int64)lpValueName);
    }
    CloseRegKey(hKey);
  }
  return v4;
}
