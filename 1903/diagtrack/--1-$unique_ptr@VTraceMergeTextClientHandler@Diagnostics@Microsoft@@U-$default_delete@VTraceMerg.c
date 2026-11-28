/*
 * XREFs of ??1?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180198CB0
 * Callers:
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$0 @ 0x18019BB83 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::TraceMergeTextClientHandler>::~unique_ptr<Microsoft::Diagnostics::TraceMergeTextClientHandler>(
        void **a1)
{
  void *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    std::wstring::_Tidy_deallocate((__int64)v1 + 80);
    std::wstring::_Tidy_deallocate((__int64)v1 + 48);
    std::wstring::_Tidy_deallocate((__int64)v1 + 8);
    operator delete(v1);
  }
}
