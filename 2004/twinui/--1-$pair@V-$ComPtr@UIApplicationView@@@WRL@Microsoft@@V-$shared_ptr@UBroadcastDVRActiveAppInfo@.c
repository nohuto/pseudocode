/*
 * XREFs of ??1?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@XZ @ 0x18015DF90
 * Callers:
 *     _BroadcastDVRComponent::ApplicationChangedTask_::_1_::dtor$5 @ 0x1800D7DA6 (_BroadcastDVRComponent--ApplicationChangedTask_--_1_--dtor$5.c)
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$4 @ 0x1800D7F60 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$4.c)
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$5 @ 0x1800D7F80 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$5.c)
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$6 @ 0x1800D7FA0 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$6.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$6 @ 0x1800D81C2 (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$6.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$7 @ 0x1800D81DB (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$7.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$8 @ 0x1800D81F4 (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$8.c)
 *     _BroadcastDVRComponent::OnAddRemoveGameTask_::_1_::dtor$3 @ 0x180162B01 (_BroadcastDVRComponent--OnAddRemoveGameTask_--_1_--dtor$3.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180039A3C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::~pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>(
        __int64 *a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)a1[2];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
