/*
 * XREFs of ?Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x180456D50
 * Callers:
 *     ?Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x180456C58 (-Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     CActionWidget::Initialize__lambda_be963c1975a55d2891aed7ce4d099891___ @ 0x180456AA0 (CActionWidget--Initialize__lambda_be963c1975a55d2891aed7ce4d099891___.c)
 */

__int64 __fastcall CSettingItemActionWidget::Initialize(
        CSettingItemActionWidget *this,
        HWND__ *hwndApplication,
        unsigned int uiCommandIndex,
        const wchar_t *pszSettingsCommandTitle)
{
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAccId; // [rsp+30h] [rbp-28h] BYREF

  memset(&spszAccId, 0, sizeof(spszAccId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    &spszAccId,
    (wchar_t *)L"%s%u",
    L"eApplicationCommandButton",
    uiCommandIndex + 1);
  *(_QWORD *)&v9 = hwndApplication;
  DWORD2(v9) = uiCommandIndex;
  LODWORD(hwndApplication) = CActionWidget::Initialize__lambda_be963c1975a55d2891aed7ce4d099891___(
                               (const wchar_t *)this,
                               pszSettingsCommandTitle,
                               (CSettingItemActionWidget::Initialize::__l2::<lambda_be963c1975a55d2891aed7ce4d099891> *)spszAccId._pszStringData,
                               &v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAccId);
  return (unsigned int)hwndApplication;
}
