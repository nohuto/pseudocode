/*
 * XREFs of ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x180042160
 * Callers:
 *     <none>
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
