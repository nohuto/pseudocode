/*
 * XREFs of ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x180182940
 * Callers:
 *     ?GetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017F190 (-GetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA_NXZ @ 0x18017FA00 (-GetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x180182410 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z @ 0x180182734 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K.c)
 *     ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801828DC (-IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Register@UIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@SmartCookie@@QEAAJPEAUIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@Z @ 0x180182BF4 (--$Register@UIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPE.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  HRESULT v1; // eax
  unsigned __int32 v2; // ebx
  __int64 v3; // rdx
  LPVOID v4; // rbx
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v5; // rcx
  LPVOID v6; // rcx
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v7; // rcx
  __int64 v9; // rcx
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v10; // rdx
  __int64 v11; // rbx
  LPVOID v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v14; // [rsp+50h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+18h] BYREF

  v14 = this;
  if ( qword_180395700 )
    return 0LL;
  v14 = 0LL;
  ppv = 0LL;
  v1 = CoCreateInstance(&CLSID_ImmersiveShellBroker, 0LL, 4u, &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c, &ppv);
  v2 = v1;
  if ( v1 >= 0 )
  {
    v4 = ppv;
    v5 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(SystemSettings::Taskbar::TaskbarSettingsSingleton *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v1 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, SystemSettings::Taskbar::TaskbarSettingsSingleton **))(*(_QWORD *)v4 + 96LL))(
           v4,
           &GUID_9f3d053f_b33d_4d90_8feb_a45150a259fd,
           &GUID_9f3d053f_b33d_4d90_8feb_a45150a259fd,
           &v14);
    v2 = v1;
    if ( v1 < 0 )
    {
      v3 = 288LL;
      goto LABEL_8;
    }
    SmartCookie::Register<IMyPeopleSettingsBroker,long (IMyPeopleSettingsBroker::*)(IMyPeopleSettingsListener *,unsigned long *),long (IMyPeopleSettingsBroker::*)(unsigned long),SystemSettings::Taskbar::TaskbarSettingsSingleton *>(
      &unk_180395708,
      v14);
    v9 = qword_180395700;
    v10 = v14;
    if ( (SystemSettings::Taskbar::TaskbarSettingsSingleton *)qword_180395700 != v14 )
    {
      v11 = (__int64)v14;
      if ( v14 )
      {
        (*(void (__fastcall **)(SystemSettings::Taskbar::TaskbarSettingsSingleton *))(*(_QWORD *)v14 + 8LL))(v14);
        v10 = v14;
        v9 = qword_180395700;
      }
      qword_180395700 = v11;
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        v10 = v14;
      }
    }
    v12 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
      v10 = v14;
    }
    if ( v10 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(SystemSettings::Taskbar::TaskbarSettingsSingleton *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return 0LL;
  }
  v3 = 287LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
    (const char *)(unsigned int)v1);
  v6 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(SystemSettings::Taskbar::TaskbarSettingsSingleton *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v2;
}
