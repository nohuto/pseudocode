/*
 * XREFs of WfpAlepOnLayerChange @ 0x1C0041D70
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleStreamLayerChanged @ 0x1C00415C0 (WfpAleStreamLayerChanged.c)
 */

__int64 __fastcall WfpAlepOnLayerChange(__int64 a1, __int16 a2)
{
  __int16 v3; // cx

  if ( a2 == 20 )
  {
    v3 = 2;
LABEL_5:
    WfpAleStreamLayerChanged(v3);
    return 0LL;
  }
  if ( a2 == 22 )
  {
    v3 = 23;
    goto LABEL_5;
  }
  return 0LL;
}
