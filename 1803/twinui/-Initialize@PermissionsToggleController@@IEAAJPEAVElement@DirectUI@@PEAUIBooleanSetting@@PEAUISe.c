/*
 * XREFs of ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1803F07DC
 * Callers:
 *     ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1803F072C (-Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettings.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z @ 0x1803EE9F4 (--$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z.c)
 *     ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z @ 0x1803F0C64 (-_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z.c)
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
  struct DirectUI::Element *v12; // rsi
  struct DirectUI::Element *v13; // r14
  __int64 v14; // rbx
  __int64 ClassInfoPtr; // rax
  signed int v16; // ebx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rbx
  __int64 v21; // rbx
  struct IBooleanSetting *v23; // [rsp+20h] [rbp-E0h] BYREF
  int v24; // [rsp+28h] [rbp-D8h] BYREF
  int v25; // [rsp+2Ch] [rbp-D4h] BYREF
  unsigned __int16 *v26; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+38h] [rbp-C8h]
  __int64 v28; // [rsp+40h] [rbp-C0h]
  const unsigned __int16 *v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  const unsigned __int16 *v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-98h]
  __int64 v34; // [rsp+70h] [rbp-90h]
  WCHAR v35[128]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[128]; // [rsp+180h] [rbp+80h] BYREF

  v4 = (struct IBooleanSetting *)*((_QWORD *)this + 1);
  if ( v4 != a3 )
  {
    if ( a3 )
    {
      (*(void (__fastcall **)(struct IBooleanSetting *))(*(_QWORD *)a3 + 8LL))(a3);
      v4 = (struct IBooleanSetting *)*((_QWORD *)this + 1);
    }
    v23 = v4;
    *((_QWORD *)this + 1) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  }
  v9 = (struct ISettingsProvider *)*((_QWORD *)this + 2);
  if ( v9 != a4 )
  {
    if ( a4 )
    {
      (*(void (__fastcall **)(struct ISettingsProvider *))(*(_QWORD *)a4 + 8LL))(a4);
      v9 = (struct ISettingsProvider *)*((_QWORD *)this + 2);
    }
    v23 = v9;
    *((_QWORD *)this + 2) = a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  }
  v10 = StrToID(L"eToggleSetting");
  Descendent = DirectUI::Element::FindDescendent(a2, v10);
  v12 = 0LL;
  v13 = Descendent;
  if ( Descendent )
  {
    v14 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 280LL))(Descendent);
    ClassInfoPtr = DirectUI::TouchSwitch::GetClassInfoPtr();
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 80LL))(v14, ClassInfoPtr) )
      v12 = v13;
  }
  *((_QWORD *)this + 3) = v12;
  v16 = v12 == 0LL ? 0x80004005 : 0;
  if ( v12 )
  {
    v17 = StrToID(L"eToggleError");
    v18 = DirectUI::Element::FindDescendent(a2, v17);
    v16 = ElementCast<DirectUI::RichText>((__int64)v18, (__int64 *)this + 4);
    if ( v16 >= 0 )
    {
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v19 = *((_QWORD *)this + 1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      v33 = -1LL;
      v34 = -1LL;
      if ( (*(int (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)v19 + 32LL))(v19, &v32) >= 0 )
        DirectUI::TouchSwitch::SetToggleSwitchText(*((DirectUI::TouchSwitch **)this + 3), v32);
      LoadStringW((HINSTANCE)&_ImageBase, 0x1597u, Buffer, 128);
      LoadStringW((HINSTANCE)&_ImageBase, 0x1598u, v35, 128);
      DirectUI::TouchSwitch::SetOnOffText(
        *((DirectUI::TouchSwitch **)this + 3),
        (const unsigned __int16 *)Buffer,
        (const unsigned __int16 *)v35);
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      v20 = *((_QWORD *)this + 1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      v30 = -1LL;
      v31 = -1LL;
      if ( (*(int (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)v20 + 48LL))(v20, &v29) >= 0 )
        DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 3), v29);
      if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 96LL))(*((_QWORD *)this + 1), &v24) >= 0 )
        DirectUI::TouchSwitch::SetToggleValue(*((DirectUI::TouchSwitch **)this + 3), v24 != 0);
      if ( (*(int (__fastcall **)(_QWORD, int *, struct IBooleanSetting **))(**((_QWORD **)this + 1) + 56LL))(
             *((_QWORD *)this + 1),
             &v25,
             &v23) >= 0 )
        DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 3), v25 == 1);
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      v21 = *((_QWORD *)this + 1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      if ( (*(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v21 + 72LL))(v21, &v26) >= 0 )
        PermissionsToggleController::_ShowErrorText(this, v26);
      v16 = DirectUI::Element::AddListener(*((DirectUI::Element **)this + 3), this);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
    }
  }
  return (unsigned int)v16;
}
