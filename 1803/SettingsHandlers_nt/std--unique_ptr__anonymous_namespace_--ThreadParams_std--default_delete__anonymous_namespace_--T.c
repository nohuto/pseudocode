/*
 * XREFs of std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___ @ 0x180030448
 * Callers:
 *     _SystemSettings::Accessibility::BrailleDriverSwitcher::SetDriver_::_1_::dtor$4 @ 0x1800305AA (_SystemSettings--Accessibility--BrailleDriverSwitcher--SetDriver_--_1_--dtor$4.c)
 *     _SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc_::_1_::dtor$1 @ 0x1800306D8 (_SystemSettings--Accessibility--BrailleDriverSwitcher--ThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___(
        __int64 *a1)
{
  __int64 v1; // rbx
  std::_Ref_count_base *v2; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(std::_Ref_count_base **)(v1 + 40);
    if ( v2 )
      std::_Ref_count_base::_Decref(v2);
    std::wstring::~wstring((void **)v1);
    operator delete((void *)v1);
  }
}
