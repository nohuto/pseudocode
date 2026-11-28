/*
 * XREFs of ?_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ @ 0x18037CE84
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x18037BF84 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802ACF1C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___ @ 0x18037B66C (shell--TaskScheduler--CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___--CSimpleRu.c)
 */

__int64 __fastcall SettingsController::_ScheduleLoadAppCommands(SettingsController *this)
{
  __int64 v2; // rsi
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  int v5; // esi
  SettingsController *v7; // [rsp+40h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 8);
  v2 = *((_QWORD *)this + 25);
  v7 = this;
  v3 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v4 = shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___(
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
