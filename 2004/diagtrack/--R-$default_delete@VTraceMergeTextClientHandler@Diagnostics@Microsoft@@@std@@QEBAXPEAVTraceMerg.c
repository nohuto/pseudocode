/*
 * XREFs of ??R?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@QEBAXPEAVTraceMergeTextClientHandler@Diagnostics@Microsoft@@@Z @ 0x18021B238
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x1800C9EBC (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18015AE7C (--1-$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U-$default_delete@VTraceMerg.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::TraceMergeTextClientHandler>::operator()(
        __int64 a1,
        void *a2)
{
  if ( a2 )
  {
    std::wstring::_Tidy_deallocate((__int64)a2 + 80);
    std::wstring::_Tidy_deallocate((__int64)a2 + 48);
    std::wstring::_Tidy_deallocate((__int64)a2 + 8);
    operator delete(a2, (const struct std::nothrow_t *)0x70);
  }
}
