/*
 * XREFs of ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005CDD0
 * Callers:
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180024EC0 (-QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800278B0 (-QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005CDC0 (-QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??$com_query@UIServiceProvider@@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@0@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@@Z @ 0x1800C1DB8 (--$com_query@UIServiceProvider@@AEAV-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wi.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AgileProfferServiceImpl::QueryService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  RTL_SRWLOCK *v8; // rdi
  const char *v9; // r9
  _QWORD *Ptr; // rax
  _QWORD *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rbx
  _QWORD *v14; // rax
  int v15; // edi
  __int64 result; // rax
  int v17; // [rsp+20h] [rbp-48h]
  __int128 v18; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h] BYREF

  *a4 = 0LL;
  v8 = this + 4;
  AcquireSRWLockShared(this + 4);
  try
  {
    Ptr = this[2].Ptr;
    v11 = this[1].Ptr;
    v18 = (__int128)*a2;
    if ( v11 == Ptr )
      goto LABEL_20;
    v9 = *(const char **)&a2->Data1;
    do
    {
      v12 = *v11 - v18;
      if ( *v11 == (_QWORD)v18 )
        v12 = v11[1] - *((_QWORD *)&v18 + 1);
      if ( !v12 )
        break;
      v11 += 4;
    }
    while ( v11 != Ptr );
    if ( v11 == Ptr )
    {
LABEL_20:
      if ( v8 )
        ReleaseSRWLockShared(v8);
      result = 2147500033LL;
    }
    else
    {
      v13 = v11[3];
      v20 = v13;
      if ( v13 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD *, _QWORD))(*(_QWORD *)v13 + 8LL))(
          v13,
          *((_QWORD *)&v18 + 1),
          v11,
          v18);
      if ( v8 )
        ReleaseSRWLockShared(v8);
      v14 = (_QWORD *)wil::com_query<IServiceProvider,wil::com_ptr_t<IAgileReference,wil::err_exception_policy> &>(
                        &v21,
                        &v20,
                        v11,
                        v9);
      v15 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)*v14 + 24LL))(
              *v14,
              a2,
              a3,
              a4);
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      if ( (unsigned int)(v15 + 2147467263) <= 1 )
      {
        if ( v13 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        result = (unsigned int)v15;
      }
      else
      {
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x49,
            (unsigned int)"internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h",
            (const char *)(unsigned int)v15,
            v17);
          JUMPOUT(0x1800FCD18LL);
        }
        if ( v13 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4C,
                           (unsigned int)"internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h",
                           v9);
  }
  return result;
}
