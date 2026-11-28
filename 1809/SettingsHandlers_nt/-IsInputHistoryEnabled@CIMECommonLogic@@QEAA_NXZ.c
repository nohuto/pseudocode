/*
 * XREFs of ?IsInputHistoryEnabled@CIMECommonLogic@@QEAA_NXZ @ 0x180165708
 * Callers:
 *     ?GetValue@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x18014A8E0 (-GetValue@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?GetValue@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18014A900 (-GetValue@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?SetInputHistoryEnabled@CIMECommonLogic@@QEAAJ_N@Z @ 0x1801670DC (-SetInputHistoryEnabled@CIMECommonLogic@@QEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ @ 0x1801695C8 (-_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ.c)
 */

bool __fastcall CIMECommonLogic::IsInputHistoryEnabled(CIMECommonLogic *this)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( *((_QWORD *)this + 3) || (int)CIMECommonLogic::_CreateIMESettingsInstance(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 3) + 48LL))(*((_QWORD *)this + 3), &v3);
  return v3 != 0;
}
