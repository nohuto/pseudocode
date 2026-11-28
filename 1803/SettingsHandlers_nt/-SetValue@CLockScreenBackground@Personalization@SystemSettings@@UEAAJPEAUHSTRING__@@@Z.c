/*
 * XREFs of ?SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18018D440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___ @ 0x1800279E0 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_78304fa1fdd572e2ab51f23c1c705.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x180058ABC (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??$LockScreenBackgroundImageSetFromHistory@AEAU_GUID@@AEA_NPEBG@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEA_N$$QEAPEBG@Z @ 0x18018C418 (--$LockScreenBackgroundImageSetFromHistory@AEAU_GUID@@AEA_NPEBG@ThemeSettingsTelemetry@@SAXAEAU_.c)
 *     ?_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18018D6EC (-_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::SetValue(
        SystemSettings::Personalization::CLockScreenBackground *this,
        HSTRING string)
{
  _BYTE *v4; // r14
  const WCHAR *StringRawBuffer; // rbx
  HRESULT v6; // edi
  __int64 v7; // rbx
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h] BYREF
  void *ppv; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE *v13[3]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v14; // [rsp+70h] [rbp-98h] BYREF
  WCHAR StringValue[264]; // [rsp+88h] [rbp-80h] BYREF

  v13[1] = (_BYTE *)-2LL;
  v4 = (char *)this + 312;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
  v13[2] = v4;
  LOBYTE(v9) = 1;
  v13[0] = &v9;
  SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___(
    (__int64)&g_LockScreenBackgroundUpdatingSingleton,
    v13);
  ppv = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = SHCreateItemFromParsingName(StringRawBuffer, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( ThemeSettingsTelemetry::IsEnabled()
    && (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\web\\screen", StringValue, 260LL) )
  {
    LOBYTE(v9) = FindStringOrdinal(0x100000u, StringRawBuffer, -1, StringValue, -1, 1) == 0;
    (*(void (__fastcall **)(char *, __int128 *))(*((_QWORD *)this + 2) + 48LL))((char *)this + 16, &v14);
    v13[0] = (_BYTE *)((unsigned __int64)(StringRawBuffer + 2) & -(__int64)((_BYTE)v9 != 0));
    ThemeSettingsTelemetry::LockScreenBackgroundImageSetFromHistory<_GUID &,bool &,unsigned short const *>(
      &v14,
      (__int64)&v9,
      (const WCHAR **)v13);
  }
  v10 = 0LL;
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v6 = CreateStorageItemFromShellItem_FullTrustCaller(ppv, 0LL, &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea, &v10);
    if ( v6 >= 0 && !*((_QWORD *)this + 36) )
      v6 = SystemSettings::Personalization::CLockScreenBackground::_InitializeLockScreenInterfaces(this);
  }
  v12 = 0LL;
  if ( v6 >= 0 )
  {
    v7 = *((_QWORD *)this + 36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, v10, &v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( v4 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return (unsigned int)v6;
}
