/*
 * XREFs of ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180052D84
 * Callers:
 *     ?GetCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIPEAE@Z @ 0x18001AE20 (-GetCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIPEAE@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180078870 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18007D7B8 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ??$make_shared@VStringFeedbackEngineInternal@@AEAVWeakRef@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@VStringFeedbackEngineInternal@@@0@AEAVWeakRef@WRL@Microsoft@@@Z @ 0x1802355D4 (--$make_shared@VStringFeedbackEngineInternal@@AEAVWeakRef@WRL@Microsoft@@@std@@YA-AV-$shared_ptr.c)
 *     ??1?$enable_shared_from_this@VStringFeedbackEngineInternal@@@std@@IEAA@XZ @ 0x180235C98 (--1-$enable_shared_from_this@VStringFeedbackEngineInternal@@@std@@IEAA@XZ.c)
 *     ??1StringFeedbackEngineInternal@@UEAA@XZ @ 0x180235D80 (--1StringFeedbackEngineInternal@@UEAA@XZ.c)
 *     ??$make_shared@VUIProcessSnapshot@@AEAKAEBUtagPOINT@@@std@@YA?AV?$shared_ptr@VUIProcessSnapshot@@@0@AEAKAEBUtagPOINT@@@Z @ 0x180244A8C (--$make_shared@VUIProcessSnapshot@@AEAKAEBUtagPOINT@@@std@@YA-AV-$shared_ptr@VUIProcessSnapshot@.c)
 *     ??_EUIProcessSnapshot@@UEAAPEAXI@Z @ 0x180244FD0 (--_EUIProcessSnapshot@@UEAAPEAXI@Z.c)
 *     ??$make_shared@VUIElementSnapshot@@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@YA?AV?$shared_ptr@VUIElementSnapshot@@@0@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@0@@Z @ 0x180246690 (--$make_shared@VUIElementSnapshot@@AEBV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV-$sha.c)
 *     ??_GUIElementSnapshot@@UEAAPEAXI@Z @ 0x180246880 (--_GUIElementSnapshot@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Ref_count_base::_Decwref(std::_Ref_count_base *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&this->_Weaks, 0xFFFFFFFF) == 1 )
    this->_Delete_this(this);
}
