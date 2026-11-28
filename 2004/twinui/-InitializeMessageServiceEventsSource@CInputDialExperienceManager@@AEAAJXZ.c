/*
 * XREFs of ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18007CC20
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x18007C7A0 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180052140 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x18007CDCC (-push_back@-$vector@KV-$allocator@K@std@@@std@@QEAAXAEBK@Z.c)
 *     ??1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18007CF68 (--1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007D0A8 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18007D1B0 (-StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAAXX.c)
 *     ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z @ 0x18007D2D8 (-RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z.c)
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ @ 0x18007D330 (-EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputDialExperienceManager::InitializeMessageServiceEventsSource(CInputDialExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int *v4; // rsi
  int v5; // eax
  HWND *v6; // rsi
  unsigned int v7; // edx
  CInputDialExperienceManager *v8; // rcx
  unsigned int v9; // r8d
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v15[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v14[1] = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"InitializeMessageServiceEventsSourceActivity");
  v15[0] = &InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::StartActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)v15);
  v2 = CInputDialExperienceManager::EnsureWindowMessageService(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    v11 = 1538LL;
  }
  else
  {
    v4 = (unsigned int *)&unk_18048CF78;
    while ( 1 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, _QWORD *))(**((_QWORD **)this + 64) + 24LL))(
             *((_QWORD *)this + 64),
             *v4,
             ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
             v14);
      v3 = v2;
      if ( v2 < 0 )
        break;
      std::vector<unsigned long>::push_back((char *)this + 520, v14);
      if ( ++v4 == (unsigned int *)&unk_18048CFAC )
      {
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 64))(
               *((_QWORD *)this + 64),
               &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc,
               &v13);
        v3 = v5;
        if ( v5 < 0 )
        {
          v12 = 1548LL;
        }
        else
        {
          v6 = (HWND *)((char *)this + 544);
          v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 32LL))(v13, (char *)this + 544);
          v3 = v5;
          if ( v5 < 0 )
          {
            v12 = 1549LL;
          }
          else
          {
            v5 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v8, v7, v9, *v6);
            v3 = v5;
            if ( v5 >= 0 )
            {
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 49) + 336LL) + 120LL) = *v6;
              wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v15);
              v3 = 0;
LABEL_9:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
              goto LABEL_10;
            }
            v12 = 1550LL;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)(unsigned int)v5);
        goto LABEL_9;
      }
    }
    v11 = 1543LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
LABEL_10:
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::~InitializeMessageServiceEventsSourceActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)v15);
  return v3;
}
