/*
 * XREFs of CTaskEnumHKCR_Create @ 0x1800AE224
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180073530 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804AFD78 (-_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskEnumHKCR_Create(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdi
  unsigned int v4; // ebx

  v2 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v2[5] = 1LL;
    *((_DWORD *)v2 + 12) = 0;
    v2[7] = 0LL;
    *((_DWORD *)v2 + 16) = 0;
    *v2 = &CTaskEnumHKCR::`vftable'{for `IRunnableTask'};
    v2[1] = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
    v2[2] = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
    v2[3] = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
    v2[4] = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v3)(v3, &GUID_85788d00_6807_11d0_b810_00c04fd706ec, a1);
    (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
    return v4;
  }
  else
  {
    *a1 = 0LL;
    return 2147942414LL;
  }
}
