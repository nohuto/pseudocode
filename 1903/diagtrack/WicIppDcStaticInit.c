/*
 * XREFs of WicIppDcStaticInit @ 0x18000AFA4
 * Callers:
 *     _dynamic_initializer_for__g_ippDcStaticInit__ @ 0x180002010 (_dynamic_initializer_for__g_ippDcStaticInit__.c)
 * Callees:
 *     ownGetMaskFeatures @ 0x1800044C0 (ownGetMaskFeatures.c)
 */

__int64 WicIppDcStaticInit()
{
  int MaskFeatures; // eax
  __int64 v1; // rcx
  bool v2; // zf
  int v3; // eax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  MaskFeatures = ownGetMaskFeatures(&v5);
  v1 = 0LL;
  v2 = MaskFeatures == 0;
  v3 = 36;
  if ( !v2 )
    v3 = 0;
  if ( !v3 )
    v1 = v5;
  return WicIppDcInit(v1, v5);
}
