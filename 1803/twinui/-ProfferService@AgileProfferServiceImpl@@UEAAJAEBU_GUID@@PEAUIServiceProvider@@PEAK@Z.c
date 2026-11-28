/*
 * XREFs of ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x18024F740
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIServiceProvider@@W4AgileReferenceOptions@@@Z @ 0x18024D220 (--$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_except.c)
 *     ?_Reserve@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x1802514EC (-_Reserve@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AgileProfferServiceImpl::ProfferService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        struct IServiceProvider *a3,
        unsigned int *a4)
{
  __int128 v6; // xmm6
  IAgileReference **v7; // rax
  IAgileReference *v8; // r15
  const char *v9; // r9
  int Ptr; // edi
  RTL_SRWLOCK *v11; // rbx
  bool v12; // al
  PVOID v13; // rcx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rdi
  _DWORD *v16; // rcx
  __int64 v17; // rax
  IAgileReference *v18; // rdi
  _DWORD *v19; // rax
  __int64 result; // rax
  IUnknown *v21; // [rsp+20h] [rbp-88h] BYREF
  IAgileReference *ppAgileReference[2]; // [rsp+28h] [rbp-80h] BYREF
  __int128 v23; // [rsp+38h] [rbp-70h] BYREF
  int v24; // [rsp+48h] [rbp-60h]
  IAgileReference *v25; // [rsp+50h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  ppAgileReference[1] = (IAgileReference *)-2LL;
  v21 = a3;
  try
  {
    *a4 = 0;
    v24 = 1;
    v25 = 0LL;
    v6 = (__int128)*a2;
    v23 = (__int128)*a2;
    v7 = wil::com_agile_query<IServiceProvider * &>(ppAgileReference, &v21);
    v8 = *v7;
    *v7 = 0LL;
    v25 = v8;
    if ( ppAgileReference[0] )
      ((void (__fastcall *)(IAgileReference *))ppAgileReference[0]->Release)(ppAgileReference[0]);
    AcquireSRWLockExclusive(this + 4);
    ppAgileReference[0] = (IAgileReference *)&this[4];
    Ptr = (int)this[5].Ptr;
    v24 = Ptr;
    v11 = this + 1;
    v12 = &v23 < this[2].Ptr && v11->Ptr <= &v23;
    v13 = this[3].Ptr;
    if ( v12 )
    {
      v14 = (char *)&v23 - (char *)v11->Ptr;
      if ( this[2].Ptr == v13 )
        std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(&this[1]);
      v15 = (unsigned __int64)v11->Ptr + (v14 & 0xFFFFFFFFFFFFFFE0uLL);
      v16 = this[2].Ptr;
      *(_OWORD *)v16 = *(_OWORD *)v15;
      v16[4] = *(_DWORD *)(v15 + 16);
      v17 = *(_QWORD *)(v15 + 24);
      *(_QWORD *)(v15 + 24) = 0LL;
      *((_QWORD *)v16 + 3) = v17;
      v18 = v25;
    }
    else
    {
      if ( this[2].Ptr == v13 )
        std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(&this[1]);
      v19 = this[2].Ptr;
      *(_OWORD *)v19 = v6;
      v19[4] = Ptr;
      v18 = 0LL;
      *((_QWORD *)v19 + 3) = v8;
    }
    this[2].Ptr = (char *)this[2].Ptr + 32;
    *a4 = LODWORD(this[5].Ptr)++;
    if ( this != (RTL_SRWLOCK *)-32LL )
      ReleaseSRWLockExclusive(this + 4);
    if ( v18 )
      ((void (__fastcall *)(IAgileReference *))v18->Release)(v18);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x20,
                           (__int64)"internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h",
                           v9);
  }
  return result;
}
