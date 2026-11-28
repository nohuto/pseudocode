/*
 * XREFs of ?SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18011C1F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x180053000 (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x180104B04 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18011C8E4 (-_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ??$LockScreenBackgroundImageSetFromHistory@AEAU_GUID@@AEA_NPEBG@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEA_N$$QEAPEBG@Z @ 0x18011CA84 (--$LockScreenBackgroundImageSetFromHistory@AEAU_GUID@@AEA_NPEBG@ThemeSettingsTelemetry@@SAXAEAU_.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::SetValue(
        SystemSettings::Personalization::CLockScreenBackground *this,
        HSTRING string)
{
  _BYTE *v4; // r15
  const WCHAR *StringRawBuffer; // rbx
  __int64 *v6; // rax
  HRESULT v7; // esi
  _DWORD *v8; // rcx
  int StringOrdinal; // edi
  const WCHAR *v10; // rbx
  const WCHAR *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE *v20[3]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v21[24]; // [rsp+70h] [rbp-98h] BYREF
  WCHAR StringValue[264]; // [rsp+88h] [rbp-80h] BYREF

  v20[1] = (_BYTE *)-2LL;
  v4 = (char *)this + 312;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
  v20[2] = v4;
  LOBYTE(v16) = 1;
  v20[0] = &v16;
  SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
    (__int64)&g_LockScreenBackgroundUpdatingSingleton,
    v20);
  v18 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v18);
  v7 = SHCreateItemFromParsingName(StringRawBuffer, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v6);
  v8 = (_DWORD *)*((_QWORD *)ThemeSettingsTelemetry::Instance() + 1);
  if ( v8 && *v8 && (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\web\\screen", StringValue, 260LL) )
  {
    StringOrdinal = FindStringOrdinal(0x100000u, StringRawBuffer, -1, StringValue, -1, 1);
    LOBYTE(v16) = StringOrdinal == 0;
    v10 = StringRawBuffer + 2;
    (*(void (__fastcall **)(char *, _BYTE *))(*((_QWORD *)this + 2) + 48LL))((char *)this + 16, v21);
    v11 = 0LL;
    if ( !StringOrdinal )
      v11 = v10;
    v20[0] = v11;
    ThemeSettingsTelemetry::LockScreenBackgroundImageSetFromHistory<_GUID &,bool &,unsigned short const *>(
      v21,
      &v16,
      v20);
  }
  v17 = 0LL;
  if ( v7 >= 0 )
  {
    v7 = CreateStorageItemFromShellItem_FullTrustCaller(v18, 0LL, &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea, &v17);
    if ( v7 >= 0 && !*((_QWORD *)this + 36) )
      v7 = SystemSettings::Personalization::CLockScreenBackground::_InitializeLockScreenInterfaces(this);
  }
  v12 = 0LL;
  v19 = 0LL;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**((_QWORD **)this + 36) + 64LL))(
           *((_QWORD *)this + 36),
           v17,
           &v19);
    v12 = v19;
  }
  if ( v12 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( v4 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return (unsigned int)v7;
}
