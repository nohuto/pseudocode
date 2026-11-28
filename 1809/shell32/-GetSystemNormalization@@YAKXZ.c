/*
 * XREFs of ?GetSystemNormalization@@YAKXZ @ 0x1801E9DE8
 * Callers:
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x1801E961C (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x1801EA8D0 (-Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 *     ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x1802962F4 (-CPL_StrStrI@@YAPEBGPEBG0@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x18041C808 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z @ 0x180536A20 (-GetSearchKeyFlags@@YA-AW4SEARCHKEY_FLAGS@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetSystemPreferredLocale@@YAKXZ @ 0x1801E9EF0 (-GetSystemPreferredLocale@@YAKXZ.c)
 */

__int64 GetSystemNormalization(void)
{
  __int16 SystemPreferredLocale; // ax
  int v1; // edx
  __int64 v2; // r8
  int v3; // eax
  int pvData; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-14h] BYREF

  if ( !g_dwNormalization || GetTickCount() - g_dwTicksNormalization > 0x4E20 )
  {
    pvData = 0;
    pcbData = 4;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows Search",
            L"SystemIndexNormalization",
            0x18u,
            0LL,
            &pvData,
            &pcbData) )
      goto LABEL_11;
    pvData = 1;
    SystemPreferredLocale = GetSystemPreferredLocale();
    v1 = 0;
    v2 = 0LL;
    do
    {
      if ( (unsigned int)v2 >= 0x44 )
        break;
      if ( SystemPreferredLocale == word_1805FA300[v2] )
        v1 = 1;
      v2 = (unsigned int)(v2 + 1);
    }
    while ( !v1 );
    if ( v1 )
    {
      v3 = pvData | 2;
      pvData |= 2u;
    }
    else
    {
LABEL_11:
      v3 = pvData;
    }
    g_dwNormalization = v3;
    g_dwTicksNormalization = GetTickCount();
  }
  return g_dwNormalization;
}
