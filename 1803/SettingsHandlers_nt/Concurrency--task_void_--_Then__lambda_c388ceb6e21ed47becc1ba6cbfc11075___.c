/*
 * XREFs of Concurrency::task_void_::_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075___ @ 0x180152DA4
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x18015C910 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18010490C (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075___ @ 0x180152FC0 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::task_void_::_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075___(
        __int64 *a1,
        __int64 a2,
        int a3,
        int a4)
{
  int v7; // edi
  __int64 v8; // rbx
  __int64 v9; // rbx
  _QWORD v11[3]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v12; // [rsp+60h] [rbp-38h] BYREF
  std::_Ref_count_base *v13; // [rsp+68h] [rbp-30h]
  __int64 v14; // [rsp+70h] [rbp-28h]

  v7 = (int)a1;
  v8 = *a1;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(
    &v12,
    (__int64 *)(*a1 + 128));
  v9 = *(_QWORD *)(v8 + 144);
  v14 = v9;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v11, &v12);
  v11[2] = v9;
  Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075___(v7, a2, a3, a4);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  return a2;
}
