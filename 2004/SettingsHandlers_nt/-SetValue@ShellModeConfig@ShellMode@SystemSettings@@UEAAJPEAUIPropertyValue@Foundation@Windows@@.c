/*
 * XREFs of ?SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180094860
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005D218 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z @ 0x180093844 (-ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z.c)
 *     ?Instance@ShellModeSettingsTelemetry@@KAPEAV1@XZ @ 0x1800938D8 (-Instance@ShellModeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ @ 0x180094AE4 (-InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180096784 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ShellMode::ShellModeConfig::SetValue(
        SystemSettings::ShellMode::ShellModeConfig *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int inited; // ebx
  unsigned int v5; // esi
  __int64 i; // rdi
  const WCHAR *v7; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 *v9; // rax
  void **v10; // r9
  int ImmersiveShellComponentInterface; // r14d
  int v12; // eax
  unsigned int v13; // edi
  _DWORD *v14; // rcx
  ShellModeSettingsTelemetry *v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v20; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v21; // [rsp+88h] [rbp+38h] BYREF

  string[1] = (HSTRING)-2LL;
  inited = SystemSettings::ShellMode::ShellModeConfig::InitPossibleValues(this);
  if ( inited >= 0 )
  {
    inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
               a2,
               string);
    if ( inited >= 0 )
    {
      v5 = 3;
      for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
      {
        v7 = (const WCHAR *)*((_QWORD *)this + 3 * i + 26);
        StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
        if ( CompareStringOrdinal(v7, -1, StringRawBuffer, -1, 0) == 2 )
        {
          v5 = i;
          break;
        }
      }
      v18 = 0LL;
      v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v18);
      ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                           (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                           (const struct _GUID *)v9,
                                           v10);
      v20 = 0;
      if ( ImmersiveShellComponentInterface >= 0 )
        ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v18 + 48LL))(
                                             v18,
                                             &v20,
                                             &v21);
      inited = v5 >= 3 ? 0x80004005 : 0;
      if ( v5 < 3 )
      {
        v21 = v5;
        v12 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                (const WCHAR *)L"ConvertibleSlateModePromptPreference",
                4u,
                (BYTE *)&v21,
                4u);
        inited = (unsigned __int16)v12 | 0x80070000;
        if ( v12 <= 0 )
          inited = v12;
        if ( inited >= 0 )
        {
          v13 = -1;
          if ( ImmersiveShellComponentInterface >= 0 )
            v13 = v20;
          v14 = (_DWORD *)*((_QWORD *)ShellModeSettingsTelemetry::Instance() + 1);
          if ( v14 && *v14 )
          {
            ShellModeSettingsTelemetry::Instance();
            ShellModeSettingsTelemetry::ShellModePreferenceSettingChanged_(v15, v13, v5);
          }
        }
      }
      v16 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
  }
  return (unsigned int)inited;
}
