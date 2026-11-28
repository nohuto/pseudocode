/*
 * XREFs of sub_18001B660 @ 0x18001B660
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001B740 @ 0x18001B740 (sub_18001B740.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_18001B660(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(48LL, &unk_1806D9678);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)v6 = off_1805967C8;
    *(_QWORD *)(v6 + 16) = off_180596770;
    *(_DWORD *)(v6 + 24) = 1;
    *(_DWORD *)(v6 + 28) = 1;
    *(_QWORD *)(v6 + 40) = 0LL;
    *(_BYTE *)(v6 + 32) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180596740, a2, a3);
    sub_18001B740(v7);
  }
  return v5;
}
