/*
 * XREFs of ?GetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018D7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800DBD8C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler::GetValue(
        SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler *this,
        struct IInspectable **a2)
{
  __int64 v2; // rdi
  LSTATUS DWORD; // eax
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  LSTATUS v8; // eax
  unsigned __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  unsigned int v12; // ebx
  unsigned int v14; // r8d
  int v15; // eax
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  unsigned int v18; // [rsp+40h] [rbp+20h] BYREF
  struct IInspectable *v19; // [rsp+50h] [rbp+30h] BYREF

  v2 = *((_QWORD *)this + 11);
  v18 = *(_DWORD *)(v2 + 56);
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
            *(const WCHAR **)(v2 + 48),
            &v18);
  v6 = v18;
  if ( DWORD >= 0 && v18 == 0xFFFF )
  {
    v7 = *(_DWORD *)(v2 + 56);
    v8 = SHRegGetDWORD(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           *(const WCHAR **)(v2 + 32),
           &v18);
    v6 = v18;
    if ( v8 < 0 )
      v6 = v7;
    v18 = v6;
  }
  v9 = *(_QWORD *)(v2 + 72);
  v10 = 0LL;
  if ( v9 )
  {
    v11 = 0LL;
    while ( *(_DWORD *)(*(_QWORD *)(v2 + 64) + 16 * v11 + 8) != v6 )
    {
      v10 = (unsigned int)(v10 + 1);
      v11 = (unsigned int)v10;
      if ( (unsigned int)v10 >= v9 )
        goto LABEL_10;
    }
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v15 = SystemSettings::DataModel::PropValueHelper::CreateString(
            *(const WCHAR **)(*((_QWORD *)this + 31) + 24 * v10),
            &v19,
            v14);
    v12 = v15;
    if ( v15 >= 0 )
    {
      v15 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))v19->lpVtbl->QueryInterface)(
              v19,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a2);
      v12 = v15;
      if ( v15 >= 0 )
      {
        v12 = 0;
        goto LABEL_18;
      }
      v16 = 238LL;
    }
    else
    {
      v16 = 237LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)(unsigned int)v15);
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    return v12;
  }
LABEL_10:
  v12 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    234LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)0x80004005LL);
  return v12;
}
