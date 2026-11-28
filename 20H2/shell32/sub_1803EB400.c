/*
 * XREFs of sub_1803EB400 @ 0x1803EB400
 * Callers:
 *     sub_180136410 @ 0x180136410 (sub_180136410.c)
 *     SHELL32_CreateConfirmationInterrupt_0 @ 0x1803EFEDC (SHELL32_CreateConfirmationInterrupt_0.c)
 * Callees:
 *     sub_1803E91BC @ 0x1803E91BC (sub_1803E91BC.c)
 */

__int64 __fastcall sub_1803EB400(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_1803E91BC((LPVOID)a1);
  return v1;
}
