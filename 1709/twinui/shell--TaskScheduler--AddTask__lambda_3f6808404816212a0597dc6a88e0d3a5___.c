/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___ @ 0x1803ABA44
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1803AC774 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1803B02D0 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___(
        const AccountsSettingsController::_FireDismissEvent::__l2::<lambda_3f6808404816212a0597dc6a88e0d3a5> *func,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  unsigned int v6; // edi

  v4 = operator new(0x50uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[5] = 1LL;
    *((_DWORD *)v4 + 12) = 0;
    v4[7] = 0LL;
    *((_DWORD *)v4 + 16) = 0;
    *v4 = shell::TaskScheduler::CSimpleRunnableTask__lambda_bab0f061a1ed9c7c950995c179c50e0e___::_vftable_;
    v4[1] = CAppBarTask::`vftable'{for `IServiceProvider'};
    v4[2] = CAppBarTask::`vftable'{for `IQueryContinue'};
    v4[3] = CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
    v4[4] = CAppBarTask::`vftable'{for `ITestRunnableTask'};
    v4[9] = *a2;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(HWND__ *, _QWORD *, const AccountsSettingsController::_FireDismissEvent::__l2::<lambda_3f6808404816212a0597dc6a88e0d3a5> *, const AccountsSettingsController::_FireDismissEvent::__l2::<lambda_3f6808404816212a0597dc6a88e0d3a5> *, int))(*(_QWORD *)func[2].hwndSource + 24LL))(
           func[2].hwndSource,
           v5,
           func,
           func,
           0x10000000);
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  return v6;
}
