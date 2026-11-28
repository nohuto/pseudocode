/*
 * XREFs of ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002CA10
 * Callers:
 *     ?QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002CEA0 (-QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002D1B0 (-QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryConnectedObjects@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002DCF0 (-QueryConnectedObjects@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002DD00 (-QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002E3E0 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  int v14; // eax
  int (*v15)(CImmersiveShellComponent *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  __int64 result; // rax
  int v17; // [rsp+20h] [rbp-48h]
  struct _GUID v18; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  CImmersiveShellComponent *v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h]

  try
  {
    *a4 = 0LL;
    v8 = this + 4;
    AcquireSRWLockShared(this + 4);
    Ptr = this[2].Ptr;
    v11 = this[1].Ptr;
    v18 = *a2;
    if ( v11 != Ptr )
    {
      v9 = *(const char **)&a2->Data1;
      do
      {
        v12 = *v11 - *(_QWORD *)&v18.Data1;
        if ( *v11 == *(_QWORD *)&v18.Data1 )
          v12 = v11[1] - *(_QWORD *)v18.Data4;
        if ( !v12 )
          break;
        v11 += 4;
      }
      while ( v11 != Ptr );
      if ( v11 != Ptr )
      {
        v13 = v11[3];
        v21 = v13;
        if ( v13 )
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD *, _QWORD))(*(_QWORD *)v13 + 8LL))(
            v13,
            *(_QWORD *)v18.Data4,
            v11,
            *(_QWORD *)&v18.Data1);
        if ( v8 )
          ReleaseSRWLockShared(v8);
        v14 = (*(__int64 (__fastcall **)(__int64, GUID *, CImmersiveShellComponent **, const char *))(*(_QWORD *)v13 + 24LL))(
                v13,
                &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                &v20,
                v9);
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x163B,
            (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
            (const char *)(unsigned int)v14,
            v17);
        }
        else
        {
          v15 = *(int (**)(CImmersiveShellComponent *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v20 + 24LL);
          if ( v15 == CImmersiveShellComponent::QueryService )
            LODWORD(v8) = CImmersiveShellComponent::QueryService(v20, a2, a3, a4);
          else
            LODWORD(v8) = ((__int64 (__fastcall *)(CImmersiveShellComponent *, const struct _GUID *, const struct _GUID *, void **))v15)(
                            v20,
                            a2,
                            a3,
                            a4);
          if ( v20 )
            (*(void (__fastcall **)(CImmersiveShellComponent *))(*(_QWORD *)v20 + 16LL))(v20);
          if ( (unsigned int)((_DWORD)v8 + 2147467263) > 1 )
          {
            if ( (int)v8 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x49,
                (unsigned int)"internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h",
                (const char *)(unsigned int)v8,
                v17);
              JUMPOUT(0x18007F736LL);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            return 0LL;
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        return (unsigned int)v8;
      }
    }
    if ( v8 )
      ReleaseSRWLockShared(v8);
    result = 2147500033LL;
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
