/*
 * XREFs of ?OnSingletonDeinit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x1800F1A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180089E70 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800EF6B8 (--$GetActivationFactory@V-$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800F312C (-Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSingletonDeinit(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v4; // rcx
  __int64 v5[2]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h]

  v5[1] = -2LL;
  if ( *((_QWORD *)this + 23) || *((_QWORD *)this + 24) )
  {
    v5[0] = 0LL;
    v7 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.ApplicationModel.Core.CoreApplication",
      0x2Eu,
      0x2Du);
    if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplication>>(
                v7,
                v5) >= 0 )
    {
      if ( *((_QWORD *)this + 23) )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5[0] + 64LL))(v5[0], *((_QWORD *)this + 23));
        *((_QWORD *)this + 23) = 0LL;
      }
      if ( *((_QWORD *)this + 24) )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5[0] + 80LL))(v5[0], *((_QWORD *)this + 24));
        *((_QWORD *)this + 24) = 0LL;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  }
  _m_prefetchw((char *)this + 180);
  v2 = *((_DWORD *)this + 45);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)this + 45, v2, v2);
  }
  while ( v3 != v2 );
  if ( v2 )
  {
    _InterlockedExchange((volatile __int32 *)this + 45, 0);
    v4 = (SystemSettings::NotificationsDataModel::CTrayNotifyImpl *)*((_QWORD *)this + 21);
    if ( v4 )
    {
      SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Unregister(v4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
    }
  }
}
