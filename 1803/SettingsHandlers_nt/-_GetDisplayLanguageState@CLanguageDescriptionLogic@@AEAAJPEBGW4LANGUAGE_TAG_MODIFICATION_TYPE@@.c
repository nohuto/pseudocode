/*
 * XREFs of ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180171BA0
 * Callers:
 *     ?GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180171174 (-GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?_LanguageIsActive@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180054604 (-_LanguageIsActive@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_ProcessLanguageAvailability@CLanguageDescriptionLogic@@AEAAJPEBG0PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180054640 (-_ProcessLanguageAvailability@CLanguageDescriptionLogic@@AEAAJPEBG0PEAW4DISPLAY_LANGUAGE_STATE@@.c)
 *     ?_ProcessLanguageDownloadInstall@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@PEA_N@Z @ 0x1800547B4 (-_ProcessLanguageDownloadInstall@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE.c)
 *     ?_CheckForPendingLanguages@CLanguageDescriptionLogic@@AEAAJPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x1801719C0 (-_CheckForPendingLanguages@CLanguageDescriptionLogic@@AEAAJPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180171CD0 (-_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_ProcessLanguageTag@CLanguageDescriptionLogic@@AEAAJW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEBGHPEAG@Z @ 0x180171D8C (-_ProcessLanguageTag@CLanguageDescriptionLogic@@AEAAJW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEBGHPEAG.c)
 *     ?IsCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAA_NPEBG@Z @ 0x18022917C (-IsCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAA_NPEBG@Z.c)
 *     ?IsResourceInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z @ 0x180229200 (-IsResourceInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z.c)
 */

int __fastcall CLanguageDescriptionLogic::_GetDisplayLanguageState(
        CDisplayLanguageLocalData **a1,
        const WCHAR *a2,
        unsigned int a3,
        enum DISPLAY_LANGUAGE_STATE *a4)
{
  int result; // eax
  __int64 v9; // rcx
  CLanguageDescriptionLogic *v10; // rcx
  bool v11; // [rsp+30h] [rbp-D0h] BYREF
  bool v12; // [rsp+31h] [rbp-CFh] BYREF
  unsigned __int16 v13[256]; // [rsp+40h] [rbp-C0h] BYREF

  *(_DWORD *)a4 = 20;
  v11 = 0;
  result = CLanguageDescriptionLogic::_ProcessLanguageDownloadInstall((CLanguageDescriptionLogic *)a1, a2, a4, &v11);
  if ( result >= 0 && *(_DWORD *)a4 == 20 )
  {
    memset_0(v13, 0, sizeof(v13));
    result = CLanguageDescriptionLogic::_ProcessLanguageTag(v9, a3, a2);
    if ( result >= 0 )
    {
      if ( CDisplayLanguageLocalData::IsCurrentDisplayLanguage(a1[3], v13) )
      {
        result = CLanguageDescriptionLogic::_LanguageIsActive(v10, v13, a4);
        if ( result >= 0 && !*(_DWORD *)a4 )
          return CLanguageDescriptionLogic::_CheckForPendingLanguages((CLanguageDescriptionLogic *)a1, a4);
      }
      else
      {
        v12 = 0;
        if ( v11 || (int)CDisplayLanguageLocalData::IsResourceInstalled(a1[3], v13, &v12) >= 0 && v12 )
          return CLanguageDescriptionLogic::_LanguageIsInstalled((CLanguageDescriptionLogic *)a1, v13, a4);
        else
          return CLanguageDescriptionLogic::_ProcessLanguageAvailability(
                   (CLanguageDescriptionLogic *)a1,
                   (const unsigned __int16 *)a2,
                   v13,
                   a4);
      }
    }
  }
  return result;
}
