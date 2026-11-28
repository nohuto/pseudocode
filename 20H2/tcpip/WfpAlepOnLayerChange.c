/*
 * XREFs of WfpAlepOnLayerChange @ 0x1C0088090
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleStreamLayerChanged @ 0x1C008F7A0 (WfpAleStreamLayerChanged.c)
 */

__int64 __fastcall WfpAlepOnLayerChange(__int64 a1, __int16 a2)
{
  __int64 v3; // rcx

  if ( a2 == 20 )
  {
    v3 = 2LL;
LABEL_5:
    WfpAleStreamLayerChanged(v3);
    return 0LL;
  }
  if ( a2 == 22 )
  {
    v3 = 23LL;
    goto LABEL_5;
  }
  return 0LL;
}
