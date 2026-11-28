/*
 * XREFs of ?GetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180150D10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x1801CF474 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler::GetValue(
        SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler *this,
        struct IInspectable **a2)
{
  __int64 v2; // rbx
  LSTATUS ValueW; // eax
  signed int v6; // r8d
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  struct IInspectable *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v17; // [rsp+60h] [rbp+20h] BYREF
  DWORD v18; // [rsp+70h] [rbp+30h] BYREF
  struct IInspectable *v19; // [rsp+78h] [rbp+38h] BYREF

  v2 = *((_QWORD *)this + 11);
  v18 = 4;
  v17 = *(_DWORD *)(v2 + 56);
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
             *(LPCWSTR *)(v2 + 48),
             0x10u,
             0LL,
             &v17,
             &v18);
  v6 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v6 = ValueW;
  if ( v6 >= 0 && v17 == 0xFFFF )
    SHRegGetDWORDWithDefault(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
      *(const unsigned __int16 **)(v2 + 32),
      *(_DWORD *)(v2 + 56),
      &v17);
  v7 = *(_QWORD *)(v2 + 72);
  v8 = 0LL;
  if ( !v7 )
  {
LABEL_10:
    v10 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)0x80004005LL);
    return v10;
  }
  v9 = 0LL;
  while ( *(_DWORD *)(*(_QWORD *)(v2 + 64) + 16 * v9 + 8) != v17 )
  {
    v8 = (unsigned int)(v8 + 1);
    v9 = (unsigned int)v8;
    if ( (unsigned int)v8 >= v7 )
      goto LABEL_10;
  }
  v12 = *((_QWORD *)this + 31);
  v19 = 0LL;
  v13 = SystemSettings::DataModel::PropValueHelper::CreateString(*(const WCHAR **)(v12 + 24 * v8), &v19);
  v10 = v13;
  if ( v13 < 0 )
  {
    v14 = 231LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_18;
  }
  v13 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))v19->lpVtbl->QueryInterface)(
          v19,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          a2);
  v10 = v13;
  if ( v13 < 0 )
  {
    v14 = 232LL;
    goto LABEL_16;
  }
  v10 = 0;
LABEL_18:
  v15 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v15->lpVtbl->Release)(v15);
  }
  return v10;
}
