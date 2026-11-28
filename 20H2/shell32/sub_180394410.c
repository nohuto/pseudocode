/*
 * XREFs of sub_180394410 @ 0x180394410
 * Callers:
 *     sub_1801340E0 @ 0x1801340E0 (sub_1801340E0.c)
 *     sub_180399A94 @ 0x180399A94 (sub_180399A94.c)
 * Callees:
 *     sub_18038FCE8 @ 0x18038FCE8 (sub_18038FCE8.c)
 */

__int64 __fastcall sub_180394410(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_18038FCE8((LPVOID)a1);
  return v1;
}
