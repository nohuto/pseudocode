/*
 * XREFs of ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x180142830
 * Callers:
 *     ?Invoke@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180154650 (-Invoke@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801546D0 (-Invoke@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CJapaneseIME_UserWord@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180154780 (-Invoke@CJapaneseIME_UserWord@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?_Initialize@CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ @ 0x18015E990 (-_Initialize@CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ.c)
 *     ?_Initialize@CJapaneseIME_UserWord@DataModel@SystemSettings@@AEAAJXZ @ 0x18015E9F8 (-_Initialize@CJapaneseIME_UserWord@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@CIMECommonLogic@@SAJPEAV?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEBU_GUID@@PEAPEAV1@@Z @ 0x18016448C (-CreateInstance@CIMECommonLogic@@SAJPEAV-$CSingletonHelper@UIMENotification@@@DataModel@SystemSe.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::GetLogicInstance(
        __int64 a1,
        __int64 *a2)
{
  int Instance; // ecx
  __int64 v3; // rax

  *a2 = 0LL;
  Instance = 0;
  v3 = qword_1803E3878;
  if ( qword_1803E3878 )
    goto LABEL_4;
  Instance = CIMECommonLogic::CreateInstance(&g_JapaneseIMELogicSingleton, &CLSID_CImeSettingsJpn, &qword_1803E3878);
  if ( Instance >= 0 )
  {
    v3 = qword_1803E3878;
LABEL_4:
    *a2 = v3;
  }
  return (unsigned int)Instance;
}
