/*
 * XREFs of ?OrderItem_FreeItem@@YAHPEAX0@Z @ 0x180506050
 * Callers:
 *     <none>
 * Callees:
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x18046132C (-OrderItem_Free@@YAXPEAUORDERITEM@@H@Z.c)
 */

__int64 __fastcall OrderItem_FreeItem(LPVOID *p, void *pData)
{
  OrderItem_Free(p, (int)pData);
  return 1LL;
}
