/*
 * XREFs of ?GetFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800394D0
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180038070 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetFlightIdList(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // r14
  _QWORD *v5; // rdi
  struct _Mtx_internal_imp_t *v6; // rsi
  int v7; // eax
  size_t v8; // rcx
  _QWORD *v9; // rax
  int v10; // eax

  v5 = (_QWORD *)a1;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 656);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 656));
  if ( v7 )
  {
    std::_Throw_C_error(v7);
    goto LABEL_13;
  }
  v5 += 92;
  a2[2] = 0LL;
  a2[3] = 0LL;
  v2 = v5[2];
  if ( v5[3] >= 8uLL )
    v5 = (_QWORD *)*v5;
  v3 = 7LL;
  if ( v2 < 8 )
    goto LABEL_14;
  v3 = v2 | 7;
  if ( (v2 | 7) > 0x7FFFFFFFFFFFFFFELL )
    v3 = 0x7FFFFFFFFFFFFFFELL;
  v8 = 2 * (v3 + 1);
  if ( (unsigned __int64)(v3 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    v8 = -1LL;
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
  *a2 = v9;
  memcpy_0(v9, v5, 2 * v2 + 2);
  while ( 1 )
  {
    a2[2] = v2;
    a2[3] = v3;
    v10 = _Mtx_unlock(v6);
    if ( !v10 )
      break;
LABEL_13:
    std::_Throw_C_error(v10);
LABEL_14:
    *(_OWORD *)a2 = *(_OWORD *)v5;
  }
  return a2;
}
