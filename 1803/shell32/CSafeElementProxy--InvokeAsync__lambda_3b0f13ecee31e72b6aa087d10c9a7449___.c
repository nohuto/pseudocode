/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_3b0f13ecee31e72b6aa087d10c9a7449___ @ 0x1803D4400
 * Callers:
 *     ?SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x1803D7F90 (-SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FL.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1803DA218 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_3b0f13ecee31e72b6aa087d10c9a7449___(__int64 a1, __int64 a2)
{
  signed int inited; // ebx
  CSafeElementProxy *v5; // rcx
  char *v6; // rdi
  __int64 v7; // xmm1_8
  __int64 v8; // rax
  struct HDCONTEXT__ *v10; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v11[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v12; // [rsp+30h] [rbp-38h]
  int v13; // [rsp+38h] [rbp-30h]
  char *v14; // [rsp+40h] [rbp-28h]

  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  inited = *(_QWORD *)(a1 + 24) == 0LL ? 0x80004005 : 0;
  if ( *(_QWORD *)(a1 + 24) )
  {
    v6 = (char *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      *(_QWORD *)v6 = &off_180523FC0;
      *(_OWORD *)(v6 + 8) = *(_OWORD *)a2;
      v7 = *(_QWORD *)(a2 + 16);
      *((_QWORD *)v6 + 5) = 0LL;
      *((_QWORD *)v6 + 3) = v7;
      *((_QWORD *)v6 + 4) = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v6 = 0LL;
    }
    inited = v6 == 0LL ? 0x8007000E : 0;
    if ( v6 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v5, &v10);
      if ( inited >= 0 )
      {
        memset_0(v11, 0, 0x20uLL);
        v8 = *(_QWORD *)(a1 + 24);
        v13 = 0;
        v12 = v8;
        v11[0] = 32;
        v11[1] = 33793;
        v14 = v6;
        inited = DUserPostEvent(v11, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v6 + 8LL))(v6, 1LL);
        DeleteHandle(v10);
      }
    }
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 40));
  return (unsigned int)inited;
}
