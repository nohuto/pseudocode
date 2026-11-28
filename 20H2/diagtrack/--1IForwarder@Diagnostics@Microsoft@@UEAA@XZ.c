/*
 * XREFs of ??1IForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013F9F8
 * Callers:
 *     _Microsoft::Diagnostics::ETWForwarder::ETWForwarder_::_1_::dtor$0 @ 0x1802B4BDF (_Microsoft--Diagnostics--ETWForwarder--ETWForwarder_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IForwarder::~IForwarder(char **this)
{
  *this = (char *)&Microsoft::Diagnostics::IForwarder::`vftable';
  std::wstring::_Tidy_deallocate(this + 2);
}
