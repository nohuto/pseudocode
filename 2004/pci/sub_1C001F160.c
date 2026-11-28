/*
 * XREFs of sub_1C001F160 @ 0x1C001F160
 * Callers:
 *     sub_1C001E7F8 @ 0x1C001E7F8 (sub_1C001E7F8.c)
 *     sub_1C002666C @ 0x1C002666C (sub_1C002666C.c)
 *     sub_1C0064D7C @ 0x1C0064D7C (sub_1C0064D7C.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_1C001F160(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  char v3; // r9
  _QWORD *v4; // r10
  _QWORD *v5; // rcx

  v3 = 1;
  if ( *(_DWORD *)a1 == 1 )
    return RtlAreBitsClear((PRTL_BITMAP)(a1 + 8), a2, a3 - a2 + 1);
  if ( (unsigned int)(*(_DWORD *)a1 - 2) > 1 )
    return 0;
  v4 = (_QWORD *)(a1 + 8);
  v5 = 0LL;
  if ( (_QWORD *)*v4 != v4 )
    v5 = (_QWORD *)*v4;
  do
  {
    if ( !v5 )
      break;
    if ( v5[3] <= a2 && v5[4] >= a3 )
      return v3;
    v5 = (_QWORD *)*v5;
  }
  while ( v5 != v4 );
  return 0;
}
