/*
 * XREFs of ?_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x180013758
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x1800132A0 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CheckProcessCapability@CallerIdentity@@YAJKPEBGPEA_N@Z @ 0x18000E970 (-CheckProcessCapability@CallerIdentity@@YAJKPEBGPEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
char __fastcall CAppCrusher::_HasConfirmAppCloseCapability(CAppCrusher *this, IImmersiveApplication *pApp)
{
  char v2; // di
  wchar_t *v4; // rdx
  CAppCrusher *fHasCapability; // [rsp+40h] [rbp+8h] OVERLAPPED BYREF
  unsigned int dwProcessId; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spWindow; // [rsp+50h] [rbp+18h] BYREF

  fHasCapability = this;
  v2 = 0;
  LOBYTE(fHasCapability) = 0;
  spWindow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
  if ( pApp->GetWindows(pApp, IAGWF_STRONGLY_NAMED, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&spWindow) >= 0
    && spWindow.ptr_->GetProcessId(spWindow.ptr_, &dwProcessId) >= 0 )
  {
    CallerIdentity::CheckProcessCapability(dwProcessId, v4, (bool *)&fHasCapability);
    v2 = (char)fHasCapability;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
  return v2;
}
