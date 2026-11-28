/*
 * XREFs of ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x180033480
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180030850 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy(__int64 a1)
{
  BroadcastDVRActiveAppInfo *v1; // rcx
  void *result; // rax

  v1 = *(BroadcastDVRActiveAppInfo **)(a1 + 16);
  if ( v1 )
    return BroadcastDVRActiveAppInfo::`scalar deleting destructor'(v1, 1u);
  return result;
}
