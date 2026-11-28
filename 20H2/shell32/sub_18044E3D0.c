/*
 * XREFs of sub_18044E3D0 @ 0x18044E3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800779BC @ 0x1800779BC (sub_1800779BC.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_3 @ 0x18044F5AC (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_3.c)
 */

__int64 __fastcall sub_18044E3D0(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 result; // rax
  const ITEMIDLIST *v8; // rax
  __int64 v9; // rdx

  *a4 = 0LL;
  result = UnDecorator::getTemplateNonTypeArgument();
  if ( (int)result >= 0 )
  {
    v8 = (const ITEMIDLIST *)sub_1800A7B40(*(int **)(a1 + 1904), *(int *)(a1 + 1880));
    return sub_1800779BC(v8, v9, a3, a4);
  }
  return result;
}
