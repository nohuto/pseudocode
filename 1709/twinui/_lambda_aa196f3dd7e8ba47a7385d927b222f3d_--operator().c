/*
 * XREFs of _lambda_aa196f3dd7e8ba47a7385d927b222f3d_::operator() @ 0x18049012C
 * Callers:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_aa196f3dd7e8ba47a7385d927b222f3d___ @ 0x18048FE3C (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_aa196f3dd7e8ba47a7385d927b2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_aa196f3dd7e8ba47a7385d927b222f3d_::operator()(
        IImmersiveApplication *pApplication,
        bool *pfContinue,
        _BYTE *a3)
{
  int v6; // ebx
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spApplicationWindow; // [rsp+48h] [rbp+10h] BYREF
  HWND__ *hwnd; // [rsp+58h] [rbp+20h] BYREF

  spApplicationWindow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spApplicationWindow);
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
      LOBYTE(pApplication[1].QueryInterface) = GetPropW(hwnd, L"PROP_APPWINDOW_BLOCK_UNTRUSTED_LAUNCHES") != 0LL;
      *a3 = pApplication[1].QueryInterface;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spApplicationWindow);
  return (unsigned int)v6;
}
