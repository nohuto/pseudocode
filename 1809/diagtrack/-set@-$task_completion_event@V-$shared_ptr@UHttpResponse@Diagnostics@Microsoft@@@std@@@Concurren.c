/*
 * XREFs of ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F7060
 * Callers:
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F4FFC (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800815B8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAAXV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F66B8 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 *     ?_IsTriggered@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NXZ @ 0x1800F67E0 (-_IsTriggered@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@.c)
 *     ?swap@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@QEAAXAEAV12@@Z @ 0x1800F732C (-swap@-$vector@V-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  void *v15; // rdi
  __int64 v16; // rbx
  std::_Ref_count_base *v17; // rcx
  std::_Ref_count_base *v18; // rcx
  void *v20; // rsi
  __int64 j; // rbx
  std::_Ref_count_base *v22; // rcx
  std::_Ref_count_base *v23; // rcx
  __int128 v24; // [rsp+38h] [rbp-28h] BYREF
  __int128 v25; // [rsp+48h] [rbp-18h] BYREF
  __int64 v26; // [rsp+58h] [rbp-8h]

  if ( !Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_IsTriggered((__int64)a1) )
  {
    v25 = 0LL;
    v5 = 0LL;
    v26 = 0LL;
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
        &v25,
        *a1);
      v6 = 1;
      v5 = v26;
    }
    v9 = _Mtx_unlock((_Mtx_t)(v7 + 24));
    if ( v9 )
      std::_Throw_C_error(v9);
    if ( v6 )
    {
      for ( i = (Concurrency::details::_Task_impl_base **)v25; ; i += 2 )
      {
        v11 = *((_QWORD *)&v25 + 1);
        if ( i == *((Concurrency::details::_Task_impl_base ***)&v25 + 1) )
          break;
        if ( *((_DWORD *)*i + 2) == 2 )
        {
          v12 = (__int64)*i + 16;
          LOBYTE(v12) = 1;
          (*(void (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)*i + 8LL))(
            *i,
            v12,
            0LL,
            0LL,
            (__int64)*i + 16);
        }
        else
        {
          v13 = *a1;
          v24 = 0LL;
          v14 = *(_QWORD *)(v13 + 112);
          if ( v14 )
            _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
          v24 = *(_OWORD *)(v13 + 104);
          Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_FinalizeAndRunContinuations(
            *i,
            &v24);
        }
      }
      v15 = (void *)v25;
      if ( (_QWORD)v25 )
      {
        v16 = v25;
        if ( (_QWORD)v25 != *((_QWORD *)&v25 + 1) )
        {
          do
          {
            v17 = *(std::_Ref_count_base **)(v16 + 8);
            if ( v17 )
              std::_Ref_count_base::_Decref(v17);
            v16 += 16LL;
          }
          while ( v16 != v11 );
        }
        std::_Deallocate<16,0>(v15, (const struct std::nothrow_t *)((v26 - (_QWORD)v15) & 0xFFFFFFFFFFFFFFF0uLL));
      }
      v18 = (std::_Ref_count_base *)a2[1];
      if ( v18 )
        std::_Ref_count_base::_Decref(v18);
      return 1;
    }
    v20 = (void *)v25;
    if ( (_QWORD)v25 )
    {
      for ( j = v25; j != *((_QWORD *)&v25 + 1); j += 16LL )
      {
        v22 = *(std::_Ref_count_base **)(j + 8);
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
      }
      std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)((v5 - (_QWORD)v20) & 0xFFFFFFFFFFFFFFF0uLL));
    }
  }
  v23 = (std::_Ref_count_base *)a2[1];
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
  return 0;
}
