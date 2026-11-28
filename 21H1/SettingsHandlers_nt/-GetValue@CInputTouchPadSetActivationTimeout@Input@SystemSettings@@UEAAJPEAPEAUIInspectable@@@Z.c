/*
 * XREFs of ?GetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180153F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_InitPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@AEAAJXZ @ 0x180153D10 (-_InitPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetActivationTimeout::GetValue(
        SystemSettings::Input::CInputTouchPadSetActivationTimeout *this,
        struct IInspectable **a2,
        unsigned __int16 **a3)
{
  unsigned int inited; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  struct IInspectable *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v12; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::Input::CInputTouchPadSetActivationTimeout::_InitPossibleValues(this, (__int64)a2, a3);
  if ( (inited & 0x80000000) != 0 )
  {
    v6 = 262LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)inited);
    return inited;
  }
  if ( DWORD2(xmmword_180394EA4) >= 4 )
  {
    inited = -2147467259;
    v6 = 264LL;
    goto LABEL_3;
  }
  v12 = 0LL;
  v7 = SystemSettings::DataModel::PropValueHelper::CreateString(
         *((const WCHAR **)this + 3 * DWORD2(xmmword_180394EA4) + 30),
         &v12);
  inited = v7;
  if ( v7 < 0 )
  {
    v8 = 267LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_12;
  }
  v7 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))v12->lpVtbl->QueryInterface)(
         v12,
         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         a2);
  inited = v7;
  if ( v7 < 0 )
  {
    v8 = 268LL;
    goto LABEL_10;
  }
  inited = 0;
LABEL_12:
  v9 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v9->lpVtbl->Release)(v9);
  }
  return inited;
}
