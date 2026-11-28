/*
 * XREFs of sub_1803DD2F4 @ 0x1803DD2F4
 * Callers:
 *     sub_1803DD518 @ 0x1803DD518 (sub_1803DD518.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1803DD3DC @ 0x1803DD3DC (sub_1803DD3DC.c)
 */

__int64 __fastcall sub_1803DD2F4(__int64 a1, _DWORD *a2)
{
  _QWORD *v4; // r8
  __int64 result; // rax
  _QWORD *v6; // r8
  unsigned int v7; // r9d

  if ( sub_18004E450(a2, &xmmword_18063AD48) )
  {
    *v4 = a1;
    return 0LL;
  }
  result = sub_1803DD3DC(a1 + 8, a2);
  if ( (_DWORD)result == -2147467262 )
  {
    if ( sub_18004E450(a2, &xmmword_1805FEEF0) )
    {
      *v6 = a1 + 40;
      return 0LL;
    }
    return v7;
  }
  return result;
}
