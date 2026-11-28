/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_ @ 0x180296380
 * Callers:
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x1802A0C18 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_ @ 0x180296B58 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCou.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v7; // rax
  __int64 v8; // rdi
  unsigned int v9; // ebx

  v7 = operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_(
           v7,
           a4,
           a3);
  else
    v8 = 0LL;
  v9 = v8 == 0 ? 0x8007000E : 0;
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v8,
           a1,
           a1,
           0x7FFFFFFF);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v9;
}
