/*
 * XREFs of ?RevokeService@AgileProfferServiceImpl@@UEAAJK@Z @ 0x1802D7F00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?erase@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@@Z @ 0x1802D8EA0 (-erase@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferServ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AgileProfferServiceImpl::RevokeService(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v4; // rdi
  _DWORD *Ptr; // rax
  RTL_SRWLOCK *v6; // r9
  _DWORD *i; // r8
  __int64 v8; // rbx
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+60h] [rbp+18h]

  v12 = 0LL;
  v4 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v13 = v4;
  Ptr = this[2].Ptr;
  v6 = this + 1;
  for ( i = this[1].Ptr; i != Ptr && i[4] != a2; i += 8 )
    ;
  try
  {
    if ( i == Ptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2D,
        (__int64)"internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h",
        (const char *)0x80070057LL);
    v8 = *((_QWORD *)i + 3);
    *((_QWORD *)i + 3) = 0LL;
    std::vector<AgileProfferServiceImpl::ServiceItem>::erase(v6, &v12);
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x33,
                           (__int64)"internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h",
                           v9);
  }
  return result;
}
