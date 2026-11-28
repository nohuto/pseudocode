/*
 * XREFs of sub_18021E214 @ 0x18021E214
 * Callers:
 *     sub_180223970 @ 0x180223970 (sub_180223970.c)
 *     sub_180427E70 @ 0x180427E70 (sub_180427E70.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18022039C @ 0x18022039C (sub_18022039C.c)
 *     sub_180220A40 @ 0x180220A40 (sub_180220A40.c)
 */

__int64 __fastcall sub_18021E214(_QWORD *a1)
{
  int v2; // edi
  char *v3; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = (char *)sub_180040F50(0x360uLL);
  if ( v3 )
  {
    *((_DWORD *)v3 + 2) = 1;
    *(_QWORD *)v3 = &off_1805A6CF0;
    *((_DWORD *)v3 + 36) = 0;
    *((_WORD *)v3 + 334) = 0;
    *((_DWORD *)v3 + 28) = 1;
    *(_QWORD *)(v3 + 124) = 0LL;
    *((_WORD *)v3 + 74) = 0;
    *((_QWORD *)v3 + 86) = 0LL;
    *((_DWORD *)v3 + 197) = 0;
    *((_DWORD *)v3 + 208) = 1;
    *((_DWORD *)v3 + 210) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v2 = sub_18022039C(v3 + 24);
    if ( v2 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v3 + 2);
      *a1 = v3;
    }
    sub_180220A40(v3);
  }
  return (unsigned int)v2;
}
