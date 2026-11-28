/*
 * XREFs of ??1invalid_operation@pplx@@UEAA@XZ @ 0x1800D2214
 * Callers:
 *     ??_Ginvalid_operation@pplx@@UEAAPEAXI@Z @ 0x1800D27C0 (--_Ginvalid_operation@pplx@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000CE30 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall pplx::invalid_operation::~invalid_operation(void **this)
{
  *this = &pplx::invalid_operation::`vftable';
  std::string::_Tidy(this + 3, 1, 0LL);
  exception::~exception((exception *)this);
}
