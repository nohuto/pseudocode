/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_b58d62b864e72857b17808d9a636c840___ @ 0x180442B28
 * Callers:
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x180446500 (-SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STAT.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     CSafeElementProxy::InvokeHelper__lambda_b58d62b864e72857b17808d9a636c840___::InvokeHelper__lambda_b58d62b864e72857b17808d9a636c840___ @ 0x180442EDC (CSafeElementProxy--InvokeHelper__lambda_b58d62b864e72857b17808d9a636c840___--InvokeHelper__lambd.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x180448EDC (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_b58d62b864e72857b17808d9a636c840___(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  int inited; // ebx
  LPVOID v5; // rax
  CSafeElementProxy *v6; // rcx
  __int64 v7; // rdi
  PVOID Ptr; // rax
  struct HDCONTEXT__ *v10; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v11[2]; // [rsp+28h] [rbp-40h] BYREF
  PVOID v12; // [rsp+30h] [rbp-38h]
  int v13; // [rsp+38h] [rbp-30h]
  int v14; // [rsp+3Ch] [rbp-2Ch]
  __int64 v15; // [rsp+40h] [rbp-28h]

  AcquireSRWLockShared(a1 + 5);
  if ( a1[3].Ptr )
  {
    v5 = operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
      v7 = CSafeElementProxy::InvokeHelper__lambda_b58d62b864e72857b17808d9a636c840___::InvokeHelper__lambda_b58d62b864e72857b17808d9a636c840___(
             v5,
             a2,
             a1);
    else
      v7 = 0LL;
    if ( v7 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v6, &v10);
      if ( inited >= 0 )
      {
        Ptr = a1[3].Ptr;
        v14 = 0;
        v13 = 0;
        v12 = Ptr;
        v11[0] = 32;
        v11[1] = 33793;
        v15 = v7;
        inited = DUserPostEvent(v11, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 8LL))(v7, 1LL);
        DeleteHandle(v10);
      }
    }
    else
    {
      inited = -2147024882;
    }
  }
  else
  {
    inited = -2147467259;
  }
  ReleaseSRWLockShared(a1 + 5);
  return (unsigned int)inited;
}
