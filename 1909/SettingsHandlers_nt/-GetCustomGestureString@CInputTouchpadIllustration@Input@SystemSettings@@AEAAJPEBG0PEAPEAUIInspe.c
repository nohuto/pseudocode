/*
 * XREFs of ?GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x180194D1C
 * Callers:
 *     ?GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180194FA0 (-GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800ADA84 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800DBD8C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_SLIDE_SETS@@PEBGPEAPEAUIInspectable@@@Z @ 0x180194ED0 (-GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_S.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadIllustration::GetCustomGestureString(
        SystemSettings::Input::CInputTouchpadIllustration *this,
        size_t *a2,
        size_t *a3,
        struct IInspectable **a4)
{
  __int64 v4; // r14
  int GestureSetString; // ebx
  __int64 v10; // rdx
  __int64 v12; // rcx
  _DWORD *v13; // rax
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  int v16; // eax
  __int64 v17; // rdx
  struct IInspectable *v18; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v19; // [rsp+28h] [rbp-58h] BYREF
  unsigned __int16 v20[32]; // [rsp+30h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = *((_QWORD *)this + 11);
  memset_0(v20, 0, sizeof(v20));
  GestureSetString = StringCchCatW(v20, 32LL, a2);
  if ( GestureSetString < 0 )
  {
    v10 = 154LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
      (const char *)(unsigned int)GestureSetString);
    return (unsigned int)GestureSetString;
  }
  GestureSetString = StringCchCatW(v20, 32LL, a3);
  if ( GestureSetString < 0 )
  {
    v10 = 155LL;
    goto LABEL_3;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         (const WCHAR *)v20,
         &v19) >= 0 )
  {
    v13 = &unk_180268B58;
    v14 = 0;
    while ( *v13 != v19 )
    {
      ++v14;
      v13 += 4;
      if ( v14 >= 0x14 )
      {
        GestureSetString = -2147467259;
        v10 = 175LL;
        goto LABEL_3;
      }
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v16 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v14 + 30), &v18, v15);
    GestureSetString = v16;
    if ( v16 >= 0 )
    {
      v16 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))v18->lpVtbl->QueryInterface)(
              v18,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a4);
      GestureSetString = v16;
      if ( v16 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        return 0LL;
      }
      v17 = 180LL;
    }
    else
    {
      v17 = 179LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    return (unsigned int)GestureSetString;
  }
  GestureSetString = SystemSettings::Input::CInputTouchpadIllustration::GetGestureSetString(
                       v12,
                       *(unsigned int *)(v4 + 40),
                       a3,
                       a4);
  if ( GestureSetString < 0 )
  {
    v10 = 162LL;
    goto LABEL_3;
  }
  return 0LL;
}
