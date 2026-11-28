/*
 * XREFs of ?OrderItem_FreeItem@@YAHPEAX0@Z @ 0x180507E20
 * Callers:
 *     <none>
 * Callees:
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x18046336C (-OrderItem_Free@@YAXPEAUORDERITEM@@H@Z.c)
 */

__int64 __fastcall OrderItem_FreeItem(LPVOID *p, void *pData)
{
  OrderItem_Free(p, (int)pData);
  return 1LL;
}
