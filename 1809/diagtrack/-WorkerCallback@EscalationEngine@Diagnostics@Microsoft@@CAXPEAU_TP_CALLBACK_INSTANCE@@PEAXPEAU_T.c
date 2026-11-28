/*
 * XREFs of ?WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18012DE10
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_d04b96802adac8bf96e3a04e1af2a9ce_::operator() @ 0x18002267C (_lambda_d04b96802adac8bf96e3a04e1af2a9ce_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EscalationEngine::WorkerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_WORK a3)
{
  struct _Mtx_internal_imp_t *v3; // rdx
  const char *v4; // r9
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rdx
  std::_Ref_count_base *v8; // rcx
  char *v9; // r8
  void *v10; // rbx
  std::_Ref_count_base *v11; // rcx
  int v12; // eax
  int v13; // eax
  __int128 v14; // [rsp+28h] [rbp-40h] BYREF
  _Mtx_t v15[2]; // [rsp+38h] [rbp-30h] BYREF
  __int128 v16; // [rsp+48h] [rbp-20h] BYREF
  char v17; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char *v19; // [rsp+78h] [rbp+10h] BYREF
  __int64 v20; // [rsp+88h] [rbp+20h]

  v19 = a2;
  v14 = 0LL;
  v3 = (struct _Mtx_internal_imp_t *)(a2 + 144);
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v15, v3);
    if ( *((_QWORD *)v19 + 16) )
    {
      v6 = **((_QWORD **)v19 + 15);
      v20 = v6;
      v7 = *(_QWORD *)(v6 + 24);
      if ( v7 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
        v7 = *(_QWORD *)(v6 + 24);
      }
      *(_QWORD *)&v14 = *(_QWORD *)(v6 + 16);
      v8 = (std::_Ref_count_base *)*((_QWORD *)&v14 + 1);
      *((_QWORD *)&v14 + 1) = v7;
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      v9 = v19;
      v10 = (void *)**((_QWORD **)v19 + 15);
      **((_QWORD **)v10 + 1) = *(_QWORD *)v10;
      *(_QWORD *)(*(_QWORD *)v10 + 8LL) = *((_QWORD *)v10 + 1);
      --*((_QWORD *)v9 + 16);
      v11 = (std::_Ref_count_base *)*((_QWORD *)v10 + 3);
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
      std::_Deallocate<16,0>(v10, (const struct std::nothrow_t *)0x20);
      if ( LOBYTE(v15[1]) )
      {
        v12 = _Mtx_unlock(v15[0]);
        if ( v12 )
          std::_Throw_C_error(v12);
      }
      v15[0] = (_Mtx_t)&v19;
      v15[1] = (_Mtx_t)&v14;
      v16 = *(_OWORD *)v15;
      v17 = 1;
      v13 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v14 + 8LL))(v14);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          356LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
          (const char *)(unsigned int)v13);
      v17 = 0;
      lambda_d04b96802adac8bf96e3a04e1af2a9ce_::operator()((__int64 **)&v16);
      if ( *((_QWORD *)&v14 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v14 + 1));
    }
    else
    {
      if ( LOBYTE(v15[1]) )
      {
        v5 = _Mtx_unlock(v15[0]);
        if ( v5 )
          std::_Throw_C_error(v5);
      }
      if ( *((_QWORD *)&v14 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v14 + 1));
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x166,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v4);
  }
}
