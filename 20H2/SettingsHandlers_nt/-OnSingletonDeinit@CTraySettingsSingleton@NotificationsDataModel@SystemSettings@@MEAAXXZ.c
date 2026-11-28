/*
 * XREFs of ?OnSingletonDeinit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x1800B8910
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F58 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B8CAC (-Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSingletonDeinit(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  HRESULT v2; // eax
  __int64 v3; // rcx
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v4; // rcx
  __int64 v5; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+48h] [rbp-18h] BYREF

  v6[1] = -2LL;
  if ( *((_QWORD *)this + 23) || *((_QWORD *)this + 24) )
  {
    v6[0] = 0LL;
    string = 0LL;
    v2 = WindowsCreateStringReference(L"Windows.ApplicationModel.Core.CoreApplication", 0x2Du, &hstringHeader, &string);
    if ( v2 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
      JUMPOUT(0x1800B8AB0LL);
    }
    if ( (int)RoGetActivationFactory(string, &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1, v6) >= 0 )
    {
      if ( *((_QWORD *)this + 23) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v6[0] + 64LL))(v6[0], *((_QWORD *)this + 23));
        *((_QWORD *)this + 23) = 0LL;
      }
      if ( *((_QWORD *)this + 24) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v6[0] + 80LL))(v6[0], *((_QWORD *)this + 24));
        *((_QWORD *)this + 24) = 0LL;
      }
    }
    v3 = v6[0];
    if ( v6[0] )
    {
      v6[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  _m_prefetchw((char *)this + 180);
  if ( _InterlockedOr((volatile signed __int32 *)this + 45, 0) )
  {
    _InterlockedExchange((volatile __int32 *)this + 45, 0);
    v4 = (SystemSettings::NotificationsDataModel::CTrayNotifyImpl *)*((_QWORD *)this + 21);
    if ( v4 )
    {
      SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Unregister(v4);
      v5 = *((_QWORD *)this + 21);
      if ( v5 )
      {
        *((_QWORD *)this + 21) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
  }
}
