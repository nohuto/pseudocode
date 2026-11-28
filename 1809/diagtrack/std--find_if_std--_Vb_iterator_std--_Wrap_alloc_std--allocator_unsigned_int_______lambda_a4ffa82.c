/*
 * XREFs of std::find_if_std::_Vb_iterator_std::_Wrap_alloc_std::allocator_unsigned_int_______lambda_a4ffa826d48dbfc781c9bfd2e9c6e61e___ @ 0x18025C360
 * Callers:
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18025B4CC (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::find_if_std::_Vb_iterator_std::_Wrap_alloc_std::allocator_unsigned_int_______lambda_a4ffa826d48dbfc781c9bfd2e9c6e61e___(
        _OWORD *a1,
        __int128 *a2,
        __int128 *a3)
{
  __int128 v3; // xmm1
  unsigned __int64 v5; // rcx
  _DWORD *v6; // r8
  _OWORD *result; // rax
  __int128 v8; // [rsp+0h] [rbp-28h]

  v3 = *a3;
  v8 = *a2;
  v5 = *((_QWORD *)a2 + 1);
  v6 = *(_DWORD **)a2;
  while ( __PAIR128__(v5, (unsigned __int64)v6) != v3 && ((1 << v5) & *v6) != 0 )
  {
    if ( v5 >= 0x1F )
    {
      v5 = 0LL;
      *((_QWORD *)&v8 + 1) = 0LL;
      ++v6;
    }
    else
    {
      *((_QWORD *)&v8 + 1) = ++v5;
    }
  }
  *(_QWORD *)&v8 = v6;
  result = a1;
  *a2 = v8;
  *a1 = v8;
  return result;
}
