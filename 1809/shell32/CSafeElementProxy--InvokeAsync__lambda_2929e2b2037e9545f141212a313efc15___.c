/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_2929e2b2037e9545f141212a313efc15___ @ 0x18044172C
 * Callers:
 *     ?SetGlobalItemState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180445C10 (-SetGlobalItemState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x180447C64 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_2929e2b2037e9545f141212a313efc15___(__int64 a1, __int64 a2)
{
  signed int inited; // ebx
  _QWORD *v5; // rax
  CSafeElementProxy *v6; // rcx
  _QWORD *v7; // rdi
  int v8; // eax
  __int64 v9; // rax
  struct HDCONTEXT__ *v11; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v13; // [rsp+30h] [rbp-38h]
  int v14; // [rsp+38h] [rbp-30h]
  _QWORD *v15; // [rsp+40h] [rbp-28h]

  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  inited = *(_QWORD *)(a1 + 24) == 0LL ? 0x80004005 : 0;
  if ( *(_QWORD *)(a1 + 24) )
  {
    v5 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v5;
    if ( v5 )
    {
      *v5 = &off_18059C9E8;
      v5[1] = *(_QWORD *)a2;
      v8 = *(_DWORD *)(a2 + 8);
      v7[4] = 0LL;
      *((_DWORD *)v7 + 4) = v8;
      v7[3] = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v7 = 0LL;
    }
    inited = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v6, &v11);
      if ( inited >= 0 )
      {
        memset_0(v12, 0, 0x20uLL);
        v9 = *(_QWORD *)(a1 + 24);
        v14 = 0;
        v13 = v9;
        v12[0] = 32;
        v12[1] = 33793;
        v15 = v7;
        inited = DUserPostEvent(v12, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(_QWORD *, __int64))(*v7 + 8LL))(v7, 1LL);
        DeleteHandle(v11);
      }
    }
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 40));
  return (unsigned int)inited;
}
