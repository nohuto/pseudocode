/*
 * XREFs of WfpVpnResetNrptTriggerInternal @ 0x1C01344F4
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C008C490 (KfdDispatchDevCtl.c)
 *     WfpVpnUninitNrptTriggerInternal @ 0x1C0134708 (WfpVpnUninitNrptTriggerInternal.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C01315EC (WfpDecrementTriggerCountAndQ.c)
 *     WfpVpnResetFlowCounts @ 0x1C0134434 (WfpVpnResetFlowCounts.c)
 */

__int64 __fastcall WfpVpnResetNrptTriggerInternal(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  _DWORD v4[18]; // [rsp+20h] [rbp-48h] BYREF

  memset(v4, 0, 0x40uLL);
  result = WfpVpnResetFlowCounts();
  if ( nrptRefCount == 1 )
  {
    nrptRefCount = 0;
    *(_BYTE *)(a1 + 209) = 1;
    v4[0] = 8;
    return WfpDecrementTriggerCountAndQ(v3, (__int64)v4, 1);
  }
  return result;
}
