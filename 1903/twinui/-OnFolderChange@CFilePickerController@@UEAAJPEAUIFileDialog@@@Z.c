/*
 * XREFs of ?OnFolderChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x18034F590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x180336F44 (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 */

__int64 __fastcall CFilePickerController::OnFolderChange(CFilePickerController *this, IFileDialog *dialog)
{
  __int64 v2; // rbx
  IShellItem **p_spExtensionsOrCondition; // rsi
  CPickerController *v5; // rcx
  HRESULT ThemeColorsForShellItem; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)&this->_pltLocation;
  p_spExtensionsOrCondition = (IShellItem **)&this->_viewFilterFactory._spExtensionsOrCondition;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_viewFilterFactory._spExtensionsOrCondition);
  ThemeColorsForShellItem = (*(__int64 (__fastcall **)(__int64, IShellItem **))(*(_QWORD *)v2 + 104LL))(
                              v2,
                              p_spExtensionsOrCondition);
  if ( ThemeColorsForShellItem < 0 )
  {
    v7 = 1918;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\picker\\filepickercontroller.cpp",
      ThemeColorsForShellItem);
    return (unsigned int)ThemeColorsForShellItem;
  }
  ThemeColorsForShellItem = CPickerController::GetThemeColorsForShellItem(
                              v5,
                              *p_spExtensionsOrCondition,
                              (unsigned int *)&this->m_dXGIDevice,
                              (unsigned int *)&this->m_dXGIDevice.ptr_ + 1);
  if ( ThemeColorsForShellItem < 0 )
  {
    v7 = 1922;
    goto LABEL_3;
  }
  return 0LL;
}
