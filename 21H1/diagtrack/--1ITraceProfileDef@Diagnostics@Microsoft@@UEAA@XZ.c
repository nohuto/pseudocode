/*
 * XREFs of ??1ITraceProfileDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801618A8
 * Callers:
 *     _Microsoft::Diagnostics::SelfDiagProfileDef::SelfDiagProfileDef_::_1_::dtor$0 @ 0x1802B3DC0 (_Microsoft--Diagnostics--SelfDiagProfileDef--SelfDiagProfileDef_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ITraceProfileDef::~ITraceProfileDef(char **this)
{
  *this = (char *)&Microsoft::Diagnostics::ITraceProfileDef::`vftable';
  std::string::_Tidy_deallocate(this + 4);
}
