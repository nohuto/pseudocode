/*
 * XREFs of sub_1803EB430 @ 0x1803EB430
 * Callers:
 *     sub_180136420 @ 0x180136420 (sub_180136420.c)
 *     sub_180136430 @ 0x180136430 (sub_180136430.c)
 *     SHELL32_CreateConflictInterrupt_0 @ 0x1803EFFCC (SHELL32_CreateConflictInterrupt_0.c)
 * Callees:
 *     sub_1803E9228 @ 0x1803E9228 (sub_1803E9228.c)
 */

__int64 __fastcall sub_1803EB430(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_1803E9228((__int64 *)a1);
  return v1;
}
