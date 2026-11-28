/*
 * XREFs of ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x18006D310
 * Callers:
 *     <none>
 * Callees:
 *     ?_Reserve@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x18006D470 (-_Reserve@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferS.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AgileProfferServiceImpl::ProfferService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        struct IServiceProvider *a3,
        unsigned int *a4)
{
  IAgileReference *v4; // rbx
  RTL_SRWLOCK *v5; // rdi
  int Ptr; // esi
  RTL_SRWLOCK *v7; // r15
  __int128 v10; // xmm6
  HRESULT AgileReference; // eax
  const char *v12; // r9
  char v13; // al
  PVOID v14; // rcx
  _DWORD *v15; // rax
  IAgileReference *v16; // rsi
  __int64 result; // rax
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rbx
  _DWORD *v20; // rcx
  __int64 v21; // rax
  IAgileReference *v22[2]; // [rsp+28h] [rbp-80h] BYREF
  __int128 v23; // [rsp+38h] [rbp-70h] BYREF
  int v24; // [rsp+48h] [rbp-60h]
  IAgileReference *v25; // [rsp+50h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v22[1] = (IAgileReference *)-2LL;
  *a4 = 0;
  v24 = 1;
  v25 = 0LL;
  v10 = (__int128)*a2;
  v23 = (__int128)*a2;
  v22[0] = 0LL;
  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, a3, v22);
  try
  {
    if ( AgileReference < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x67A,
        (unsigned int)"internal\\sdk\\inc\\wil/com.h",
        (const char *)(unsigned int)AgileReference,
        1);
    }
    else
    {
      v4 = v22[0];
      v25 = v22[0];
      v7 = this + 4;
      AcquireSRWLockExclusive(this + 4);
      v22[0] = (IAgileReference *)&this[4];
      Ptr = (int)this[5].Ptr;
      v24 = Ptr;
      v5 = this + 1;
      if ( &v23 >= this[2].Ptr )
        goto LABEL_4;
    }
    if ( v5->Ptr <= &v23 )
    {
      v13 = 1;
      goto LABEL_5;
    }
LABEL_4:
    v13 = 0;
LABEL_5:
    v14 = v5[2].Ptr;
    if ( v13 )
    {
      v18 = (char *)&v23 - (char *)v5->Ptr;
      if ( v5[1].Ptr == v14 )
        std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(v5);
      v19 = (unsigned __int64)v5->Ptr + (v18 & 0xFFFFFFFFFFFFFFE0uLL);
      v20 = v5[1].Ptr;
      *(_OWORD *)v20 = *(_OWORD *)v19;
      v20[4] = *(_DWORD *)(v19 + 16);
      v21 = *(_QWORD *)(v19 + 24);
      *(_QWORD *)(v19 + 24) = 0LL;
      *((_QWORD *)v20 + 3) = v21;
      v16 = v25;
    }
    else
    {
      if ( v5[1].Ptr == v14 )
        std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(v5);
      v15 = v5[1].Ptr;
      *(_OWORD *)v15 = v10;
      v15[4] = Ptr;
      v16 = 0LL;
      *((_QWORD *)v15 + 3) = v4;
    }
    v5[1].Ptr = (char *)v5[1].Ptr + 32;
    *a4 = LODWORD(this[5].Ptr)++;
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    if ( v16 )
      ((void (__fastcall *)(IAgileReference *))v16->Release)(v16);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x20,
                           (unsigned int)"internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h",
                           v12);
  }
  return result;
}
