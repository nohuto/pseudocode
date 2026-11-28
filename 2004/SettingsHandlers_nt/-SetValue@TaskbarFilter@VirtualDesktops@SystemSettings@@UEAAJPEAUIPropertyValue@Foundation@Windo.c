/*
 * XREFs of ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180186CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005D218 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180096784 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ @ 0x18018643C (-Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?TaskbarFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z @ 0x1801865F4 (-TaskbarFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::VirtualDesktops::TaskbarFilter::SetValue(
        SystemSettings::VirtualDesktops::TaskbarFilter *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int ResourceStringById; // ebx
  unsigned __int16 **v3; // r8
  const WCHAR *StringRawBuffer; // rax
  unsigned __int8 v5; // si
  int v6; // eax
  __int64 *v7; // r8
  void **v8; // r9
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  VirtualDesktopsSettingsTelemetry *v11; // rcx
  LPCWCH lpString1[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+68h] [rbp+18h] BYREF
  HSTRING string; // [rsp+70h] [rbp+20h] BYREF

  ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
                         a2,
                         &string);
  if ( ResourceStringById >= 0 )
  {
    lpString1[0] = 0LL;
    lpString1[1] = (LPCWCH)-1LL;
    lpString1[2] = (LPCWCH)-1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_VirtualDesktops_TaskbarFilter_On",
                           (unsigned __int16 **)lpString1,
                           v3);
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v5 = CompareStringOrdinal(lpString1[0], -1, StringRawBuffer, -1, 0) == 2;
      LODWORD(v14) = v5;
      v6 = _RegSetKeyValue(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
             (const WCHAR *)L"VirtualDesktopTaskbarFilter",
             4u,
             (BYTE *)&v14,
             4u);
      ResourceStringById = (unsigned __int16)v6 | 0x80070000;
      if ( v6 <= 0 )
        ResourceStringById = v6;
      if ( ResourceStringById >= 0 )
      {
        v14 = 0LL;
        v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v14);
        ResourceStringById = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                               (SystemSettings::DataModel *)&unk_1802DFBC8,
                               &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                               (const struct _GUID *)v7,
                               v8);
        if ( ResourceStringById >= 0 )
          ResourceStringById = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, 6LL);
        v9 = v14;
        if ( v14 )
        {
          v14 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        v10 = (_DWORD *)*((_QWORD *)VirtualDesktopsSettingsTelemetry::Instance() + 1);
        if ( v10 && *v10 )
        {
          VirtualDesktopsSettingsTelemetry::Instance();
          VirtualDesktopsSettingsTelemetry::TaskbarFilterChanged_(v11, v5);
        }
      }
    }
    if ( lpString1[0] )
      CoTaskMemFree((LPVOID)lpString1[0]);
  }
  return (unsigned int)ResourceStringById;
}
