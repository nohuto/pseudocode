/*
 * XREFs of ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x1801427DC
 * Callers:
 *     ?Invoke@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800515F0 (-Invoke@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180154560 (-Invoke@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801545E0 (-Invoke@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?_Initialize@CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ @ 0x18015E928 (-_Initialize@CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ.c)
 *     ?_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ @ 0x180169508 (-_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@CIMECommonLogic@@SAJPEAV?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEBU_GUID@@PEAPEAV1@@Z @ 0x18016448C (-CreateInstance@CIMECommonLogic@@SAJPEAV-$CSingletonHelper@UIMENotification@@@DataModel@SystemSe.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::GetLogicInstance(
        __int64 a1,
        __int64 *a2)
{
  int Instance; // ecx
  __int64 v3; // rax

  *a2 = 0LL;
  Instance = 0;
  v3 = qword_1803E3AB8;
  if ( qword_1803E3AB8 )
    goto LABEL_4;
  Instance = CIMECommonLogic::CreateInstance(
               &g_CHTBopomofoIMELogicSingleton,
               &CLSID_TCIMECOMPONENTMGR,
               &qword_1803E3AB8);
  if ( Instance >= 0 )
  {
    v3 = qword_1803E3AB8;
LABEL_4:
    *a2 = v3;
  }
  return (unsigned int)Instance;
}
