/*
 * XREFs of sub_180217E40 @ 0x180217E40
 * Callers:
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x180046000 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_18027DEDC @ 0x18027DEDC (sub_18027DEDC.c)
 *     sub_18027E820 @ 0x18027E820 (sub_18027E820.c)
 *     sub_180557654 @ 0x180557654 (sub_180557654.c)
 *     sub_180557758 @ 0x180557758 (sub_180557758.c)
 * Callees:
 *     sub_180217D48 @ 0x180217D48 (sub_180217D48.c)
 */

void __fastcall sub_180217E40(void **a1, void *a2)
{
  char *v4; // rcx

  v4 = (char *)*a1;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    sub_180217D48(v4);
  *a1 = a2;
}
