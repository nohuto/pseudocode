/*
 * XREFs of sub_180107C28 @ 0x180107C28
 * Callers:
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800FCE0C @ 0x1800FCE0C (sub_1800FCE0C.c)
 *     sub_180107D18 @ 0x180107D18 (sub_180107D18.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_180107C28(__int64 a1)
{
  int *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  _QWORD *v5; // rax
  WCHAR *v6; // rax
  _QWORD *v7; // rdi
  _QWORD *v9; // rax

  v2 = *(int **)(a1 + 832);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  if ( v3 == 16 )
  {
    v9 = (_QWORD *)sub_1800A6310((__int64)v2, 0);
    if ( v9 )
      sub_1800FCE0C(v9);
  }
  v4 = -2147024882;
  if ( *(_QWORD *)(a1 + 832) || (v5 = sub_1800A86B0(16), (*(_QWORD *)(a1 + 832) = v5) != 0LL) )
  {
    v6 = (WCHAR *)sub_1801119B0(1056LL, &unk_1806D9678);
    if ( v6 )
      v7 = (_QWORD *)sub_180107D18(v6);
    else
      v7 = 0LL;
    if ( v7 )
    {
      if ( (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 832), 0x7FFFFFFF, (__int64)v7) == -1 )
        sub_1800FCE0C(v7);
      else
        return 0;
    }
  }
  return v4;
}
