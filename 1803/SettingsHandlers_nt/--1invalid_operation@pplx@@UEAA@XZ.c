/*
 * XREFs of ??1invalid_operation@pplx@@UEAA@XZ @ 0x180105890
 * Callers:
 *     ??1CoreException@bond@@UEAA@XZ @ 0x180105888 (--1CoreException@bond@@UEAA@XZ.c)
 *     ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x180105F70 (--_GStreamException@bond@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000D100 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall pplx::invalid_operation::~invalid_operation(void **this)
{
  *this = &bond::StreamException::`vftable';
  std::string::_Tidy(this + 3, 1, 0LL);
  exception::~exception((exception *)this);
}
