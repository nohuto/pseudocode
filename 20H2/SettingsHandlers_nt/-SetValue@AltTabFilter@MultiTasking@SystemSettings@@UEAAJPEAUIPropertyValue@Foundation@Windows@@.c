/*
 * XREFs of ?SetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180187B60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169C8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005C1B8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005C368 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800962E4 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??$WindowTabAltTabFilterChanged@AEAKAEAK@MultitaskingSettingsTelemetry@@SAXAEAK0@Z @ 0x180188230 (--$WindowTabAltTabFilterChanged@AEAKAEAK@MultitaskingSettingsTelemetry@@SAXAEAK0@Z.c)
 *     SHRegGetUSDWORDW @ 0x1801D2D0C (SHRegGetUSDWORDW.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::MultiTasking::AltTabFilter::SetValue(
        SystemSettings::MultiTasking::AltTabFilter *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int ImmersiveShellComponentInterface; // ebx
  unsigned __int16 **v4; // r8
  __int64 v5; // rdx
  unsigned int v6; // edi
  SystemSettings::DataModel **i; // rsi
  int ResourceStringById; // eax
  const WCHAR *StringRawBuffer; // rax
  WCHAR *v10; // rbx
  unsigned int v11; // edi
  int v13; // eax
  __int64 *v14; // r8
  void **v15; // r9
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  HSTRING string[2]; // [rsp+30h] [rbp-30h] BYREF
  LPCWCH lpString1[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v22; // [rsp+98h] [rbp+38h] BYREF
  unsigned int v23; // [rsp+A0h] [rbp+40h] BYREF
  int USDWORDW; // [rsp+A8h] [rbp+48h] BYREF

  string[1] = (HSTRING)-2LL;
  ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
                                       a2,
                                       string);
  if ( ImmersiveShellComponentInterface >= 0 )
  {
    v6 = 0;
    for ( i = (SystemSettings::DataModel **)&off_180291D78; ; i += 2 )
    {
      lpString1[0] = 0LL;
      lpString1[1] = (LPCWCH)-1LL;
      lpString1[2] = (LPCWCH)-1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*i, (unsigned __int16 **)lpString1, v4);
      ImmersiveShellComponentInterface = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x194,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
          (const char *)(unsigned int)ResourceStringById);
        if ( lpString1[0] )
          CoTaskMemFree((LPVOID)lpString1[0]);
        return (unsigned int)ImmersiveShellComponentInterface;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
      v10 = (WCHAR *)lpString1[0];
      if ( CompareStringOrdinal(lpString1[0], -1, StringRawBuffer, -1, 0) == 2 )
        break;
      if ( v10 )
        CoTaskMemFree(v10);
      if ( ++v6 >= 4 )
        return 2147942487LL;
    }
    v11 = *((_DWORD *)&unk_180291D70 + 4 * v6);
    v23 = v11;
    if ( v10 )
      CoTaskMemFree(v10);
    if ( v11 >= 4 )
      return 2147942487LL;
    USDWORDW = SHRegGetUSDWORDW(
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                 L"MultiTaskingAltTabFilter");
    v22 = v11;
    v13 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"MultiTaskingAltTabFilter",
            4u,
            (BYTE *)&v22,
            4u);
    ImmersiveShellComponentInterface = (unsigned __int16)v13 | 0x80070000;
    if ( v13 <= 0 )
      ImmersiveShellComponentInterface = v13;
    if ( ImmersiveShellComponentInterface < 0 )
    {
      v5 = 419LL;
      goto LABEL_3;
    }
    MultitaskingSettingsTelemetry::WindowTabAltTabFilterChanged<unsigned long &,unsigned long &>(&USDWORDW, &v23);
    ImmersiveShellComponentInterface = *((_QWORD *)this + 26) == 0LL ? 0x8007000E : 0;
    if ( !*((_QWORD *)this + 26) )
    {
      v14 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)this + 26);
      ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                           (SystemSettings::DataModel *)&unk_1802E34D0,
                                           &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                                           (const struct _GUID *)v14,
                                           v15);
    }
    if ( ImmersiveShellComponentInterface >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 26) + 24LL))(*((_QWORD *)this + 26), 13LL);
      ImmersiveShellComponentInterface = v18;
      if ( v18 >= 0 )
      {
        ImmersiveShellComponentInterface = 0;
        goto LABEL_27;
      }
      v16 = (unsigned int)v18;
      v17 = 429LL;
    }
    else
    {
      v16 = (unsigned int)ImmersiveShellComponentInterface;
      v17 = 428LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
      (const char *)v16);
LABEL_27:
    if ( ImmersiveShellComponentInterface < 0 )
    {
      v5 = 421LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  v5 = 398LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
    (const char *)(unsigned int)ImmersiveShellComponentInterface);
  return (unsigned int)ImmersiveShellComponentInterface;
}
