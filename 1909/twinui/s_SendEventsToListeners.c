/*
 * XREFs of s_SendEventsToListeners @ 0x18001C444
 * Callers:
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180019D90 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180019E80 (-SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180019F00 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@PEAUIImmersiveMonitorNotificationSync@@PEAUIImmersiveMonitor@@W4MONITOR_NOTIFICATION_TYPE@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@K@Z @ 0x18001C3D4 (--0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@PEAUIImmersiveMonitorNotificationSync@@PEAUIImmersi.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___ @ 0x18001C5E8 (Windows--Internal--ComTaskPool--QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x18001E428 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002FB30 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E5B0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x180076894 (--$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTI.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall s_SendEventsToListeners(
        unsigned int a1,
        CGITRegistrationList *a2,
        _QWORD *a3,
        int (__fastcall ***a4)(_QWORD, GUID *, __int64 *),
        int a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  __int64 i; // rbx
  bool v14; // di
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // [rsp+38h] [rbp-71h] BYREF
  struct IObjectArray *v20; // [rsp+40h] [rbp-69h] BYREF
  __int64 v21; // [rsp+48h] [rbp-61h] BYREF
  __int64 v22; // [rsp+50h] [rbp-59h] BYREF
  struct IObjectArray *v23; // [rsp+58h] [rbp-51h] BYREF
  int v24; // [rsp+60h] [rbp-49h]
  int v25; // [rsp+64h] [rbp-45h]
  int v26; // [rsp+68h] [rbp-41h]
  int v27; // [rsp+6Ch] [rbp-3Dh]
  __int64 v28; // [rsp+70h] [rbp-39h]
  _BYTE v29[64]; // [rsp+78h] [rbp-31h] BYREF

  v28 = -2LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  if ( (**a4)(a4, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, &v21) >= 0 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
    if ( (int)CGITRegistrationList::GetCallbackArray(a2, &v20) >= 0
      && ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v20->lpVtbl->GetCount)(v20, &v19) >= 0 )
    {
      for ( i = 0LL; (unsigned int)i < v19; i = (unsigned int)(i + 1) )
      {
        v14 = 0;
        if ( a8 )
        {
          if ( a9 )
          {
            if ( a3 )
            {
              v15 = *(_QWORD *)(*a3 + 8 * i);
              if ( v15 )
              {
                v18 = PENDING_DISPLAY_CHANGE_NOTIFICATION::PENDING_DISPLAY_CHANGE_NOTIFICATION(
                        (__int64)v29,
                        v15,
                        (__int64)a4,
                        a5,
                        a6,
                        a7);
                v14 = (int)CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
                             a9,
                             v18) >= 0;
                PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION((PENDING_DISPLAY_CHANGE_NOTIFICATION *)v29);
              }
            }
          }
        }
        if ( !v14 )
        {
          v22 = v21;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v22);
          v23 = v20;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
          v24 = i;
          v25 = a5;
          v26 = a6;
          v27 = a7;
          Windows::Internal::ComTaskPool::QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___(v17, v16, a1, &v22);
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        }
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
}
