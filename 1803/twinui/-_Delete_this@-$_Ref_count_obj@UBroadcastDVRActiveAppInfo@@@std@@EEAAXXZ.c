/*
 * XREFs of ?_Delete_this@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x180033410
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180030850 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     ??_E?$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@UEAAPEAXI@Z @ 0x180033450 (--_E-$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@U.c)
 */

void __fastcall std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this(__int64 a1)
{
  void (__fastcall *v1)(__int64, __int64); // rax

  if ( a1 )
  {
    v1 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 16LL);
    if ( (char *)v1 == (char *)std::_Ref_count<HostedApplicationExperienceManager::HostedApplicationActivationContext>::`vector deleting destructor' )
      std::_Ref_count<HostedApplicationExperienceManager::HostedApplicationActivationContext>::`vector deleting destructor'(
        a1,
        1LL);
    else
      v1(a1, 1LL);
  }
}
