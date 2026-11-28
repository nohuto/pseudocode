/*
 * XREFs of std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0 @ 0x1800EAB5C
 * Callers:
 *     _SystemSettings::Accessibility::BrailleInstaller::Install_::_1_::dtor$2 @ 0x180044AAB (_SystemSettings--Accessibility--BrailleInstaller--Install_--_1_--dtor$2.c)
 *     _SystemSettings::Accessibility::BrailleInstaller::ThreadProc_::_1_::dtor$0 @ 0x1800EB47C (_SystemSettings--Accessibility--BrailleInstaller--ThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800149C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0(
        _QWORD **a1)
{
  _QWORD *v1; // rbx
  std::_Ref_count_base *v2; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v2 = (std::_Ref_count_base *)v1[1];
    if ( v2 )
      std::_Ref_count_base::_Decref(v2);
    operator delete(v1);
  }
}
