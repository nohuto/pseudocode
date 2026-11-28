/*
 * XREFs of ??1InputDialMenuStateModel@@QEAA@XZ @ 0x18024BC78
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x180062B74 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VInputDialMenuStateModel@@U?$default_delete@VInputDialMenuStateModel@@@std@@@std@@QEAA@XZ @ 0x18024BA14 (--1-$unique_ptr@VInputDialMenuStateModel@@U-$default_delete@VInputDialMenuStateModel@@@std@@@std.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x18024BA48 (--1CInputDialExperienceManager@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180068100 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18024BD78 (--1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18024BDA4 (--1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 */

void __fastcall InputDialMenuStateModel::~InputDialMenuStateModel(InputDialMenuStateModel *this)
{
  std::_Ref_count_base *v2; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 156);
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity((InputDialMenuStateModel *)((char *)this + 936));
  InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDialMenuStateModel *)((char *)this + 616));
  std::wstring::_Tidy((void **)this + 71, 1, 0LL);
  std::wstring::_Tidy((void **)this + 67, 1, 0LL);
  std::wstring::_Tidy((void **)this + 61, 1, 0LL);
  std::wstring::_Tidy((void **)this + 55, 1, 0LL);
  std::wstring::_Tidy((void **)this + 51, 1, 0LL);
  std::wstring::_Tidy((void **)this + 45, 1, 0LL);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 44);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  AppCustomizedMenuMap::~AppCustomizedMenuMap((InputDialMenuStateModel *)((char *)this + 8));
}
