/*
 * XREFs of ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800863E0
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003A8A0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy(std::_Ref_count<BroadcastDVRActiveAppInfo> *this)
{
  BroadcastDVRActiveAppInfo *Ptr; // rcx

  Ptr = this->_Ptr;
  if ( Ptr )
    BroadcastDVRActiveAppInfo::`scalar deleting destructor'(Ptr, 1u);
}
