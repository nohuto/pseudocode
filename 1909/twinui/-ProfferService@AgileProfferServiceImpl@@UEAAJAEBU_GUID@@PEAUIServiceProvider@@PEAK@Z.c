/*
 * XREFs of ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x180066930
 * Callers:
 *     <none>
 * Callees:
 *     ??$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIServiceProvider@@W4AgileReferenceOptions@@@Z @ 0x180066A70 (--$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_except.c)
 *     ?_Reserve@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x180066AC8 (-_Reserve@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferS.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AgileProfferServiceImpl::ProfferService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        struct IServiceProvider *a3,
        unsigned int *a4)
{
  __int128 v6; // xmm6
  __int64 *v7; // rax
  __int64 v8; // r15
  const char *v9; // r9
  int Ptr; // edi
  RTL_SRWLOCK *v11; // rbx
  __int128 *v12; // rax
  _DWORD *v13; // rax
  __int64 v14; // rdi
  __int64 result; // rax
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rdi
  _DWORD *v18; // rcx
  __int64 v19; // rax
  IAgileReference *ppAgileReference[2]; // [rsp+28h] [rbp-80h] BYREF
  __int128 v21; // [rsp+38h] [rbp-70h] BYREF
  int v22; // [rsp+48h] [rbp-60h]
  __int64 v23; // [rsp+50h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  ppAgileReference[1] = (IAgileReference *)-2LL;
  *a4 = 0;
  v22 = 1;
  v23 = 0LL;
  v6 = (__int128)*a2;
  v21 = (__int128)*a2;
  try
  {
    v7 = (__int64 *)wil::com_agile_query<IServiceProvider * &>(ppAgileReference);
    v8 = *v7;
    *v7 = 0LL;
    v23 = v8;
    if ( ppAgileReference[0] )
      ((void (__fastcall *)(IAgileReference *))ppAgileReference[0]->Release)(ppAgileReference[0]);
    AcquireSRWLockExclusive(this + 4);
    ppAgileReference[0] = (IAgileReference *)&this[4];
    Ptr = (int)this[5].Ptr;
    v22 = Ptr;
    v11 = this + 1;
    v12 = (__int128 *)this[2].Ptr;
    if ( &v21 >= v12 || v11->Ptr > &v21 )
    {
      if ( v12 == this[3].Ptr )
        std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(&this[1]);
      v13 = this[2].Ptr;
      *(_OWORD *)v13 = v6;
      v13[4] = Ptr;
      v14 = 0LL;
      *((_QWORD *)v13 + 3) = v8;
    }
    else
    {
      v16 = (char *)&v21 - (char *)v11->Ptr;
      if ( v12 == this[3].Ptr )
        std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(&this[1]);
      v17 = (unsigned __int64)v11->Ptr + (v16 & 0xFFFFFFFFFFFFFFE0uLL);
      v18 = this[2].Ptr;
      *(_OWORD *)v18 = *(_OWORD *)v17;
      v18[4] = *(_DWORD *)(v17 + 16);
      v19 = *(_QWORD *)(v17 + 24);
      *(_QWORD *)(v17 + 24) = 0LL;
      *((_QWORD *)v18 + 3) = v19;
      v14 = v23;
    }
    this[2].Ptr = (char *)this[2].Ptr + 32;
    *a4 = LODWORD(this[5].Ptr)++;
    if ( this != (RTL_SRWLOCK *)-32LL )
      ReleaseSRWLockExclusive(this + 4);
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x20,
                           (unsigned int)"internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h",
                           v9);
  }
  return result;
}
