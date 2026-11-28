/*
 * XREFs of ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180047550
 * Callers:
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent_::_1_::dtor$1 @ 0x1800259F0 (_Microsoft--Diagnostics--AsimovSyntheticEvent--AsimovSyntheticEvent_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$0 @ 0x1801C2E20 (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst_::_1_::dtor$2 @ 0x1801C5362 (_Microsoft--Diagnostics--ETWTriggerInst--ETWTriggerInst_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef(
        Microsoft::Diagnostics::SyntheticTriggerDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
