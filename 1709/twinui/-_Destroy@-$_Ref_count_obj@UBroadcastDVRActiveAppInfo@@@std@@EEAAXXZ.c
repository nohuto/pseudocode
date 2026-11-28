/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800863A0
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003A8A0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Destroy(
        std::_Ref_count_obj<BroadcastDVRActiveAppInfo> *this)
{
  __int64 v2; // rcx
  HSTRING v3; // rcx

  v2 = *(_QWORD *)&this->_Storage._Pad[64];
  if ( v2 )
  {
    *(_QWORD *)&this->_Storage._Pad[64] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(HSTRING *)&this->_Storage._Pad[48];
  if ( v3 )
    WindowsDeleteString(v3);
}
