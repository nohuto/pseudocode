/*
 * XREFs of ?SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z @ 0x1803DE854
 * Callers:
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803DE5F8 (-RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SetTimeValueFromRegistryWithDefault(
        const wchar_t *pszKeyName,
        unsigned int dwDefaultTimeInSeconds,
        unsigned __int64 *pullTimeInHundredNanosecond)
{
  HRESULT DWORD; // eax
  unsigned __int64 v6; // rcx
  unsigned int v7; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int dwTimeInSeconds; // [rsp+48h] [rbp+20h] BYREF

  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
            pszKeyName,
            &dwTimeInSeconds);
  v6 = dwTimeInSeconds;
  v7 = 0;
  if ( DWORD < 0 )
    v6 = dwDefaultTimeInSeconds;
  dwTimeInSeconds = v6;
  if ( is_mul_ok(v6, 0x989680uLL) )
  {
    *pullTimeInHundredNanosecond = 10000000 * v6;
  }
  else
  {
    *pullTimeInHundredNanosecond = -1LL;
    v7 = -2147024362;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x50u,
      "shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      -2147024362);
  }
  return v7;
}
