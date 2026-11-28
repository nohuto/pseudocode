/*
 * XREFs of ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x180091FB0
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x180091BD0 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001E4FC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003E1AC (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x18009224C (-push_back@-$vector@KV-$allocator@K@std@@@std@@QEAAXAEBK@Z.c)
 *     ??1InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180092410 (--1InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180092608 (-StartActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ @ 0x180092744 (-EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::InitializeDisplayChangeNotification(CInputDialExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  _BYTE v6[8]; // [rsp+30h] [rbp-168h] BYREF
  __int64 v7; // [rsp+38h] [rbp-160h]
  _QWORD v8[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v7 = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v8,
    (__int64)"InitializeDisplayChangeNotificationActivity");
  v8[0] = &InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::StartActivity((InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity *)v8);
  v2 = CInputDialExperienceManager::EnsureWindowMessageService(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 1498LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_4;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, _BYTE *))(**((_QWORD **)this + 62) + 24LL))(
         *((_QWORD *)this + 62),
         126LL,
         ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
         v6);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 1500LL;
    goto LABEL_7;
  }
  std::vector<unsigned long>::push_back((char *)this + 504, v6);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v8);
  v3 = 0;
LABEL_4:
  InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::~InitializeDisplayChangeNotificationActivity((InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity *)v8);
  return v3;
}
