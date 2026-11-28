/*
 * XREFs of ?_SetImage@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801DA860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___ @ 0x18002A400 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_78304fa1fdd572e2ab51f23c1c705.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??$LockScreenBackgroundImageSetFromPicker@AEAU_GUID@@AEAJ@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJ@Z @ 0x1801D58F8 (--$LockScreenBackgroundImageSetFromPicker@AEAU_GUID@@AEAJ@ThemeSettingsTelemetry@@SAXAEAU_GUID@@.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::_SetImage(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  LPVOID *ppv; // rbx
  HRESULT result; // eax
  LPVOID v7; // rbx
  _BYTE v8[4]; // [rsp+30h] [rbp-40h] BYREF
  int v9; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  _BYTE *v11[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v12; // [rsp+50h] [rbp-20h] BYREF

  v11[1] = (_BYTE *)-2LL;
  v9 = 0;
  ppv = (LPVOID *)((char *)this + 312);
  if ( *((_QWORD *)this + 39)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 39),
        result = CoCreateInstance(&CLSID_LockScreenStore, 0LL, 1u, &GUID_3ee9d3ad_b607_40ae_b426_7631d9821269, ppv),
        v9 = result,
        result >= 0) )
  {
    v8[0] = 1;
    v11[0] = v8;
    SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___(
      (__int64)g_LockScreenBackgroundUpdatingSingleton,
      v11);
    v10 = 0LL;
    v7 = *ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v9 = (*(__int64 (__fastcall **)(LPVOID, struct Windows::Storage::IStorageFile *, __int64 *))(*(_QWORD *)v7 + 64LL))(
           v7,
           a3,
           &v10);
    (*(void (__fastcall **)(char *, __int128 *))(*((_QWORD *)this + 2) + 48LL))((char *)this + 16, &v12);
    ThemeSettingsTelemetry::LockScreenBackgroundImageSetFromPicker<_GUID &,long &>(&v12, (__int64)&v9);
    if ( v9 < 0 )
    {
      v8[0] = 0;
      v11[0] = v8;
      SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___(
        (__int64)g_LockScreenBackgroundUpdatingSingleton,
        v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    return v9;
  }
  return result;
}
