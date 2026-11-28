/*
 * XREFs of ?OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x180139AAC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_753f60ba4a9bf3241416e046639fe1cc___::Run @ 0x18013A880 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_753f60ba4a9bf3241416e046639fe1cc___--Run.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180134F3C (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x18013C90C (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplicationExperienceManager::OnCallerProcessClose(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v4; // rbp
  __int64 *Ptr; // rbx
  RTL_SRWLOCK *v6; // r12
  __int64 *i; // rdi
  int **v8; // rax
  int v9; // r14d
  std::_Ref_count_base *v10; // rcx
  __int64 *v11; // rax
  std::_Ref_count_base *v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rcx
  unsigned int v15; // ebx
  __int64 v17; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v18; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v20; // [rsp+80h] [rbp+8h] BYREF

  v4 = this + 26;
  AcquireSRWLockExclusive(this + 26);
  Ptr = (__int64 *)this[28].Ptr;
  v6 = this + 27;
  for ( i = (__int64 *)this[27].Ptr; i != Ptr; i += 2 )
  {
    v8 = (int **)std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
                   &v17,
                   i);
    v9 = **v8;
    v10 = (std::_Ref_count_base *)v8[1];
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    if ( v9 == a2 )
      break;
  }
  if ( i == this[28].Ptr )
  {
    v12 = 0LL;
  }
  else
  {
    v11 = std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
            &v17,
            i);
    v12 = (std::_Ref_count_base *)v11[1];
    v11[1] = 0LL;
    v13 = *v11;
    *v11 = 0LL;
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
      v6,
      &v20);
    if ( v13 )
    {
      if ( v4 )
        ReleaseSRWLockExclusive(v4);
      v14 = *(_QWORD *)(v13 + 40);
      if ( v14 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 392LL))(v14, 0LL);
      v15 = 0;
      goto LABEL_19;
    }
  }
  v15 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x309,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)0x80070490LL);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
LABEL_19:
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return v15;
}
