/*
 * XREFs of ?_Growmap@?$deque@_KV?$allocator@_K@std@@@std@@IEAAX_K@Z @ 0x18006E9EC
 * Callers:
 *     ?push_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z @ 0x180037288 (-push_back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z.c)
 *     ??$emplace_back@AEB_K@?$deque@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z @ 0x18006ABA8 (--$emplace_back@AEB_K@-$deque@_KV-$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z.c)
 *     ?push_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAXAEB_K@Z @ 0x18006F1D4 (-push_back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAXAEB_K@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

void __fastcall std::deque<unsigned __int64>::_Growmap(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // r12
  size_t v7; // rcx
  _QWORD *v8; // r14
  __int64 v9; // r15
  size_t v10; // rbx
  const void *v11; // rdx
  char *v12; // rbx
  size_t v13; // r8
  char *v14; // rcx
  void *v15; // rcx

  v3 = 1LL;
  v4 = a1[2];
  if ( v4 )
    v3 = v4;
  while ( 1 )
  {
    v5 = v3 - v4;
    if ( v3 - v4 >= a2 && v3 >= 8 )
      break;
    if ( 0xFFFFFFFFFFFFFFFLL - v3 < v3 )
      std::_Xlength_error("deque<T> too long");
    v3 *= 2LL;
  }
  v6 = a1[3] >> 1;
  v7 = 8 * v3;
  if ( v3 > 0x1FFFFFFFFFFFFFFFLL )
    v7 = -1LL;
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
  v9 = 8 * v6;
  v10 = 8LL * a1[2] - 8 * v6;
  memmove_0(&v8[v6], (const void *)(a1[1] + 8 * v6), v10);
  v11 = (const void *)a1[1];
  v12 = (char *)&v8[v6] + v10;
  if ( v6 > v5 )
  {
    memmove_0(v12, v11, 8 * v5);
    memmove_0(v8, (const void *)(8 * v5 + a1[1]), v9 - 8 * v5);
    v14 = (char *)v8 + v9 - 8 * v5;
    v13 = 8 * v5;
  }
  else
  {
    memmove_0(v12, v11, 8 * v6);
    memset_0(&v12[v9], 0, 8 * (v5 - v6));
    v13 = 8 * v6;
    v14 = (char *)v8;
  }
  memset_0(v14, 0, v13);
  v15 = (void *)a1[1];
  if ( v15 )
    std::_Deallocate<16,0>(v15, (const struct std::nothrow_t *)(8LL * a1[2]));
  a1[1] = v8;
  a1[2] += v5;
}
