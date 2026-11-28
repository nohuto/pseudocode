/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___ @ 0x1802B2940
 * Callers:
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x1802BC990 (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___ @ 0x1802B3100 (shell--TaskScheduler--CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___--CSimpleRu.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___(
        const CLauncherTipContextMenu::_EnsureMenu::__l23::<lambda_9bfc867a9c7100a4740d0e4b48179e18> *func)
{
  const CLauncherTipContextMenu::_EnsureMenu::__l23::<lambda_9bfc867a9c7100a4740d0e4b48179e18> *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  unsigned int v5; // edi

  v2 = (const CLauncherTipContextMenu::_EnsureMenu::__l23::<lambda_9bfc867a9c7100a4740d0e4b48179e18> *)operator new(0x60uLL, &std::nothrow);
  if ( v2 )
  {
    shell::TaskScheduler::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___(v2);
    v4 = v3;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, const CLauncherTipContextMenu::_EnsureMenu::__l23::<lambda_9bfc867a9c7100a4740d0e4b48179e18> *, const CLauncherTipContextMenu::_EnsureMenu::__l23::<lambda_9bfc867a9c7100a4740d0e4b48179e18> *, int))(**(_QWORD **)&func->y + 24LL))(
           *(_QWORD *)&func->y,
           v4,
           func,
           func,
           0x10000000);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
