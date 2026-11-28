/*
 * XREFs of ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x18004D3F0
 * Callers:
 *     ??$try_lock_for@_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x180048470 (--$try_lock_for@_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vtimed_mutex@std@@@std@@QEAA_NAEBV-$dur.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x18004D5A0 (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x18005A4EC (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::make_error_code(__int64 a1, int a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  if ( !std::_Execute_once(
          (struct std::once_flag *)&`std::_Immortalize<std::_Generic_error_category>'::`2'::_Flag,
          (int (*)(void *, void *, void **))std::_Immortalize_impl<std::_Generic_error_category>,
          &`std::_Immortalize<std::_Generic_error_category>'::`2'::_Storage) )
  {
    _o_terminate(v4);
    __debugbreak();
  }
  *(_QWORD *)(a1 + 8) = &`std::_Immortalize<std::_Generic_error_category>'::`2'::_Storage;
  result = a1;
  *(_DWORD *)a1 = a2;
  return result;
}
