/*
 * XREFs of ?_Reallocate@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x1800F8D18
 * Callers:
 *     ?push_back@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800F86AC (-push_back@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@QEAAX.c)
 * Callees:
 *     ??$_Uninit_move@PEAV?$task@X@Concurrency@@PEAV12@V?$allocator@V?$task@X@Concurrency@@@std@@V12@@std@@YAPEAV?$task@X@Concurrency@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@V?$task@X@Concurrency@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800FA91C (--$_Uninit_move@PEAV-$task@X@Concurrency@@PEAV12@V-$allocator@V-$task@X@Concurrency@@@std@@V12@@.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<Concurrency::task<void>>::_Reallocate(_QWORD *a1, unsigned __int64 a2)
{
  char *v4; // rsi
  _RTL_AVL_TABLE *v5; // rcx
  _QWORD *v6; // r13
  _QWORD *v7; // rbx
  unsigned __int64 v8; // r14
  volatile signed __int32 *v9; // r12
  void *v10; // [rsp+78h] [rbp+10h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = (char *)operator new(16 * a2), (v10 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Concurrency::task<void> *,Concurrency::task<void> *,std::allocator<Concurrency::task<void>>,Concurrency::task<void>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(v5, v10);
    throw;
  }
  v6 = (_QWORD *)a1[1];
  v7 = (_QWORD *)*a1;
  v8 = (unsigned __int64)v6 - *a1;
  if ( *a1 )
  {
    if ( v7 != v6 )
    {
      do
      {
        v9 = (volatile signed __int32 *)v7[1];
        if ( v9 )
        {
          if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
            if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
          }
        }
        v7 += 2;
      }
      while ( v7 != v6 );
      v7 = (_QWORD *)*a1;
    }
    operator delete(v7);
  }
  a1[2] = &v4[16 * a2];
  a1[1] = &v4[v8 & 0xFFFFFFFFFFFFFFF0uLL];
  *a1 = v4;
}
