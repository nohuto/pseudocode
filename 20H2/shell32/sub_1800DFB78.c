/*
 * XREFs of sub_1800DFB78 @ 0x1800DFB78
 * Callers:
 *     sub_1800DF774 @ 0x1800DF774 (sub_1800DF774.c)
 *     sub_1800DF898 @ 0x1800DF898 (sub_1800DF898.c)
 *     __multtenpow12 @ 0x1800DFEE8 (__multtenpow12.c)
 *     sub_18023BB0C @ 0x18023BB0C (sub_18023BB0C.c)
 *     sub_18023C228 @ 0x18023C228 (sub_18023C228.c)
 *     sub_18023C9A0 @ 0x18023C9A0 (sub_18023C9A0.c)
 *     sub_1803B7A30 @ 0x1803B7A30 (sub_1803B7A30.c)
 *     sub_1803B8B24 @ 0x1803B8B24 (sub_1803B8B24.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800DFC54 @ 0x1800DFC54 (sub_1800DFC54.c)
 */

void __fastcall sub_1800DFB78(_DWORD *hMem)
{
  int v2; // esi
  int *v4; // rcx
  int v5; // ebp
  int v6; // edi
  _DWORD *v7; // rax

  v2 = 0;
  sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D9608);
  if ( (*hMem)-- == 1 )
  {
    v4 = (int *)qword_1806D7890;
    v2 = 1;
    if ( qword_1806D7890 )
    {
      v5 = *(_DWORD *)qword_1806D7890;
      v6 = 0;
      if ( *(int *)qword_1806D7890 > 0 )
      {
        while ( 1 )
        {
          v7 = (_DWORD *)sub_1800A7B40(v4, v6);
          v4 = (int *)qword_1806D7890;
          if ( v7 == hMem )
            break;
          if ( ++v6 >= v5 )
            goto LABEL_6;
        }
        sub_1800A6310((__int64)qword_1806D7890, v6);
        v4 = (int *)qword_1806D7890;
      }
LABEL_6:
      if ( !*v4 )
      {
        sub_1800B0EB0(v4);
        qword_1806D7890 = 0LL;
      }
    }
  }
  LeaveCriticalSection(&stru_1806D9608);
  if ( v2 )
  {
    sub_1800DFC54(hMem);
    LocalFree(hMem);
  }
}
