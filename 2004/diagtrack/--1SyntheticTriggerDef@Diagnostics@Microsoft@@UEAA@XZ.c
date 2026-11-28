/*
 * XREFs of ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012FEE8
 * Callers:
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$1 @ 0x1802AB715 (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent_::_1_::dtor$1 @ 0x1802B168A (_Microsoft--Diagnostics--AsimovSyntheticEvent--AsimovSyntheticEvent_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$0 @ 0x1802B4182 (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$0_1 @ 0x1802B4469 (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$0_1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef(
        Microsoft::Diagnostics::SyntheticTriggerDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
