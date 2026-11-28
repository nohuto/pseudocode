/*
 * XREFs of ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x180228EF4
 * Callers:
 *     ?SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAJXZ @ 0x1800456CC (-SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAJXZ.c)
 *     ?SetDisplayLanguage@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAXPEBG@Z @ 0x180045840 (-SetDisplayLanguage@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAXPEBG@Z.c)
 *     _lambda_1abaa4929d66d4bbb0a5b58af6decbbe_::operator() @ 0x18004E44C (_lambda_1abaa4929d66d4bbb0a5b58af6decbbe_--operator().c)
 *     ?EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x18004E970 (-EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU_L.c)
 *     ?GetDisplayLanguageIndex@CLanguageLogicSingleton@@QEAAJPEBGPEAH@Z @ 0x18004ECD8 (-GetDisplayLanguageIndex@CLanguageLogicSingleton@@QEAAJPEBGPEAH@Z.c)
 *     ?IsCurrentDisplayLanguage@CLanguageLogicSingleton@@QEBA_NPEBG@Z @ 0x18004F61C (-IsCurrentDisplayLanguage@CLanguageLogicSingleton@@QEBA_NPEBG@Z.c)
 *     ?IsSystemBaseLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x18004F88C (-IsSystemBaseLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 *     ?MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18004FC48 (-MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18005000C (-MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?SetDisplayLanguage@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180050698 (-SetDisplayLanguage@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJXZPEAPEAV1@@Z @ 0x180054328 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJXZPEAPEAV1@@Z.c)
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180164AA4 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCDisplayLanguageLocalData@@QEAAPEAXI@Z @ 0x18010F8A8 (--_GCDisplayLanguageLocalData@@QEAAPEAXI@Z.c)
 *     ?_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ @ 0x180229704 (-_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ.c)
 */

__int64 __fastcall CDisplayLanguageLocalData::CreateInstance(struct CDisplayLanguageLocalData **a1)
{
  _QWORD *v2; // rax
  int LocalResources; // ebx

  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    *((_DWORD *)v2 + 6) = 0;
    *((_BYTE *)v2 + 28) = 0;
    v2[4] = 0LL;
    v2[5] = 0LL;
    v2[6] = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = (struct CDisplayLanguageLocalData *)v2;
  LocalResources = -2147024882;
  if ( v2 )
  {
    LocalResources = CDisplayLanguageLocalData::_GetLocalResources((LONG_PTR)v2);
    if ( LocalResources < 0 )
    {
      if ( *a1 )
        CDisplayLanguageLocalData::`scalar deleting destructor'(*a1);
      *a1 = 0LL;
    }
  }
  return (unsigned int)LocalResources;
}
