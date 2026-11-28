/*
 * XREFs of _std::_Uninit_move_Concurrency::task_void______ptr64_Concurrency::task_void______ptr64_std::allocator_Concurrency::task_void____Concurrency::task_void____::_1_::catch$0 @ 0x180161EFD
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001987C (_CxxThrowException_0.c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1801148C0 (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 */

void __fastcall __noreturn std::_Uninit_move_Concurrency::task_void______ptr64_Concurrency::task_void______ptr64_std::allocator_Concurrency::task_void____Concurrency::task_void____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 16LL )
    Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(i);
  throw;
}
