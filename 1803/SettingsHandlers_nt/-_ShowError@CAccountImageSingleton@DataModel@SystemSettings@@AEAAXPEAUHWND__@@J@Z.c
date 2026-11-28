/*
 * XREFs of ?_ShowError@CAccountImageSingleton@DataModel@SystemSettings@@AEAAXPEAUHWND__@@J@Z @ 0x1801DAE54
 * Callers:
 *     ?SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801D90E8 (-SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageF.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CAccountImageSingleton::_ShowError(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        HWND a2,
        unsigned int a3)
{
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+68h] [rbp+20h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_UserTileStore, 0LL, 1u, &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc, &ppv) >= 0 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(ppv, &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1, &v6) >= 0
      && (*(int (__fastcall **)(__int64, HWND))(*(_QWORD *)v6 + 24LL))(v6, a2) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 128LL))(ppv, a3);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
