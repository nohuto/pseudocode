/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@@@QEAAJ_K@Z @ 0x1801713D0
 * Callers:
 *     ?LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z @ 0x1801640B4 (-LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z.c)
 * Callees:
 *     memmove_0 @ 0x180019256 (memmove_0.c)
 *     ??_G?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@QEAAPEAXI@Z @ 0x180170EA8 (--_G-$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CTSimpleArray<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v5; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>::`scalar deleting destructor'(
    (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **)(*a1 + 8 * a2),
    a2);
  v5 = a1[1];
  if ( a2 != v5 - 1 )
  {
    memmove_0((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
    v5 = a1[1];
  }
  a1[1] = v5 - 1;
  return 0LL;
}
