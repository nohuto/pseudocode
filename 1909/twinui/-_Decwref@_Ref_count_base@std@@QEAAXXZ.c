/*
 * XREFs of ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180034928
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18002ED38 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180030100 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIPEAE@Z @ 0x180063000 (-GetCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIPEAE@Z.c)
 *     ??$make_shared@VStringFeedbackEngineInternal@@AEAVWeakRef@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@VStringFeedbackEngineInternal@@@0@AEAVWeakRef@WRL@Microsoft@@@Z @ 0x180234264 (--$make_shared@VStringFeedbackEngineInternal@@AEAVWeakRef@WRL@Microsoft@@@std@@YA-AV-$shared_ptr.c)
 *     ??1?$enable_shared_from_this@VStringFeedbackEngineInternal@@@std@@IEAA@XZ @ 0x180234928 (--1-$enable_shared_from_this@VStringFeedbackEngineInternal@@@std@@IEAA@XZ.c)
 *     ??1StringFeedbackEngineInternal@@UEAA@XZ @ 0x180234A10 (--1StringFeedbackEngineInternal@@UEAA@XZ.c)
 *     ??$make_shared@VUIProcessSnapshot@@AEAKAEBUtagPOINT@@@std@@YA?AV?$shared_ptr@VUIProcessSnapshot@@@0@AEAKAEBUtagPOINT@@@Z @ 0x18024379C (--$make_shared@VUIProcessSnapshot@@AEAKAEBUtagPOINT@@@std@@YA-AV-$shared_ptr@VUIProcessSnapshot@.c)
 *     ??_EUIProcessSnapshot@@UEAAPEAXI@Z @ 0x180243D10 (--_EUIProcessSnapshot@@UEAAPEAXI@Z.c)
 *     ??$make_shared@VUIElementSnapshot@@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@YA?AV?$shared_ptr@VUIElementSnapshot@@@0@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@0@@Z @ 0x180245420 (--$make_shared@VUIElementSnapshot@@AEBV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV-$sha.c)
 *     ??_GUIElementSnapshot@@UEAAPEAXI@Z @ 0x180245610 (--_GUIElementSnapshot@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Ref_count_base::_Decwref(std::_Ref_count_base *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)this + 8LL))(this);
}
