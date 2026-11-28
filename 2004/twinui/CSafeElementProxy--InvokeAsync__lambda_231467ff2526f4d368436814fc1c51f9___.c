/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_231467ff2526f4d368436814fc1c51f9___ @ 0x180354554
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT @ 0x180354F30 (shell--TaskScheduler--CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___--InternalR.c)
 * Callees:
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18000ABA4 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_231467ff2526f4d368436814fc1c51f9___(
        __int64 a1,
        __int128 *a2,
        struct HDCONTEXT__ *a3)
{
  int inited; // ebx
  CSafeElementProxy *v6; // rcx
  char *v7; // rdi
  __int128 v8; // xmm0
  __int64 v9; // rax
  _DWORD v11[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  int v13; // [rsp+30h] [rbp-18h]
  int v14; // [rsp+34h] [rbp-14h]
  char *v15; // [rsp+38h] [rbp-10h]
  struct HDCONTEXT__ *v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = a3;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v7 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      *(_QWORD *)v7 = off_1804480A8;
      v8 = *a2;
      *((_QWORD *)v7 + 4) = 0LL;
      *((_QWORD *)v7 + 3) = a1;
      *(_OWORD *)(v7 + 8) = v8;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v6, &v16);
      if ( inited >= 0 )
      {
        v9 = *(_QWORD *)(a1 + 24);
        v14 = 0;
        v13 = 0;
        v12 = v9;
        v11[0] = 32;
        v11[1] = 33793;
        v15 = v7;
        inited = DUserPostEvent(v11, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v7 + 8LL))(v7, 1LL);
        DeleteHandle(v16);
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
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 40));
  return (unsigned int)inited;
}
