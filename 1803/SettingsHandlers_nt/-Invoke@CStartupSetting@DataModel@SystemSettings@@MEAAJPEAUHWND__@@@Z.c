/*
 * XREFs of ?Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801C8C90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?GetScaledPhysicalRect@DataModel@SystemSettings@@YAXPEAUHWND__@@URect@Foundation@Windows@@PEAUtagRECT@@@Z @ 0x1801C8C30 (-GetScaledPhysicalRect@DataModel@SystemSettings@@YAXPEAUHWND__@@URect@Foundation@Windows@@PEAUta.c)
 *     ?_CloseFlyout@CStartupSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801C8DCC (-_CloseFlyout@CStartupSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801C8DFC (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CStartupSetting::Invoke(
        SystemSettings::DataModel::CStartupSetting *this,
        __int64 a2)
{
  int v4; // esi
  _QWORD *v5; // rbx
  __int64 v7[2]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v8; // [rsp+40h] [rbp-48h] BYREF
  tagRECT v9; // [rsp+50h] [rbp-38h] BYREF

  v7[1] = -2LL;
  v4 = SystemSettings::DataModel::CStartupSetting::_Initialize(this);
  if ( v4 >= 0 )
  {
    SystemSettings::DataModel::CStartupSetting::_CloseFlyout(this);
    v5 = (_QWORD *)((char *)this + 248);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
    if ( CoCreateInstance(
           &CLSID_AuthUIShutdownFlyout,
           0LL,
           1u,
           &GUID_36b1143f_d1db_4590_a855_b637d07e5d6b,
           (LPVOID *)this + 31) >= 0 )
    {
      v7[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
      if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v5)(*v5, &GUID_a8e1f9a8_d7f2_452d_a107_753fa8a4eab8, v7) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7[0] + 24LL))(v7[0], 4LL);
      v8 = *(_OWORD *)((char *)this + 184);
      SystemSettings::DataModel::GetScaledPhysicalRect(a2, (__int64)&v8, &v9);
      if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, tagRECT *))(*(_QWORD *)*v5 + 32LL))(
             *v5,
             33554436LL,
             a2,
             &v9) < 0 )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    }
  }
  return (unsigned int)v4;
}
