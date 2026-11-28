/*
 * XREFs of sub_18030A5DC @ 0x18030A5DC
 * Callers:
 *     sub_180302C40 @ 0x180302C40 (sub_180302C40.c)
 *     sub_180303C48 @ 0x180303C48 (sub_180303C48.c)
 *     sub_18030B400 @ 0x18030B400 (sub_18030B400.c)
 *     sub_18030D41C @ 0x18030D41C (sub_18030D41C.c)
 *     sub_18031768C @ 0x18031768C (sub_18031768C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18030A5DC(_QWORD *a1)
{
  bool result; // al

  result = 1;
  if ( *a1 )
  {
    result = (unsigned int)DeleteHandle() != 0;
    *a1 = 0LL;
  }
  return result;
}
