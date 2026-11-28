/*
 * XREFs of ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x1801A53D8
 * Callers:
 *     ?Read@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180427CE0 (-Read@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180427E2C (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ??0CBackPropSheetPage@@QEAA@XZ @ 0x18044C260 (--0CBackPropSheetPage@@QEAA@XZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetCurrentSessionId@@YAKXZ @ 0x1800DDB04 (-GetCurrentSessionId@@YAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall IsTSPerfFlagEnabled(int a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rsi
  int v3; // eax
  __int64 v4; // rsi
  unsigned int CurrentSessionId; // eax
  _BYTE v7[4]; // [rsp+30h] [rbp-448h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-444h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-440h] BYREF
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-438h] BYREF
  _BYTE pvData[528]; // [rsp+250h] [rbp-228h] BYREF

  v1 = 0;
  v2 = a1;
  if ( (unsigned __int64)a1 >= 5 )
    return v1;
  v3 = `IsSessionRemoteable'::`2'::s_fTSSession;
  if ( `IsSessionRemoteable'::`2'::s_fTSSession )
    goto LABEL_6;
  v7[0] = 0;
  WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v7);
  if ( !v7[0] )
  {
    v3 = 2;
    `IsSessionRemoteable'::`2'::s_fTSSession = 2;
LABEL_6:
    if ( v3 != 1 )
      return v1;
    goto LABEL_7;
  }
  `IsSessionRemoteable'::`2'::s_fTSSession = 1;
LABEL_7:
  pcbData = 520;
  v4 = 2 * v2;
  CurrentSessionId = GetCurrentSessionId();
  StringCchPrintfW(pszSubKey, 260LL, off_18052EE10[v4], CurrentSessionId);
  if ( !SHGetValueW(HKEY_CURRENT_USER, pszSubKey, off_18052EE10[v4 + 1], &pdwType, pvData, &pcbData) )
    return 1;
  return v1;
}
