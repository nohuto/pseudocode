/*
 * XREFs of ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x180054F64
 * Callers:
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x180054E70 (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x18005D40C (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::make_error_code(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax

  if ( !std::_Execute_once(
          (struct std::once_flag *)&`std::_Immortalize<std::_Generic_error_category>'::`2'::_Flag,
          (int (*)(void *, void *, void **))std::_Immortalize_impl<std::_Generic_error_category>,
          &`std::_Immortalize<std::_Generic_error_category>'::`2'::_Storage) )
  {
    _o_terminate(v5, v4);
    __debugbreak();
  }
  *(_QWORD *)(a1 + 8) = &`std::_Immortalize<std::_Generic_error_category>'::`2'::_Storage;
  result = a1;
  *(_DWORD *)a1 = a2;
  return result;
}
