/*
 * XREFs of IsLayerBypassAllowed @ 0x1C00AEB40
 * Callers:
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00AECA0 (CheckAcceptBypassOnListeningSocket.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     BuildEnumConditions @ 0x1C000E038 (BuildEnumConditions.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015FA70 (WfpAleMarshalFqbnValue.c)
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
  _QWORD v19[5]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v20[240]; // [rsp+B0h] [rbp-50h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  memset(v19, 0, 0x20uLL);
  if ( !a8 || (LayerActionFromEnumTemplate = WfpAleMarshalFqbnValue(a8, &v17)) == 0 )
  {
    BuildEnumConditions(a1, a5, a6, a7, (__int64)&v17, a2, 6, a3, 0, a9, a10, 0, (__int64)v20, &v16);
    LODWORD(v19[3]) = -1;
    v19[2] = v20;
    HIDWORD(v19[1]) = v16;
    HIDWORD(v19[0]) = 1;
    LODWORD(v19[1]) = 2;
    LOWORD(v19[0]) = a1;
    LayerActionFromEnumTemplate = KfdGetLayerActionFromEnumTemplate(a1, v19, a11);
  }
  if ( v18 )
  {
    WfpPoolFree(&v18);
    v18 = 0LL;
    LODWORD(v17) = 0;
  }
  if ( LayerActionFromEnumTemplate )
    WfpReportError(LayerActionFromEnumTemplate, (int)"IsLayerBypassAllowed");
  return LayerActionFromEnumTemplate;
}
