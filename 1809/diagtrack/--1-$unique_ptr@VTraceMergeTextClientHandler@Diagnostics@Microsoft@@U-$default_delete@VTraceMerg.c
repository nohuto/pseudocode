/*
 * XREFs of ??1?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801921C4
 * Callers:
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$0 @ 0x180194235 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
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
    operator delete(v1, (const struct std::nothrow_t *)0x70);
  }
}
