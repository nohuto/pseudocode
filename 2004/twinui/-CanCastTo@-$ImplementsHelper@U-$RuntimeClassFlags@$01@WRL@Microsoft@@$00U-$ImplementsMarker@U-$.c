/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBrowserSettings@@UIPickerInternal@@UIEnumerationBlockOptions@@@WRL@Microsoft@@@Details@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPackageExecutionStateChangeNotification@@UIApplicationStateChangeHandler@@UISortHintProvider@@UIApplicationHost@@UIPickerPrivate@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803146A8
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIServiceProvider@@UIPickerController@@UIAppInstanceViewCache@@@WRL@Microsoft@@@Details@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBrowserSettings@@UIPickerInternal@@UIEnumerationBlockOptions@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPackageExecutionStateChangeNotification@@UIApplicationStateChangeHandler@@UISortHintProvider@@UIApplicationHost@@UIPickerPrivate@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180314760 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$Impleme_ea_180314760.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002E600 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UISortHintProvider@@UIApplicationHost@@UIPickerPrivate@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180314858 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UISortHintProvider@@UIA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,IPickerInternal,IEnumerationBlockOptions>>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate>>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  __int64 result; // rax
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  const GUID *v8; // r9
  __int64 v9; // r11
  _QWORD *v10; // r8
  __int64 v11; // r11
  const GUID *v12; // rcx
  _QWORD *v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10

  if ( InlineIsEqualGUID(a2, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad) )
    goto LABEL_2;
  if ( InlineIsEqualGUID(v2, &GUID_75498f52_dbd6_430b_9062_14ac08383aa9) )
  {
    *v7 = v9;
LABEL_5:
    result = 0LL;
    goto LABEL_9;
  }
  if ( InlineIsEqualGUID(v6, &GUID_e9faf793_31c2_406a_8096_da07bf7de0a4) )
  {
    *v10 = v11 + 8;
    goto LABEL_5;
  }
  result = 2147500034LL;
LABEL_9:
  if ( (_DWORD)result == -2147467262 )
  {
    if ( InlineIsEqualGUID(v8, &GUID_1bb12a62_2ad8_432b_8ccf_0c2c52afcd5b) )
    {
LABEL_2:
      *v3 = v4;
      return 0LL;
    }
    if ( InlineIsEqualGUID(v12, &GUID_b755e6e0_b048_49cc_8911_11a041216f5f) )
    {
      *v13 = v15;
      result = 0LL;
    }
    else
    {
      result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISortHintProvider,IApplicationHost,IPickerPrivate>::CanCastTo(
                 v15 + 8,
                 v14);
    }
    if ( (_DWORD)result == -2147467262 )
      return 2147500034LL;
  }
  return result;
}
