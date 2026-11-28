/*
 * XREFs of ?_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x180381B00
 * Callers:
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x180380F98 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802AE0C4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___ @ 0x180380AB8 (shell--TaskScheduler--CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___--CSimpleRu.c)
 */

__int64 __fastcall AccountsSettingsController::_ScheduleLoadAppAccountSettings(AccountsSettingsController *this)
{
  shell::TaskScheduler *obj; // rsi
  CRunnableTask *v3; // rax
  IRunnableTask *v4; // rax
  IRunnableTask *v5; // rdi
  int v6; // esi
  AccountsSettingsController *v8; // [rsp+40h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)&this->_cRef);
  obj = this->_spScheduler._obj;
  this->_fAppAccountProvidersError = 0;
  v8 = this;
  v3 = (CRunnableTask *)operator new(0x50uLL, &std::nothrow);
  if ( v3 )
  {
    shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___(
      v3,
      &v8);
    v5 = v4;
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
  {
    v6 = -2147024882;
LABEL_7:
    CSafeElementProxy::Release(this);
    return (unsigned int)v6;
  }
  v6 = obj->_pScheduler->AddTask(obj->_pScheduler, v5, &obj->_toidOwnerId, (unsigned __int64)obj, 0x10000000u);
  v5->Release(v5);
  if ( v6 < 0 )
    goto LABEL_7;
  return (unsigned int)v6;
}
