/*
 * XREFs of ?GetDisplayResource@CDisplayLanguageLocalData@@QEAAJHPEAUDISPLAYRESOURCEDATATYPE@@@Z @ 0x180075150
 * Callers:
 *     ?SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAJXZ @ 0x1800456CC (-SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAJXZ.c)
 *     ?EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x18004E970 (-EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU_L.c)
 *     ?GetDisplayLanguageIndex@CLanguageLogicSingleton@@QEAAJPEBGPEAH@Z @ 0x18004ECD8 (-GetDisplayLanguageIndex@CLanguageLogicSingleton@@QEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

int __fastcall CDisplayLanguageLocalData::GetDisplayResource(
        CDisplayLanguageLocalData *this,
        int a2,
        struct DISPLAYRESOURCEDATATYPE *a3)
{
  __int64 v4; // rsi
  int result; // eax

  v4 = 694LL * a2;
  if ( !GetLocaleInfoEx((LPCWSTR)(v4 + *(_QWORD *)this + 512LL), 0x73u, (LPWSTR)a3, 256) )
    return -2147467259;
  result = StringCchCopyW(
             (unsigned __int16 *)a3 + 256,
             0x56uLL,
             (const unsigned __int16 *)(v4 + *(_QWORD *)this + 512LL));
  if ( result >= 0 )
    return StringCchCopyW((unsigned __int16 *)a3 + 342, 5uLL, (const unsigned __int16 *)(v4 + *(_QWORD *)this + 684LL));
  return result;
}
