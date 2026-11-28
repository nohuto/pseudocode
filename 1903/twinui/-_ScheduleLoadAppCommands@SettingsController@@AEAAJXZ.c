/*
 * XREFs of ?_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ @ 0x18037DD04
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x18037CE04 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802AE0C4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___ @ 0x18037C4EC (shell--TaskScheduler--CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___--CSimpleRu.c)
 */

__int64 __fastcall SettingsController::_ScheduleLoadAppCommands(SettingsController *this)
{
  shell::TaskScheduler *obj; // rsi
  CRunnableTask *v3; // rax
  IRunnableTask *v4; // rax
  IRunnableTask *v5; // rdi
  int v6; // esi
  SettingsController *v8; // [rsp+40h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)&this->_cRef);
  obj = this->_spScheduler._obj;
  v8 = this;
  v3 = (CRunnableTask *)operator new(0x50uLL, &std::nothrow);
  if ( v3 )
  {
    shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___(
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
