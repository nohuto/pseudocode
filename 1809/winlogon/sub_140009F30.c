/*
 * XREFs of sub_140009F30 @ 0x140009F30
 * Callers:
 *     sub_140009EC0 @ 0x140009EC0 (sub_140009EC0.c)
 *     sub_14005CAD0 @ 0x14005CAD0 (sub_14005CAD0.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 */

BOOL __fastcall sub_140009F30(__int64 a1)
{
  _QWORD *v1; // rbx
  BOOL result; // eax

  v1 = (_QWORD *)(a1 + 112);
  if ( *(_QWORD *)(a1 + 112) )
  {
    result = sub_140009138((LPVOID *)(a1 + 112));
    *v1 = 0LL;
  }
  return result;
}
