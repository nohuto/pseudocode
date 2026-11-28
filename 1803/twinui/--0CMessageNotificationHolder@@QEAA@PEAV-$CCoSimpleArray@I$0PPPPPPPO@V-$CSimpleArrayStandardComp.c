/*
 * XREFs of ??0CMessageNotificationHolder@@QEAA@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@@Z @ 0x180397D74
 * Callers:
 *     ??$Make@VCMessageNotificationHolder@@AEAPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@AEAPEAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMessageNotificationHolder@@@12@AEAPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@AEAPEAUIImmersiveWindowMessageNotification@@@Z @ 0x180397818 (--$Make@VCMessageNotificationHolder@@AEAPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandard.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x1802230F8 (-_EnsureCapacity@-$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@QEAA@XZ @ 0x180397A64 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall CMessageNotificationHolder::CMessageNotificationHolder(_QWORD *a1, __int64 *a2, __int64 a3)
{
  void *v6; // r8
  unsigned __int64 i; // rsi
  __int64 v8; // r15
  __int64 v9; // rdx
  _DWORD *v10; // rdx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((__int64)a1);
  *a1 = &CMessageNotificationHolder::`vftable';
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  a1[5] = 0LL;
  a1[6] = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  for ( i = 0LL; i < a2[1]; ++i )
  {
    v8 = *a2;
    v9 = a1[3];
    if ( v9 != a1[5]
      || (int)CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>>::_EnsureCapacity(
                (__int64)(a1 + 2),
                v9 + 1,
                v6) >= 0 )
    {
      v10 = (_DWORD *)(a1[2] + 4 * a1[3]++);
      if ( v10 )
        *v10 = *(_DWORD *)(v8 + 4 * i);
    }
  }
  return a1;
}
