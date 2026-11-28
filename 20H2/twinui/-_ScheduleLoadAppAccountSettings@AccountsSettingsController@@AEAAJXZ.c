/*
 * XREFs of ?_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803563F4
 * Callers:
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x180355848 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18000B9B8 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___ @ 0x180355358 (shell--TaskScheduler--CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___--CSimpleRu.c)
 */

__int64 __fastcall AccountsSettingsController::_ScheduleLoadAppAccountSettings(AccountsSettingsController *this)
{
  __int64 v2; // rsi
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  int v5; // esi
  AccountsSettingsController *v7; // [rsp+40h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 8);
  v2 = *((_QWORD *)this + 15);
  *((_BYTE *)this + 153) = 0;
  v7 = this;
  v3 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v4 = shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___(
           v3,
           &v7);
  else
    v4 = 0LL;
  if ( !v4 )
  {
    v5 = -2147024882;
LABEL_7:
    CSafeElementProxy::Release(this);
    return (unsigned int)v5;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, __int64, int))(**(_QWORD **)(v2 + 16) + 24LL))(
         *(_QWORD *)(v2 + 16),
         v4,
         v2,
         v2,
         0x10000000);
  (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  if ( v5 < 0 )
    goto LABEL_7;
  return (unsigned int)v5;
}
