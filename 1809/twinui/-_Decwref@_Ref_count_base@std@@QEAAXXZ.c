/*
 * XREFs of ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180117CA4
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003D160 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18003F6E8 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?GetCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIPEAE@Z @ 0x180062B40 (-GetCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIPEAE@Z.c)
 *     ??$make_shared@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@YA?AV?$shared_ptr@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@0@XZ @ 0x18021B17C (--$make_shared@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@YA-AV-$shared_ptr@.c)
 *     ??1?$enable_shared_from_this@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@IEAA@XZ @ 0x18021BAC8 (--1-$enable_shared_from_this@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@IEAA.c)
 *     ??1StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAA@XZ @ 0x18021BB78 (--1StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Ref_count_base::_Decwref(std::_Ref_count_base *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)this + 8LL))(this);
}
