/*
 * XREFs of sub_1803ABB80 @ 0x1803ABB80
 * Callers:
 *     sub_1803AC2C0 @ 0x1803AC2C0 (sub_1803AC2C0.c)
 * Callees:
 *     sub_1803AB900 @ 0x1803AB900 (sub_1803AB900.c)
 */

__int64 __fastcall sub_1803ABB80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_1803AB900((LPVOID)a1, 1);
  return v1;
}
