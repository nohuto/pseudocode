/*
 * XREFs of ?HolographicStartMiracastDisplayDeviceEx@@YA?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRACAST_START@@@Z @ 0x18041C0A4
 * Callers:
 *     StartMiracastDisplayDeviceWithActivityId @ 0x18041C1C8 (StartMiracastDisplayDeviceWithActivityId.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z @ 0x1801296D8 (--$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z.c)
 */

__int64 __fastcall HolographicStartMiracastDisplayDeviceEx(_D3DKMT_MIRACAST_START *pStart)
{
  D3DKMT_MIRACAST_DEVICE_STATUS v2; // edi
  HSTRING__ *hstr; // rbx
  void *hEvent; // r8
  Windows::Internal::Holographic::Miracast::IHolographicMiracastControlStatics_vtbl *v5; // rax
  D3DKMT_MIRACAST_DEVICE_STATUS Status; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::Wrappers::HString deviceId; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Holographic::Miracast::IHolographicMiracastControlStatics> spHoloMiracastControl; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v10; // [rsp+50h] [rbp-30h] BYREF

  spHoloMiracastControl.ptr_ = 0LL;
  v10.hstr_ = 0LL;
  v2 = D3DKMT_MIRACAST_DEVICE_STATUS_UNKOWN_ERROR;
  Status = D3DKMT_MIRACAST_DEVICE_STATUS_UNKOWN_ERROR;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v10,
    RuntimeClass_Windows_Internal_Holographic_Miracast_HolographicMiracastControl,
    0x41u,
    0x40u);
  hstr = v10.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHoloMiracastControl);
  deviceId.hstr_ = 0LL;
  if ( (int)RoGetActivationFactory(hstr, &GUID_3ce0a8d5_e118_4188_aa0d_706e847f5fdc, &spHoloMiracastControl) < 0
    || Microsoft::WRL::Wrappers::HString::Set<260>(&deviceId, (wchar_t (*)[260])pStart->MiracastDisplayDevice) < 0
    || (hEvent = pStart->hEvent,
        v5 = spHoloMiracastControl.ptr_->__vftable,
        *(_GUID *)&v10.header_.Reserved.Reserved1 = pStart->ActivityId,
        ((int (__fastcall *)(Windows::Internal::Holographic::Miracast::IHolographicMiracastControlStatics *, HSTRING__ *, void *, Microsoft::WRL::Wrappers::HStringReference *, D3DKMT_MIRACAST_DEVICE_STATUS *))v5->StartHolographicMiracastDevice)(
          spHoloMiracastControl.ptr_,
          deviceId.hstr_,
          hEvent,
          &v10,
          &Status) < 0) )
  {
    Status = D3DKMT_MIRACAST_DEVICE_STATUS_UNKOWN_ERROR;
  }
  else
  {
    v2 = Status;
  }
  WindowsDeleteString(deviceId.hstr_);
  deviceId.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHoloMiracastControl);
  return (unsigned int)v2;
}
