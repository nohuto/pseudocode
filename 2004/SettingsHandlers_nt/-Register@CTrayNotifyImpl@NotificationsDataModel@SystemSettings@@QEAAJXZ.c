/*
 * XREFs of ?Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B9394
 * Callers:
 *     ?OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ @ 0x1800B8D50 (-OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ.c)
 *     ?OnResuming@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@@0@Z @ 0x1800B9330 (-OnResuming@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Register(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  HRESULT Instance; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  if ( !this[4].Ptr )
  {
    Instance = CoCreateInstance(&CLSID_TrayNotify, 0LL, 4u, &GUID_d133ce13_3537_48ba_93a7_afcd5d2053b4, &this[4].Ptr);
    v4 = Instance;
    if ( Instance < 0 )
    {
      v5 = 184LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)(unsigned int)Instance);
      goto LABEL_9;
    }
  }
  if ( !LODWORD(this[3].Ptr) )
  {
    Instance = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK *))(*(_QWORD *)this[4].Ptr + 24LL))(this[4].Ptr, this);
    v4 = Instance;
    if ( Instance < 0 )
    {
      v5 = 189LL;
      goto LABEL_7;
    }
  }
  v4 = 0;
LABEL_9:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v4;
}
