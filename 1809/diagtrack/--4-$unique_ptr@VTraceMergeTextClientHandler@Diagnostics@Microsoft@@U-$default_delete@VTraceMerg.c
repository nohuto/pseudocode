/*
 * XREFs of ??4?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801922D8
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801939B4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

void **__fastcall std::unique_ptr<Microsoft::Diagnostics::TraceMergeTextClientHandler>::operator=(void **a1, void **a2)
{
  void *v3; // rax
  void *v4; // rdi

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = *a1;
    *a1 = v3;
    if ( v4 )
    {
      std::wstring::_Tidy_deallocate((__int64)v4 + 80);
      std::wstring::_Tidy_deallocate((__int64)v4 + 48);
      std::wstring::_Tidy_deallocate((__int64)v4 + 8);
      operator delete(v4, (const struct std::nothrow_t *)0x70);
    }
  }
  return a1;
}
