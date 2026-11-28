/*
 * XREFs of s_SendEventsToListeners @ 0x180251A14
 * Callers:
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x18003F120 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180250000 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x1802500F0 (-SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18001B2B0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x180041FAC (--$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTI.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x1800420F4 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___ @ 0x18024CE6C (Windows--Internal--ComTaskPool--QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___.c)
 *     ??0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@PEAUIImmersiveMonitorNotificationSync@@PEAUIImmersiveMonitor@@W4MONITOR_NOTIFICATION_TYPE@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@K@Z @ 0x18024D898 (--0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@PEAUIImmersiveMonitorNotificationSync@@PEAUIImmersi.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall s_SendEventsToListeners(
        unsigned int a1,
        RTL_SRWLOCK *a2,
        _QWORD *a3,
        int (__fastcall ***a4)(_QWORD, GUID *, __int64 *),
        int a5,
        int a6,
        int a7,
        char a8,
        _QWORD *a9)
{
  __int64 i; // rbx
  bool v13; // di
  __int64 v14; // rdx
  __int64 v15; // rax
  void *v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v20; // [rsp+38h] [rbp-71h] BYREF
  struct IObjectArray *v21; // [rsp+40h] [rbp-69h] BYREF
  __int64 v22; // [rsp+48h] [rbp-61h] BYREF
  __int64 v23; // [rsp+50h] [rbp-59h] BYREF
  struct IObjectArray *v24; // [rsp+58h] [rbp-51h] BYREF
  int v25; // [rsp+60h] [rbp-49h]
  int v26; // [rsp+64h] [rbp-45h]
  int v27; // [rsp+68h] [rbp-41h]
  int v28; // [rsp+6Ch] [rbp-3Dh]
  __int64 v29; // [rsp+70h] [rbp-39h]
  _BYTE v30[64]; // [rsp+78h] [rbp-31h] BYREF

  v29 = -2LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  if ( (**a4)(a4, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, &v22) >= 0 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    if ( (int)CGITRegistrationList::GetCallbackArray(a2, &v21) >= 0
      && ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v21->lpVtbl->GetCount)(v21, &v20) >= 0 )
    {
      for ( i = 0LL; (unsigned int)i < v20; i = (unsigned int)(i + 1) )
      {
        v13 = 0;
        if ( a8 )
        {
          if ( a9 )
          {
            if ( a3 )
            {
              v14 = *(_QWORD *)(*a3 + 8 * i);
              if ( v14 )
              {
                v15 = PENDING_DISPLAY_CHANGE_NOTIFICATION::PENDING_DISPLAY_CHANGE_NOTIFICATION(
                        (__int64)v30,
                        v14,
                        (__int64)a4,
                        a5,
                        a6,
                        a7);
                v13 = (int)CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
                             a9,
                             v15,
                             v16) >= 0;
                PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION((PENDING_DISPLAY_CHANGE_NOTIFICATION *)v30);
              }
            }
          }
        }
        if ( !v13 )
        {
          v23 = v22;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v23);
          v24 = v21;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v24);
          v25 = i;
          v26 = a5;
          v27 = a6;
          v28 = a7;
          Windows::Internal::ComTaskPool::QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___(
            v18,
            v17,
            a1,
            (__int64)&v23);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
}
