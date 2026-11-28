/*
 * XREFs of _lambda_cd3a7c934a8972da93916929ed6f73f0_::operator() @ 0x180431808
 * Callers:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_cd3a7c934a8972da93916929ed6f73f0___ @ 0x18043150C (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_cd3a7c934a8972da93916929ed6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_cd3a7c934a8972da93916929ed6f73f0_::operator()(
        IImmersiveApplication *pApplication,
        bool *pfContinue,
        _BYTE *a3)
{
  int v6; // ebx
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spApplicationWindow; // [rsp+48h] [rbp+10h] BYREF
  HWND__ *hwnd; // [rsp+58h] [rbp+20h] BYREF

  spApplicationWindow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spApplicationWindow);
  v6 = (*(__int64 (__fastcall **)(bool *, _QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> *))(*(_QWORD *)pfContinue + 24LL))(
         pfContinue,
         0LL,
         &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
         &spApplicationWindow);
  if ( v6 >= 0 )
  {
    v6 = spApplicationWindow.ptr_->GetNativeWindow(spApplicationWindow.ptr_, &hwnd);
    if ( v6 >= 0 )
    {
      LOBYTE(pApplication->QueryInterface) = GetPropW(hwnd, L"PROP_APPWINDOW_BLOCK_UNTRUSTED_LAUNCHES") != 0LL;
      *a3 = pApplication->QueryInterface;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spApplicationWindow);
  return (unsigned int)v6;
}
