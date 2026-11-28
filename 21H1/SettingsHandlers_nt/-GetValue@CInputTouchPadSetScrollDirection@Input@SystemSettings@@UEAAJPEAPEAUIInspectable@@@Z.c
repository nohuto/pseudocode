/*
 * XREFs of ?GetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801538C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ @ 0x1801536F8 (-_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::GetValue(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        struct IInspectable **a2,
        unsigned __int16 **a3)
{
  int inited; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  struct IInspectable *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v12; // [rsp+40h] [rbp+18h] BYREF

  inited = SystemSettings::Input::CInputTouchPadSetScrollDirection::_InitPossibleValues(this, (__int64)a2, a3);
  v6 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)(unsigned int)inited);
    return v6;
  }
  v12 = 0LL;
  v7 = SystemSettings::DataModel::PropValueHelper::CreateString(
         *(const WCHAR **)((char *)this + ((BYTE12(xmmword_180394EA4) & 8) != 0 ? 0x18 : 0) + 240),
         &v12);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 158LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_9;
  }
  v7 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))v12->lpVtbl->QueryInterface)(
         v12,
         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         a2);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 159LL;
    goto LABEL_7;
  }
  v6 = 0;
LABEL_9:
  v9 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v9->lpVtbl->Release)(v9);
  }
  return v6;
}
