/*
 * XREFs of sub_180253994 @ 0x180253994
 * Callers:
 *     sub_180253500 @ 0x180253500 (sub_180253500.c)
 *     sub_180253838 @ 0x180253838 (sub_180253838.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180253994(__int64 a1)
{
  HDC v2; // rcx
  BOOL result; // eax

  v2 = *(HDC *)(a1 + 64);
  if ( v2 )
  {
    result = DeleteDC(v2);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  return result;
}
