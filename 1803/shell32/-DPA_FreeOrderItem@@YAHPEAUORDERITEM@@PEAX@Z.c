/*
 * XREFs of ?DPA_FreeOrderItem@@YAHPEAUORDERITEM@@PEAX@Z @ 0x180499A70
 * Callers:
 *     <none>
 * Callees:
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x1803F2F00 (-OrderItem_Free@@YAXPEAUORDERITEM@@H@Z.c)
 */

__int64 __fastcall DPA_FreeOrderItem(LPVOID *p, void *pData)
{
  OrderItem_Free(p, 1);
  return 1LL;
}
