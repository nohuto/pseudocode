/*
 * XREFs of WfpVpnUninitNrptTriggers @ 0x1C013CBF0
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C00806B0 (KfdDispatchDevCtl.c)
 *     WfpVpnAppTriggerUninit @ 0x1C013B340 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpVpnUninitNrptTriggerInternal @ 0x1C013CAA8 (WfpVpnUninitNrptTriggerInternal.c)
 */

__int64 __fastcall WfpVpnUninitNrptTriggers(_QWORD *a1, char a2)
{
  if ( a1 )
    *a1 = 0LL;
  WfpVpnUninitNrptTriggerInternal(a2, 0LL, 0LL);
  return 0LL;
}
