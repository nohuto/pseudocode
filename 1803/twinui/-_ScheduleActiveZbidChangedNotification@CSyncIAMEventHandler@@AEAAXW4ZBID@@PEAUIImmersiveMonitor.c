/*
 * XREFs of ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800220B8
 * Callers:
 *     ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180022290 (-_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApp.c)
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180022320 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 * Callees:
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x18001B40C (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV-$CCoSimpleArray@V-$ComPtr@UIGITCook.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002F700 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x18002FB10 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800582AB (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800582C9 (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(__int64 a1, int a2, __int64 a3, int a4)
{
  RTL_SRWLOCK *v4; // rdi
  int v6; // ebx
  CGITCallbackArray *v7; // r14
  __int64 (__fastcall *v8)(CGITCallbackArray *__hidden, unsigned int *); // rax
  int Count; // eax
  int v10; // r12d
  __int64 v11; // rsi
  unsigned int v12; // r15d
  _DWORD *v13; // rdi
  DWORD CurrentThreadId; // r13d
  _DWORD *v15; // rax
  _DWORD *v16; // rbx
  void (__fastcall *v17)(_DWORD *); // rax
  CGITCallbackArray *v18; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v19; // [rsp+90h] [rbp+48h] BYREF
  int v20; // [rsp+98h] [rbp+50h]
  __int64 v21; // [rsp+A0h] [rbp+58h]
  int v22; // [rsp+A8h] [rbp+60h]

  v22 = a4;
  v21 = a3;
  v20 = a2;
  v18 = 0LL;
  v4 = (RTL_SRWLOCK *)(a1 + 136);
  AcquireSRWLockShared_0((PSRWLOCK)(a1 + 136));
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
         &v18,
         a1 + 144);
  ReleaseSRWLockShared_0(v4);
  if ( v6 < 0 )
  {
LABEL_21:
    v7 = v18;
    goto LABEL_22;
  }
  v7 = v18;
  v8 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int *))(*(_QWORD *)v18 + 24LL);
  if ( v8 == CGITCallbackArray::GetCount )
  {
    Count = CGITCallbackArray::GetCount(v18, &v19);
  }
  else
  {
    Count = v8(v18, &v19);
    v7 = v18;
  }
  if ( Count >= 0 && v19 )
  {
    v10 = *(_DWORD *)(a1 + 112);
    v11 = *(_QWORD *)(a1 + 120);
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      v7 = v18;
    }
    if ( v7 )
      (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v7 + 8LL))(v7);
    v12 = v19;
    v13 = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    v15 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v15;
    if ( v15 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v15);
      *(_QWORD *)v16 = &off_1803FC198;
      v16[5] = v20;
      *((_QWORD *)v16 + 3) = v21;
      v16[8] = v22;
      v16[4] = v10;
      *((_QWORD *)v16 + 5) = v7;
      if ( v7 )
        (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v7 + 8LL))(v7);
      v16[12] = v12;
      v13 = v16;
    }
    Windows::Internal::ComTaskPool::RunTask(0LL, 2LL, CurrentThreadId);
    if ( v13 )
    {
      v17 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 16LL);
      if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v13);
      else
        v17(v13);
    }
    if ( v7 )
      (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    goto LABEL_21;
  }
LABEL_22:
  if ( v7 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
