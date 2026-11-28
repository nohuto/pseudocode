/*
 * XREFs of sub_180292498 @ 0x180292498
 * Callers:
 *     sub_180292450 @ 0x180292450 (sub_180292450.c)
 *     sub_180293188 @ 0x180293188 (sub_180293188.c)
 *     sub_18039FBE0 @ 0x18039FBE0 (sub_18039FBE0.c)
 *     sub_1803A2548 @ 0x1803A2548 (sub_1803A2548.c)
 *     sub_18045D850 @ 0x18045D850 (sub_18045D850.c)
 *     sub_180460D68 @ 0x180460D68 (sub_180460D68.c)
 *     sub_180460E80 @ 0x180460E80 (sub_180460E80.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180292E50 @ 0x180292E50 (sub_180292E50.c)
 *     sub_180559DA0 @ 0x180559DA0 (sub_180559DA0.c)
 */

__int64 __fastcall sub_180292498(__int64 *a1, int a2, void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  signed int v9; // ecx
  __int64 v10; // rdx

  v6 = -2147024882;
  v7 = sub_1801119B0(0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = 1;
    *v7 = off_1805B64D8;
    v7[1] = off_1805B64B8;
    v7[3] = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = 0;
    if ( a2 == 1 )
    {
      v10 = *a1;
      *a1 = 0LL;
    }
    else
    {
      if ( !*a1 )
        goto LABEL_10;
      v10 = sub_180559DA0();
      v9 = v10 == 0 ? 0x8007000E : 0;
    }
    v8[3] = v10;
    v6 = v9;
    if ( v9 < 0 )
    {
LABEL_11:
      sub_180292E50(v8);
      return v6;
    }
LABEL_10:
    v6 = QISearch(v8, &stru_1805AD110, &stru_1805FB250, a3);
    goto LABEL_11;
  }
  return v6;
}
