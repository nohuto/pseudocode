/*
 * XREFs of ?WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180139010
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180139280 (--$_Freenode@V-$allocator@U-$_List_node@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@.c)
 *     _lambda_efcc09ee128a4aa853c1f233e7fae6e6_::operator() @ 0x18013933C (_lambda_efcc09ee128a4aa853c1f233e7fae6e6_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EscalationEngine::WorkerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_WORK a3)
{
  std::_Mutex_base *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  std::_Ref_count_base *v6; // rcx
  char *v7; // rbx
  _QWORD **v8; // rdx
  int v9; // eax
  const char *v10; // r9
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  std::_Mutex_base *v12; // [rsp+30h] [rbp-38h] BYREF
  char v13; // [rsp+38h] [rbp-30h]
  _QWORD v14[2]; // [rsp+40h] [rbp-28h] BYREF
  char v15; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char *v17; // [rsp+78h] [rbp+10h] BYREF
  __int64 v18; // [rsp+88h] [rbp+20h]

  v17 = a2;
  v11 = 0LL;
  v3 = (std::_Mutex_base *)(a2 + 144);
  v12 = (std::_Mutex_base *)(a2 + 144);
  try
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 144));
    v13 = 1;
    if ( *((_QWORD *)v17 + 16) )
    {
      v4 = **((_QWORD **)v17 + 15);
      v18 = v4;
      v5 = *(_QWORD *)(v4 + 24);
      if ( v5 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
        v5 = *(_QWORD *)(v4 + 24);
        v3 = v12;
      }
      *(_QWORD *)&v11 = *(_QWORD *)(v4 + 16);
      v6 = (std::_Ref_count_base *)*((_QWORD *)&v11 + 1);
      *((_QWORD *)&v11 + 1) = v5;
      if ( v6 )
        std::_Ref_count_base::_Decref(v6);
      v7 = v17;
      v8 = (_QWORD **)**((_QWORD **)v17 + 15);
      *v8[1] = *v8;
      (*v8)[1] = v8[1];
      std::_List_node<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,void *>::_Freenode<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,void *>>>();
      --*((_QWORD *)v7 + 16);
      std::_Mutex_base::unlock(v3);
      v14[0] = &v17;
      v14[1] = &v11;
      v15 = 1;
      v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(v11);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x171,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
          (const char *)(unsigned int)v9);
      v15 = 0;
      lambda_efcc09ee128a4aa853c1f233e7fae6e6_::operator()(v14);
      if ( *((_QWORD *)&v11 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v11 + 1));
    }
    else
    {
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v12);
      if ( *((_QWORD *)&v11 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v11 + 1));
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x173,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v10);
  }
}
