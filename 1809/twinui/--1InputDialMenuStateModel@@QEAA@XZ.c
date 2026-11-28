/*
 * XREFs of ??1InputDialMenuStateModel@@QEAA@XZ @ 0x18025AB48
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18005B4E4 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VInputDialMenuStateModel@@U?$default_delete@VInputDialMenuStateModel@@@std@@@std@@QEAA@XZ @ 0x18025A8E8 (--1-$unique_ptr@VInputDialMenuStateModel@@U-$default_delete@VInputDialMenuStateModel@@@std@@@std.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x18025A91C (--1CInputDialExperienceManager@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18003CBF4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18025AC48 (--1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18025AC74 (--1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 */

void __fastcall InputDialMenuStateModel::~InputDialMenuStateModel(InputDialMenuStateModel *this)
{
  std::_Ref_count_base *v2; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 159);
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity((InputDialMenuStateModel *)((char *)this + 960));
  InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDialMenuStateModel *)((char *)this + 640));
  std::wstring::_Tidy((void **)this + 74, 1, 0LL);
  std::wstring::_Tidy((void **)this + 70, 1, 0LL);
  std::wstring::_Tidy((void **)this + 64, 1, 0LL);
  std::wstring::_Tidy((void **)this + 58, 1, 0LL);
  std::wstring::_Tidy((void **)this + 54, 1, 0LL);
  std::wstring::_Tidy((void **)this + 48, 1, 0LL);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 47);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  AppCustomizedMenuMap::~AppCustomizedMenuMap((InputDialMenuStateModel *)((char *)this + 8));
}
