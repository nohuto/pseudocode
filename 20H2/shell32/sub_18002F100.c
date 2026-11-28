/*
 * XREFs of sub_18002F100 @ 0x18002F100
 * Callers:
 *     sub_18002F048 @ 0x18002F048 (sub_18002F048.c)
 * Callees:
 *     sub_18002F134 @ 0x18002F134 (sub_18002F134.c)
 */

__int64 __fastcall sub_18002F100(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 66);
  if ( !v1 && a1 )
    sub_18002F134((LPVOID)a1);
  return v1;
}
