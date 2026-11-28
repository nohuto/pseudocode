/*
 * XREFs of IsLayerBypassAllowed @ 0x1C0137744
 * Callers:
 *     CheckAcceptBypassOnListeningSocket @ 0x1C0136FE8 (CheckAcceptBypassOnListeningSocket.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     BuildEnumConditions @ 0x1C004743C (BuildEnumConditions.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall IsLayerBypassAllowed(
        unsigned __int16 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        int a10,
        __int64 a11)
{
  __int64 LayerActionFromEnumTemplate; // rbx
  int v16; // [rsp+70h] [rbp-90h] BYREF
  __int64 v17; // [rsp+78h] [rbp-88h] BYREF
  void *v18; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v19[2]; // [rsp+88h] [rbp-78h] BYREF
  int v20; // [rsp+8Ch] [rbp-74h]
  int v21; // [rsp+90h] [rbp-70h]
  int v22; // [rsp+94h] [rbp-6Ch]
  _WORD *v23; // [rsp+98h] [rbp-68h]
  int v24; // [rsp+A0h] [rbp-60h]
  _WORD v25[1656]; // [rsp+B0h] [rbp-50h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  if ( !a8 || (LayerActionFromEnumTemplate = WfpAleMarshalFqbnValue(a8, (unsigned int *)&v17)) == 0 )
  {
    BuildEnumConditions(a1, a5, a6, a7, (__int64)&v17, a2, 6, a3, 0, a9, a10, 0, v25, &v16);
    v24 = -1;
    v23 = v25;
    v22 = v16;
    v20 = 1;
    v21 = 2;
    v19[0] = a1;
    LayerActionFromEnumTemplate = KfdGetLayerActionFromEnumTemplate(a1, v19, a11);
  }
  if ( v18 )
    WfpPoolFree(&v18);
  if ( LayerActionFromEnumTemplate )
    WfpReportError(LayerActionFromEnumTemplate, (int)"IsLayerBypassAllowed");
  return LayerActionFromEnumTemplate;
}
