/*
 * XREFs of ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x180423AD0
 * Callers:
 *     ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x180423A2C (-Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettings.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z @ 0x180421838 (--$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z.c)
 *     ??$IsSubclassOf@VTouchSwitch@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18042399C (--$IsSubclassOf@VTouchSwitch@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z @ 0x180423FAC (-_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z.c)
 */

__int64 __fastcall PermissionsToggleController::Initialize(
        PermissionsToggleController *this,
        struct DirectUI::Element *a2,
        struct IBooleanSetting *a3,
        struct ISettingsProvider *a4)
{
  struct IBooleanSetting *v4; // rax
  struct ISettingsProvider *v9; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v12; // rbx
  struct DirectUI::Element *v13; // rsi
  int v14; // ebx
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rbx
  __int64 v19; // rbx
  struct IBooleanSetting *v21; // [rsp+20h] [rbp-E0h] BYREF
  int v22; // [rsp+28h] [rbp-D8h] BYREF
  int v23; // [rsp+2Ch] [rbp-D4h] BYREF
  unsigned __int16 *v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h]
  __int64 v26; // [rsp+40h] [rbp-C0h]
  const unsigned __int16 *v27; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h]
  const unsigned __int16 *v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h]
  __int64 v32; // [rsp+70h] [rbp-90h]
  WCHAR v33[128]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[128]; // [rsp+180h] [rbp+80h] BYREF

  v4 = (struct IBooleanSetting *)*((_QWORD *)this + 1);
  if ( v4 != a3 )
  {
    if ( a3 )
    {
      (*(void (__fastcall **)(struct IBooleanSetting *))(*(_QWORD *)a3 + 8LL))(a3);
      v4 = (struct IBooleanSetting *)*((_QWORD *)this + 1);
    }
    v21 = v4;
    *((_QWORD *)this + 1) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  v9 = (struct ISettingsProvider *)*((_QWORD *)this + 2);
  if ( v9 != a4 )
  {
    if ( a4 )
    {
      (*(void (__fastcall **)(struct ISettingsProvider *))(*(_QWORD *)a4 + 8LL))(a4);
      v9 = (struct ISettingsProvider *)*((_QWORD *)this + 2);
    }
    v21 = v9;
    *((_QWORD *)this + 2) = a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  v10 = StrToID(L"eToggleSetting");
  Descendent = DirectUI::Element::FindDescendent(a2, v10);
  v12 = 0LL;
  v13 = Descendent;
  if ( Descendent && (unsigned int)IsSubclassOf<DirectUI::TouchSwitch>((__int64)Descendent) )
    v12 = v13;
  *((_QWORD *)this + 3) = v12;
  if ( v12 )
  {
    v15 = StrToID(L"eToggleError");
    v16 = DirectUI::Element::FindDescendent(a2, v15);
    v14 = ElementCast<DirectUI::RichText>((__int64)v16, (__int64 *)this + 4);
    if ( v14 >= 0 )
    {
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v17 = *((_QWORD *)this + 1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      v31 = -1LL;
      v32 = -1LL;
      if ( (*(int (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)v17 + 32LL))(v17, &v30) >= 0 )
        DirectUI::TouchSwitch::SetToggleSwitchText(*((DirectUI::TouchSwitch **)this + 3), v30);
      LoadStringW((HINSTANCE)&_ImageBase, 0x1597u, Buffer, 128);
      LoadStringW((HINSTANCE)&_ImageBase, 0x1598u, v33, 128);
      DirectUI::TouchSwitch::SetOnOffText(
        *((DirectUI::TouchSwitch **)this + 3),
        (const unsigned __int16 *)Buffer,
        (const unsigned __int16 *)v33);
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v18 = *((_QWORD *)this + 1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      v28 = -1LL;
      v29 = -1LL;
      if ( (*(int (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)v18 + 48LL))(v18, &v27) >= 0 )
        DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 3), v27);
      if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 96LL))(*((_QWORD *)this + 1), &v22) >= 0 )
        DirectUI::TouchSwitch::SetToggleValue(*((DirectUI::TouchSwitch **)this + 3), v22 != 0);
      if ( (*(int (__fastcall **)(_QWORD, int *, struct IBooleanSetting **))(**((_QWORD **)this + 1) + 56LL))(
             *((_QWORD *)this + 1),
             &v23,
             &v21) >= 0 )
        DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 3), v23 == 1);
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v19 = *((_QWORD *)this + 1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      if ( (*(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v19 + 72LL))(v19, &v24) >= 0 )
        PermissionsToggleController::_ShowErrorText(this, v24);
      v14 = DirectUI::Element::AddListener(*((DirectUI::Element **)this + 3), this);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v14;
}
