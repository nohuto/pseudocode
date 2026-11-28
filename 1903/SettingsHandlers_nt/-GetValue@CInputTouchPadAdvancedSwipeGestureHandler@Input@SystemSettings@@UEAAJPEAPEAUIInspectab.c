/*
 * XREFs of ?GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018C850
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z @ 0x18018C798 (-GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z.c)
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x18018CBC0 (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::GetValue(
        SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *this,
        struct IInspectable **a2)
{
  int inited; // edi
  __int64 v5; // rdx
  __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rax
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  int v13; // eax
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v16; // [rsp+40h] [rbp+8h] BYREF
  struct IInspectable *v17; // [rsp+50h] [rbp+18h] BYREF

  if ( !*((_BYTE *)this + 240) )
  {
    inited = SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::InitPossibleValues(this);
    if ( inited < 0 )
    {
      v5 = 92LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)(unsigned int)inited);
      return (unsigned int)inited;
    }
  }
  v7 = *((_QWORD *)this + 11);
  inited = SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::GetSettingValue(this, &v16);
  if ( inited < 0 )
  {
    v5 = 97LL;
    goto LABEL_4;
  }
  v8 = *(_QWORD *)(v7 + 72);
  v9 = 0LL;
  if ( v8 )
  {
    v10 = 0LL;
    while ( *(_DWORD *)(*(_QWORD *)(v7 + 64) + 16 * v10 + 8) != v16 )
    {
      v9 = (unsigned int)(v9 + 1);
      v10 = (unsigned int)v9;
      if ( (unsigned int)v9 >= v8 )
        goto LABEL_11;
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v13 = SystemSettings::DataModel::PropValueHelper::CreateString(
            *(const WCHAR **)(*((_QWORD *)this + 31) + 24 * v9),
            &v17,
            v12);
    v11 = v13;
    if ( v13 >= 0 )
    {
      v13 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))v17->lpVtbl->QueryInterface)(
              v17,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a2);
      v11 = v13;
      if ( v13 >= 0 )
      {
        v11 = 0;
        goto LABEL_19;
      }
      v14 = 113LL;
    }
    else
    {
      v14 = 112LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)(unsigned int)v13);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    return v11;
  }
LABEL_11:
  v11 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    109LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)0x80070057LL);
  return v11;
}
