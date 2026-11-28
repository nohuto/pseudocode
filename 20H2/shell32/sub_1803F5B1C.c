/*
 * XREFs of sub_1803F5B1C @ 0x1803F5B1C
 * Callers:
 *     sub_1803F5DD0 @ 0x1803F5DD0 (sub_1803F5DD0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1803F47CC @ 0x1803F47CC (sub_1803F47CC.c)
 */

__int64 __fastcall sub_1803F5B1C(__int64 a1, _DWORD *a2)
{
  _QWORD *v4; // r8
  __int64 result; // rax
  _QWORD *v6; // r8
  unsigned int v7; // r9d

  if ( sub_18004E450(a2, &stru_1805F6898) )
  {
    *v4 = a1;
    return 0LL;
  }
  result = sub_1803F47CC(a1 + 8, a2);
  if ( (_DWORD)result != -2147467262 )
    return result;
  if ( sub_18004E450(a2, dword_1806417C8) )
  {
    *v6 = a1 + 128;
    return 0LL;
  }
  return v7;
}
