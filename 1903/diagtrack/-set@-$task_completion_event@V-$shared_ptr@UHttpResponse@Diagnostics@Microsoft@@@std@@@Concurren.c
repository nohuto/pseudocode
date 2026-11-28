/*
 * XREFs of ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F0D00
 * Callers:
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EED28 (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180069328 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAAXV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F0358 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 *     ?_IsTriggered@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NXZ @ 0x1800F0480 (-_IsTriggered@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@.c)
 *     ?swap@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@QEAAXAEAV12@@Z @ 0x1800F0FCC (-swap@-$vector@V-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rdi
  char v6; // r14
  __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  Concurrency::details::_Task_impl_base **i; // rbx
  __int64 v11; // r14
  Concurrency::details::_Task_impl_base *v12; // rcx
  char *v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rax
  void *v16; // rdi
  __int64 v17; // rbx
  std::_Ref_count_base *v18; // rcx
  std::_Ref_count_base *v19; // rcx
  void *v21; // rsi
  __int64 j; // rbx
  std::_Ref_count_base *v23; // rcx
  std::_Ref_count_base *v24; // rcx
  __int128 v25; // [rsp+38h] [rbp-28h] BYREF
  __int128 v26; // [rsp+48h] [rbp-18h] BYREF
  __int64 v27; // [rsp+58h] [rbp-8h]

  if ( !Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_IsTriggered((__int64)a1) )
  {
    v26 = 0LL;
    v5 = 0LL;
    v27 = 0LL;
    v6 = 0;
    v7 = *v4;
    v8 = _Mtx_lock((_Mtx_t)(*v4 + 24));
    if ( v8 )
      std::_Throw_C_error(v8);
    if ( !Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_IsTriggered((__int64)a1) )
    {
      std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)(*a1 + 104LL), a2);
      *(_BYTE *)(*a1 + 136LL) = 1;
      std::vector<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>::swap(
        &v26,
        *a1);
      v6 = 1;
      v5 = v27;
    }
    v9 = _Mtx_unlock((_Mtx_t)(v7 + 24));
    if ( v9 )
      std::_Throw_C_error(v9);
    if ( v6 )
    {
      for ( i = (Concurrency::details::_Task_impl_base **)v26; ; i += 2 )
      {
        v11 = *((_QWORD *)&v26 + 1);
        if ( i == *((Concurrency::details::_Task_impl_base ***)&v26 + 1) )
          break;
        v12 = *i;
        if ( *((_DWORD *)*i + 2) == 2 )
        {
          v13 = (char *)v12 + 16;
          LOBYTE(v13) = 1;
          (*(void (__fastcall **)(Concurrency::details::_Task_impl_base *, char *, _QWORD, _QWORD, __int64))(*(_QWORD *)v12 + 8LL))(
            v12,
            v13,
            0LL,
            0LL,
            (__int64)v12 + 16);
        }
        else
        {
          v14 = *a1;
          v25 = 0LL;
          v15 = *(_QWORD *)(v14 + 112);
          if ( v15 )
            _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
          v25 = *(_OWORD *)(v14 + 104);
          Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_FinalizeAndRunContinuations(
            v12,
            &v25);
        }
      }
      v16 = (void *)v26;
      if ( (_QWORD)v26 )
      {
        v17 = v26;
        if ( (_QWORD)v26 != *((_QWORD *)&v26 + 1) )
        {
          do
          {
            v18 = *(std::_Ref_count_base **)(v17 + 8);
            if ( v18 )
              std::_Ref_count_base::_Decref(v18);
            v17 += 16LL;
          }
          while ( v17 != v11 );
        }
        std::_Deallocate<16,0>(v16, (v27 - (_QWORD)v16) & 0xFFFFFFFFFFFFFFF0uLL);
      }
      v19 = (std::_Ref_count_base *)a2[1];
      if ( v19 )
        std::_Ref_count_base::_Decref(v19);
      return 1;
    }
    v21 = (void *)v26;
    if ( (_QWORD)v26 )
    {
      for ( j = v26; j != *((_QWORD *)&v26 + 1); j += 16LL )
      {
        v23 = *(std::_Ref_count_base **)(j + 8);
        if ( v23 )
          std::_Ref_count_base::_Decref(v23);
      }
      std::_Deallocate<16,0>(v21, (v5 - (_QWORD)v21) & 0xFFFFFFFFFFFFFFF0uLL);
    }
  }
  v24 = (std::_Ref_count_base *)a2[1];
  if ( v24 )
    std::_Ref_count_base::_Decref(v24);
  return 0;
}
