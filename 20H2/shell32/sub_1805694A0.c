/*
 * XREFs of sub_1805694A0 @ 0x1805694A0
 * Callers:
 *     sub_180569960 @ 0x180569960 (sub_180569960.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

__int64 __fastcall sub_1805694A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805D28B0;
    sub_1800687A0((LPVOID)a1);
  }
  return v1;
}
