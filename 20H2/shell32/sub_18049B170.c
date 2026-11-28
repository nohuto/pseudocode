/*
 * XREFs of sub_18049B170 @ 0x18049B170
 * Callers:
 *     sub_1800ED7F0 @ 0x1800ED7F0 (sub_1800ED7F0.c)
 * Callees:
 *     sub_1803AD9F0 @ 0x1803AD9F0 (sub_1803AD9F0.c)
 */

__int64 __fastcall sub_18049B170(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_1803AD9F0((LPVOID)a1, 1);
  return v1;
}
