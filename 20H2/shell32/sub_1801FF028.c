/*
 * XREFs of sub_1801FF028 @ 0x1801FF028
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_18010375C @ 0x18010375C (sub_18010375C.c)
 *     sub_1801B1E74 @ 0x1801B1E74 (sub_1801B1E74.c)
 *     sub_180201500 @ 0x180201500 (sub_180201500.c)
 */

void __fastcall sub_1801FF028(__int64 a1)
{
  __int64 *v1; // rdi
  int *v3; // rcx
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64 *)(a1 + 1344);
  if ( *(_QWORD *)(a1 + 1344) )
  {
    v3 = *(int **)(a1 + 856);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    if ( v4 > 0 )
    {
      v5 = sub_1800A0920((__int64)v3, 0);
      v6 = *v1;
      DWORD2(v8) = -1;
      v7 = v5;
      *(_QWORD *)&v8 = v6;
      if ( (int)sub_18010375C(a1, &v8, *(_DWORD *)(v5 + 8), (_DWORD *)(v5 + 16)) >= 0 )
      {
        sub_180201500(v7, 0LL);
        sub_1800AA5A0(*(int **)(a1 + 856), 0);
      }
    }
    sub_1801B1E74(v1);
  }
}
