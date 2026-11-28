/*
 * XREFs of sub_18001E9C0 @ 0x18001E9C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001EAA0 @ 0x18001EAA0 (sub_18001EAA0.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_18001E9C0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x40uLL);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_QWORD *)(v6 + 56) = 0LL;
    *(_QWORD *)v6 = off_180597070;
    *(_QWORD *)(v6 + 16) = off_180597030;
    *(_QWORD *)(v6 + 24) = off_180597010;
    *(_DWORD *)(v6 + 32) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180596FB0, a2, a3);
    sub_18001EAA0(v7);
  }
  return v5;
}
