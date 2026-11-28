/*
 * XREFs of sub_18010D560 @ 0x18010D560
 * Callers:
 *     sub_18010B010 @ 0x18010B010 (sub_18010B010.c)
 *     sub_18010C1E0 @ 0x18010C1E0 (sub_18010C1E0.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_3 @ 0x18044F5AC (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_3.c)
 *     sub_1804601F8 @ 0x1804601F8 (sub_1804601F8.c)
 *     sub_180569780 @ 0x180569780 (sub_180569780.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18055A074 @ 0x18055A074 (sub_18055A074.c)
 */

__int64 __fastcall sub_18010D560(signed int *a1, signed int a2, __int64 a3)
{
  __int64 v3; // rdi
  int v7; // esi

  v3 = a2;
  if ( a1 && (unsigned int)a2 <= 0x7FFFFFFE )
  {
    if ( a2 < *a1 )
    {
LABEL_4:
      *(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * v3) = a3;
      return 1LL;
    }
    v7 = a2 + 1;
    if ( (unsigned int)sub_18055A074(a1, (unsigned int)(a2 + 1)) )
    {
      memset((void *)(*((_QWORD *)a1 + 1) + 8LL * *a1), 0, 8LL * ((int)v3 - *a1));
      *a1 = v7;
      goto LABEL_4;
    }
  }
  return 0LL;
}
