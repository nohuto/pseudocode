/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_ @ 0x1802C19BC
 * Callers:
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x1802CAF08 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_ @ 0x1802C1FE8 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCou.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_(
        __int64 param,
        CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> **func,
        const CLauncherTipContextMenu::_ExecuteCommand::__l31::<lambda_d0d4885b4db0f1d87579338575be7984> *a3,
        CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> **a4)
{
  const CLauncherTipContextMenu::_ExecuteCommand::__l31::<lambda_d0d4885b4db0f1d87579338575be7984> *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned int v9; // ebx

  v6 = (const CLauncherTipContextMenu::_ExecuteCommand::__l31::<lambda_d0d4885b4db0f1d87579338575be7984> *)operator new(0x198uLL, &std::nothrow);
  if ( v6 )
  {
    shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_(
      v6,
      a4);
    v8 = v7;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = v8 == 0 ? 0x8007000E : 0;
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(param + 16) + 24LL))(
           *(_QWORD *)(param + 16),
           v8,
           param,
           param,
           0x7FFFFFFF);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v9;
}
