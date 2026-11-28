/*
 * XREFs of ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800341B0
 * Callers:
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180031400 (-QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180032D70 (-QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180033F30 (-QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AgileProfferServiceImpl::QueryService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  RTL_SRWLOCK *v8; // rdi
  _QWORD *Ptr; // rax
  _QWORD *v10; // r8
  __int64 v11; // rcx
  __int64 result; // rax
  __int64 v13; // rbx
  int v14; // eax
  const char *v15; // r9
  int v16; // [rsp+20h] [rbp-48h]
  __int128 v17; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF
  __int64 v20; // [rsp+78h] [rbp+10h]

  *a4 = 0LL;
  v8 = this + 4;
  AcquireSRWLockShared(this + 4);
  Ptr = this[2].Ptr;
  v10 = this[1].Ptr;
  v17 = (__int128)*a2;
  if ( v10 == Ptr )
    goto LABEL_7;
  do
  {
    v11 = *v10 - v17;
    if ( *v10 == (_QWORD)v17 )
      v11 = v10[1] - *((_QWORD *)&v17 + 1);
    if ( !v11 )
      break;
    v10 += 4;
  }
  while ( v10 != Ptr );
  if ( v10 == Ptr )
  {
LABEL_7:
    if ( v8 )
      ReleaseSRWLockShared(v8);
    return 2147500033LL;
  }
  try
  {
    v13 = v10[3];
    v20 = v13;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    if ( v8 )
      ReleaseSRWLockShared(v8);
    v14 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v13 + 24LL))(
            v13,
            &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
            &v19);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x16A8,
        (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        (const char *)(unsigned int)v14,
        v16);
    }
    else
    {
      LODWORD(v8) = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v19 + 24LL))(
                      v19,
                      a2,
                      a3,
                      a4);
      if ( v19 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      if ( (unsigned int)((_DWORD)v8 + 2147467263) > 1 )
      {
        if ( (int)v8 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x49,
            (unsigned int)"internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h",
            (const char *)(unsigned int)v8,
            v16);
          JUMPOUT(0x1800D0EF0LL);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        return 0LL;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    result = (unsigned int)v8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4C,
                           (unsigned int)"internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h",
                           v15);
  }
  return result;
}
