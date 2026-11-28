/*
 * XREFs of sub_18027FDCC @ 0x18027FDCC
 * Callers:
 *     sub_180045F50 @ 0x180045F50 (sub_180045F50.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x180046000 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_18027E7A0 @ 0x18027E7A0 (sub_18027E7A0.c)
 *     sub_1802800B8 @ 0x1802800B8 (sub_1802800B8.c)
 *     sub_180280410 @ 0x180280410 (sub_180280410.c)
 *     sub_180281240 @ 0x180281240 (sub_180281240.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18027FDCC(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 152);
  if ( v2 )
  {
    result = UnregisterDeviceNotification(v2);
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  return result;
}
