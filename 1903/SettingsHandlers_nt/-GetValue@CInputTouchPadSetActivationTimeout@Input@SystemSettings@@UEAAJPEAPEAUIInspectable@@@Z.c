/*
 * XREFs of ?GetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801912D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_InitPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@AEAAJXZ @ 0x180192454 (-_InitPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetActivationTimeout::GetValue(
        SystemSettings::Input::CInputTouchPadSetActivationTimeout *this,
        struct IInspectable **a2)
{
  unsigned int inited; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  unsigned int v7; // r8d
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v12; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::Input::CInputTouchPadSetActivationTimeout::_InitPossibleValues(this);
  if ( (inited & 0x80000000) == 0 )
  {
    v6 = (unsigned int)qword_18036A67C;
    if ( (unsigned int)qword_18036A67C >= 4 )
    {
      inited = -2147467259;
      v5 = 266LL;
      goto LABEL_3;
    }
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v8 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v6 + 30), &v12, v7);
    inited = v8;
    if ( v8 >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))v12->lpVtbl->QueryInterface)(
             v12,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a2);
      inited = v8;
      if ( v8 >= 0 )
      {
        inited = 0;
        goto LABEL_12;
      }
      v9 = 270LL;
    }
    else
    {
      v9 = 269LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)(unsigned int)v8);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    return inited;
  }
  v5 = 264LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
    (const char *)inited);
  return inited;
}
