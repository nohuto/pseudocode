/*
 * XREFs of sub_180369EB0 @ 0x180369EB0
 * Callers:
 *     sub_180367DE8 @ 0x180367DE8 (sub_180367DE8.c)
 *     sub_180368CA0 @ 0x180368CA0 (sub_180368CA0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180369EB0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  bool result; // al
  __int64 v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // rax

  result = 0;
  v5 = 0LL;
  do
  {
    if ( (_DWORD)v5 )
      break;
    v6 = *(_QWORD **)(a2 + 8 * v5);
    v7 = *v6 - *a4;
    if ( *v6 == *a4 )
      v7 = v6[1] - a4[1];
    result = v7 == 0;
    v5 = 1LL;
  }
  while ( !result );
  return result;
}
