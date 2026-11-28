/*
 * XREFs of ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x1801E80EC
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x1801ECD30 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801E5648 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1801E6064 (--1InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ @ 0x1801E79C8 (-EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?StartActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1801EC820 (-StartActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801ECE84 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x18020AAB4 (-push_back@-$vector@KV-$allocator@K@std@@@std@@QEAAXAEBK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::InitializeDisplayChangeNotification(CInputDialExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  _BYTE v6[8]; // [rsp+30h] [rbp-168h] BYREF
  __int64 v7; // [rsp+38h] [rbp-160h]
  _QWORD v8[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v7 = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v8,
    (__int64)"InitializeDisplayChangeNotificationActivity");
  v8[0] = &InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::StartActivity((InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity *)v8);
  v2 = CInputDialExperienceManager::EnsureWindowMessageService(this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, _BYTE *))(**((_QWORD **)this + 63) + 24LL))(
           *((_QWORD *)this + 63),
           126LL,
           ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
           v6);
    v3 = v2;
    if ( v2 >= 0 )
    {
      std::vector<unsigned long>::push_back((char *)this + 512, v6);
      wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v8);
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 1500LL;
  }
  else
  {
    v4 = 1498LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
LABEL_7:
  InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::~InitializeDisplayChangeNotificationActivity((InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity *)v8);
  return v3;
}
