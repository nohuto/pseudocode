/*
 * XREFs of sub_180224FC0 @ 0x180224FC0
 * Callers:
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ @ 0x18003AA1C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_1800B22D8 @ 0x1800B22D8 (sub_1800B22D8.c)
 *     sub_18022500C @ 0x18022500C (sub_18022500C.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180224FC0(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)a1[3];
  a1[3] = 0LL;
  CoTaskMemFree(v2);
  sub_1800E2310(a1 + 2);
  v3 = (void *)a1[1];
  a1[1] = 0LL;
  CoTaskMemFree(v3);
}
