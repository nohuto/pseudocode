/*
 * XREFs of ??1task_canceled@pplx@@UEAA@XZ @ 0x1801F214C
 * Callers:
 *     ??_Etask_canceled@pplx@@UEAAPEAXI@Z @ 0x1801F4170 (--_Etask_canceled@pplx@@UEAAPEAXI@Z.c)
 *     ??1CoreException@bond@@UEAA@XZ @ 0x1802595C8 (--1CoreException@bond@@UEAA@XZ.c)
 *     ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x18025B140 (--_GStreamException@bond@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18006720C (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall pplx::task_canceled::~task_canceled(void **this)
{
  *this = &pplx::invalid_operation::`vftable';
  std::string::_Tidy(this + 3, 1, 0LL);
  exception::~exception((exception *)this);
}
