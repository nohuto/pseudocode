/*
 * XREFs of ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ @ 0x18033AEB0
 * Callers:
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x180354E70 (-v_PrepareForModal@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CPickerController::_InitializePLMNotificationComponents(CPickerController *this)
{
  bool v1; // al
  __int64 v3; // rbx
  IServiceProvider *ptr; // rdi
  HRESULT result; // eax

  v1 = 0;
  if ( !this->_spszPackageFamilyName._pszStringData )
    goto LABEL_10;
  v3 = 0LL;
  do
  {
    if ( (_DWORD)v3 )
      break;
    v1 = CompareStringOrdinal(
           this->_spszPackageFamilyName._pszStringData,
           -1,
           c_rgPackageIdsWithMultipleApps[v3],
           -1,
           1) == 2;
    v3 = 1LL;
  }
  while ( !v1 );
  if ( !v1
    || !this->_spszAppId._pszStringData
    || !this->_spImmersiveShell.ptr_
    && (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spImmersiveShell),
        CoCreateInstance(
          &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
          0LL,
          0x404u,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          (LPVOID *)&this->_spImmersiveShell.ptr_) < 0)
    || (ptr = this->_spImmersiveShell.ptr_,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spAppStateChangeOutOfProcNotificationService),
        result = ptr->QueryService(
                   ptr,
                   (const _GUID *)&SID_ProcessLifetimeManagerControl,
                   &GUID_48f4e2d1_eeba_461e_8f8f_6353da1a3aca,
                   (void **)&this->_spAppStateChangeOutOfProcNotificationService.ptr_),
        result < 0) )
  {
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spPkgDebugSettings);
    return CoCreateInstance(
             &CLSID_PackageDebugSettings,
             0LL,
             1u,
             &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1,
             (LPVOID *)&this->_spPkgDebugSettings.ptr_);
  }
  return result;
}
