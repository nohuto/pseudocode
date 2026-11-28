/*
 * XREFs of ??1?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@XZ @ 0x18017EC84
 * Callers:
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$6 @ 0x1800DC47A (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$6.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$7 @ 0x1800DC493 (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$7.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$8 @ 0x1800DC4AC (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$8.c)
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$4 @ 0x1800DD390 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$4.c)
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$5 @ 0x1800DD3B0 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$5.c)
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$6 @ 0x1800DD3D0 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$6.c)
 *     _BroadcastDVRComponent::ApplicationChangedTask_::_1_::dtor$5 @ 0x1800DD9D2 (_BroadcastDVRComponent--ApplicationChangedTask_--_1_--dtor$5.c)
 *     _BroadcastDVRComponent::OnAddRemoveGameTask_::_1_::dtor$3 @ 0x18018322B (_BroadcastDVRComponent--OnAddRemoveGameTask_--_1_--dtor$3.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::~pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>(
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > *this)
{
  std::_Ref_count_base *Rep; // rcx

  Rep = this->second._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this);
}
