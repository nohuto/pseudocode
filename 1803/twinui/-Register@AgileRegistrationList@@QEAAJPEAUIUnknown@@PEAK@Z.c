/*
 * XREFs of ?Register@AgileRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x180055B2C
 * Callers:
 *     ?RegisterInternal@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z @ 0x180055A00 (-RegisterInternal@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z.c)
 *     ?Register@VirtualDesktopAnimationSyncNotifications@@UEAAJPEAUIVirtualDesktopAnimationSyncNotification@@PEAK@Z @ 0x18038AD90 (-Register@VirtualDesktopAnimationSyncNotifications@@UEAAJPEAUIVirtualDesktopAnimationSyncNotific.c)
 * Callees:
 *     ?_Reserve@?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@IEAAX_K@Z @ 0x180055D1C (-_Reserve@-$vector@UItem@AgileRegistrationList@@V-$allocator@UItem@AgileRegistrationList@@@std@@.c)
 *     ??$com_agile_query@AEAPEAUIUnknown@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIUnknown@@W4AgileReferenceOptions@@@Z @ 0x180055D90 (--$com_agile_query@AEAPEAUIUnknown@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_exception_poli.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AgileRegistrationList::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  __int64 *v5; // rax
  __int64 v6; // r14
  const char *v7; // r9
  int Ptr; // edi
  bool v9; // al
  PVOID v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rdi
  __int64 result; // rax
  signed __int64 v14; // rdi
  unsigned __int64 v15; // rdi
  _QWORD *v16; // rcx
  __int64 v17; // rax
  int v18; // [rsp+28h] [rbp-30h] BYREF
  __int64 v19; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  RTL_SRWLOCK *v21; // [rsp+70h] [rbp+18h] BYREF

  try
  {
    *a3 = 0;
    v18 = 1;
    v19 = 0LL;
    v5 = (__int64 *)wil::com_agile_query<IUnknown * &>((IAgileReference **)&v21);
    v6 = *v5;
    *v5 = 0LL;
    v19 = v6;
    if ( v21 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))v21->Ptr + 2))(v21);
    AcquireSRWLockExclusive(this + 3);
    v21 = this + 3;
    Ptr = (int)this[4].Ptr;
    v18 = Ptr;
    v9 = &v18 < this[1].Ptr && this->Ptr <= &v18;
    v10 = this[2].Ptr;
    if ( v9 )
    {
      v14 = (char *)&v18 - (char *)this->Ptr;
      if ( this[1].Ptr == v10 )
        std::vector<AgileRegistrationList::Item>::_Reserve(this);
      v15 = (unsigned __int64)this->Ptr + (v14 & 0xFFFFFFFFFFFFFFF0uLL);
      v16 = this[1].Ptr;
      *(_DWORD *)v16 = *(_DWORD *)v15;
      v17 = *(_QWORD *)(v15 + 8);
      *(_QWORD *)(v15 + 8) = 0LL;
      v16[1] = v17;
      v12 = v19;
    }
    else
    {
      if ( this[1].Ptr == v10 )
        std::vector<AgileRegistrationList::Item>::_Reserve(this);
      v11 = this[1].Ptr;
      *(_DWORD *)v11 = Ptr;
      v12 = 0LL;
      v11[1] = v6;
    }
    this[1].Ptr = (char *)this[1].Ptr + 16;
    *a3 = LODWORD(this[4].Ptr)++;
    if ( this != (RTL_SRWLOCK *)-24LL )
      ReleaseSRWLockExclusive(this + 3);
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v21) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x1E,
                     (unsigned int)"Shell\\inc\\AgileRegistrationList.h",
                     v7);
    return (unsigned int)v21;
  }
  return result;
}
