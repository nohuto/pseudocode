/*
 * XREFs of sub_18001EF00 @ 0x18001EF00
 * Callers:
 *     sub_18001EB60 @ 0x18001EB60 (sub_18001EB60.c)
 * Callees:
 *     sub_18001EFD0 @ 0x18001EFD0 (sub_18001EFD0.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_18001EF00(__int64 a1, void **a2)
{
  __int64 v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  v4 = sub_180040F50(0x28uLL);
  v5 = (void *)v4;
  if ( v4 )
  {
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)v4 = off_180597170;
    *(_QWORD *)(v4 + 8) = off_180597140;
    *(_DWORD *)(v4 + 24) = 1;
    *(_QWORD *)(v4 + 32) = a1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_180597110, &stru_1805F9478, a2);
    sub_18001EFD0(v5);
  }
  else
  {
    *a2 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v6;
}
