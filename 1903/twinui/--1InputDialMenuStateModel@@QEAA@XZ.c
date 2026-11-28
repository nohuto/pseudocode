/*
 * XREFs of ??1InputDialMenuStateModel@@QEAA@XZ @ 0x180277294
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x180028F4C (--0CInputDialExperienceManager@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VInputDialMenuStateModel@@U?$default_delete@VInputDialMenuStateModel@@@std@@@std@@QEAA@XZ @ 0x180277030 (--1-$unique_ptr@VInputDialMenuStateModel@@U-$default_delete@VInputDialMenuStateModel@@@std@@@std.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x180277064 (--1CInputDialExperienceManager@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180277394 (--1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802773C0 (--1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 */

void __fastcall InputDialMenuStateModel::~InputDialMenuStateModel(InputDialMenuStateModel *this)
{
  std::_Ref_count_base *Rep; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spWICImagingFactory);
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity(&this->_menuDeactivationToHiddenActivity);
  InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity(&this->_menuActivationToShownActivity);
  std::wstring::_Tidy(&this->_selectedTool.ToolInfo.Text, 1, 0LL);
  std::wstring::_Tidy(&this->_selectedTool.ToolInfo.IconText, 1, 0LL);
  std::wstring::_Tidy(&this->_selectedTool.AppId, 1, 0LL);
  std::wstring::_Tidy(&this->_lastUsedTool.ToolInfo.Text, 1, 0LL);
  std::wstring::_Tidy(&this->_lastUsedTool.ToolInfo.IconText, 1, 0LL);
  std::wstring::_Tidy(&this->_lastUsedTool.AppId, 1, 0LL);
  Rep = this->_globalToolsHandler._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  AppCustomizedMenuMap::~AppCustomizedMenuMap(&this->_appCustomizedMenuMap);
}
