/*
 * XREFs of ??1?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAA@XZ @ 0x1800F8AEC
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800F86F8 (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800FCCA8 (-DeleteUserDictionary@@YAJXZ.c)
 *     _DeleteIMEHistory_::_1_::dtor$0 @ 0x18024C20B (_DeleteIMEHistory_--_1_--dtor$0.c)
 *     _DeleteUserDictionary_::_1_::dtor$0 @ 0x18024CE84 (_DeleteUserDictionary_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<Concurrency::task<void>>::~vector<Concurrency::task<void>>(__int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rbp
  volatile signed __int32 *v4; // rsi

  v1 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        v4 = (volatile signed __int32 *)v1[1];
        if ( v4 && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
          if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
        }
        v1 += 2;
      }
      while ( v1 != v3 );
      v1 = *(_QWORD **)a1;
    }
    operator delete(v1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
