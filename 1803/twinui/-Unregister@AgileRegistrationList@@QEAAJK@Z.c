/*
 * XREFs of ?Unregister@AgileRegistrationList@@QEAAJK@Z @ 0x180055A54
 * Callers:
 *     ?UnregisterInternal@CVirtualDesktopNotifications@@UEAAJK@Z @ 0x180055A30 (-UnregisterInternal@CVirtualDesktopNotifications@@UEAAJK@Z.c)
 *     ?Unregister@VirtualDesktopAnimationSyncNotifications@@UEAAJK@Z @ 0x18038B040 (-Unregister@VirtualDesktopAnimationSyncNotifications@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AgileRegistrationList::Unregister(RTL_SRWLOCK *this, unsigned int a2)
{
  char *v2; // rdi
  __int64 v3; // r14
  unsigned __int64 Ptr; // rbx
  RTL_SRWLOCK *v6; // r15
  RTL_SRWLOCK v7; // rax
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  __int64 result; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  const char *v13; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Ptr = a2;
  try
  {
    v6 = this + 3;
    AcquireSRWLockExclusive(this + 3);
    for ( v7.Ptr = this->Ptr; v7.Ptr != this[1].Ptr && *(_DWORD *)v7.Ptr != (_DWORD)Ptr; v7.Ptr = (char *)v7.Ptr + 16 )
      ;
    if ( v7.Ptr == this[1].Ptr )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2B,
        (unsigned int)"Shell\\inc\\AgileRegistrationList.h",
        (const char *)0x80070057LL,
        -2);
    }
    else
    {
      v3 = *((_QWORD *)v7.Ptr + 1);
      *((_QWORD *)v7.Ptr + 1) = 0LL;
      Ptr = (unsigned __int64)this[1].Ptr;
      v2 = (char *)v7.Ptr + 16;
      if ( (char *)v7.Ptr + 16 == (PVOID)Ptr )
      {
LABEL_7:
        v8 = (_QWORD *)(Ptr - 16);
        do
        {
          v9 = v8[1];
          if ( v9 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          v8 += 2;
        }
        while ( v8 != (_QWORD *)Ptr );
        this[1].Ptr = (char *)this[1].Ptr - 16;
        if ( v6 )
          ReleaseSRWLockExclusive(v6);
        if ( v3 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
        return 0LL;
      }
    }
    do
    {
      *((_DWORD *)v2 - 4) = *(_DWORD *)v2;
      v11 = *((_QWORD *)v2 + 1);
      *((_QWORD *)v2 + 1) = 0LL;
      v12 = *((_QWORD *)v2 - 1);
      *((_QWORD *)v2 - 1) = v11;
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      v2 += 16;
    }
    while ( v2 != (char *)Ptr );
    Ptr = (unsigned __int64)this[1].Ptr;
    goto LABEL_7;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x31,
                           (unsigned int)"Shell\\inc\\AgileRegistrationList.h",
                           v13);
  }
  return result;
}
