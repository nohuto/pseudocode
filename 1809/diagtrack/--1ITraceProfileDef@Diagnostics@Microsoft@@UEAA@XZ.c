/*
 * XREFs of ??1ITraceProfileDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18010C810
 * Callers:
 *     _Microsoft::Diagnostics::SelfDiagProfileDef::SelfDiagProfileDef_::_1_::dtor$0 @ 0x18010C2A5 (_Microsoft--Diagnostics--SelfDiagProfileDef--SelfDiagProfileDef_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ITraceProfileDef::~ITraceProfileDef(
        Microsoft::Diagnostics::ITraceProfileDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITraceProfileDef::`vftable';
  std::string::_Tidy_deallocate((__int64)this + 32);
}
