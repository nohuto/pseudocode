/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180006644
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180025AC0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180025AC0.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180078BD0 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCW_ea_180078BD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 != 290
    || a2[1] != *(_DWORD *)&GUID_00000122_0000_0000_c000_000000000046.Data2
    || a2[2] != *(_DWORD *)GUID_00000122_0000_0000_c000_000000000046.Data4
    || a2[3] != *(_DWORD *)&GUID_00000122_0000_0000_c000_000000000046.Data4[4] )
  {
    a1 += 8LL;
    if ( *a2 != -464678231
      || a2[1] != *(_DWORD *)&GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309.Data2
      || a2[2] != *(_DWORD *)GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309.Data4
      || a2[3] != *(_DWORD *)&GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309.Data4[4] )
    {
      a1 += 8LL;
      if ( *a2 != -1717070075
        || a2[1] != *(_DWORD *)&GUID_99a79705_bfc0_4c43_be58_a929322ee203.Data2
        || a2[2] != *(_DWORD *)GUID_99a79705_bfc0_4c43_be58_a929322ee203.Data4
        || a2[3] != *(_DWORD *)&GUID_99a79705_bfc0_4c43_be58_a929322ee203.Data4[4] )
      {
        return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::CanCastTo(a1 + 8);
      }
    }
  }
  *a3 = a1;
  return 0LL;
}
