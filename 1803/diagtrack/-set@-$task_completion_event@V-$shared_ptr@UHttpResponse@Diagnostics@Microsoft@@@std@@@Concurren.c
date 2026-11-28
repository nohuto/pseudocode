/*
 * XREFs of ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D010C
 * Callers:
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CE2A4 (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAAXV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CF7C0 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 *     ?_IsTriggered@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NXZ @ 0x1800CF8E0 (-_IsTriggered@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@.c)
 *     ?swap@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@QEAAXAEAV12@@Z @ 0x1800D03DC (-swap@-$vector@V-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18015E250 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rsi
  char v6; // r15
  __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  _QWORD *i; // rbx
  char *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  char *v15; // rdi
  char *v16; // rbx
  std::_Ref_count_base *v17; // rcx
  std::_Ref_count_base *v18; // rcx
  char *v20; // rdi
  _QWORD *j; // rbx
  std::_Ref_count_base *v22; // rcx
  std::_Ref_count_base *v23; // rcx
  __int128 v24; // [rsp+38h] [rbp-28h] BYREF
  void *v25[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v26; // [rsp+58h] [rbp-8h]

  if ( !Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_IsTriggered((__int64)a1) )
  {
    *(_OWORD *)v25 = 0LL;
    v5 = 0LL;
    v26 = 0LL;
    v6 = 0;
    v7 = *v4;
    v8 = _Mtx_lock((_Mtx_t)(*v4 + 24));
    if ( v8 )
      std::_Throw_C_error(v8);
    if ( !Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_IsTriggered((__int64)a1) )
    {
      std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(*a1 + 104LL, a2);
      *(_BYTE *)(*a1 + 136LL) = 1;
      std::vector<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>::swap(
        v25,
        *a1);
      v6 = 1;
      v5 = v26;
    }
    v9 = _Mtx_unlock((_Mtx_t)(v7 + 24));
    if ( v9 )
      std::_Throw_C_error(v9);
    if ( v6 )
    {
      for ( i = v25[0]; ; i += 2 )
      {
        v11 = (char *)v25[1];
        if ( i == v25[1] )
          break;
        if ( *(_DWORD *)(*i + 8LL) == 2 )
        {
          v12 = *i + 16LL;
          LOBYTE(v12) = 1;
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)*i + 8LL))(
            *i,
            v12,
            0LL,
            0LL,
            *i + 16LL);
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
            (Concurrency::details::_Task_impl_base *)*i,
            (__int64)&v24);
        }
      }
      v15 = (char *)v25[0];
      if ( v25[0] )
      {
        v16 = (char *)v25[0];
        if ( v25[0] != v25[1] )
        {
          do
          {
            v17 = (std::_Ref_count_base *)*((_QWORD *)v16 + 1);
            if ( v17 )
              std::_Ref_count_base::_Decref(v17);
            v16 += 16;
          }
          while ( v16 != v11 );
        }
        std::_Deallocate(v15, (v26 - (__int64)v15) >> 4, 0x10uLL);
      }
      v18 = *(std::_Ref_count_base **)(a2 + 8);
      if ( v18 )
        std::_Ref_count_base::_Decref(v18);
      return 1;
    }
    v20 = (char *)v25[0];
    if ( v25[0] )
    {
      for ( j = v25[0]; j != v25[1]; j += 2 )
      {
        v22 = (std::_Ref_count_base *)j[1];
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
      }
      std::_Deallocate(v20, (v5 - (__int64)v20) >> 4, 0x10uLL);
    }
  }
  v23 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
  return 0;
}
