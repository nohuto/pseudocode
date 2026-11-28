/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_4acf1278cb32f082e0ade3dbb282dfcf___ @ 0x18035FF70
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT @ 0x1803608F0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___--InternalR.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18035D060 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_4acf1278cb32f082e0ade3dbb282dfcf___(
        __int64 a1,
        __int128 *a2,
        struct HDCONTEXT__ *a3)
{
  signed int inited; // ebx
  CSafeElementProxy *v6; // rcx
  char *v7; // rdi
  __int128 v8; // xmm0
  __int64 v9; // rax
  _DWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h]
  int v13; // [rsp+30h] [rbp-28h]
  char *v14; // [rsp+38h] [rbp-20h]
  struct HDCONTEXT__ *v15; // [rsp+70h] [rbp+18h] BYREF

  v15 = a3;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  inited = *(_QWORD *)(a1 + 24) == 0LL ? 0x80004005 : 0;
  if ( *(_QWORD *)(a1 + 24) )
  {
    v7 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      *(_QWORD *)v7 = off_18045FE30;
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
    inited = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v6, &v15);
      if ( inited >= 0 )
      {
        memset_0(v11, 0, 0x20uLL);
        v9 = *(_QWORD *)(a1 + 24);
        v13 = 0;
        v12 = v9;
        v11[0] = 32;
        v11[1] = 33793;
        v14 = v7;
        inited = DUserPostEvent(v11, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v7 + 8LL))(v7, 1LL);
        DeleteHandle(v15);
      }
    }
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 40));
  return (unsigned int)inited;
}
