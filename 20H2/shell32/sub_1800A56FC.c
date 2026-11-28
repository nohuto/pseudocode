/*
 * XREFs of sub_1800A56FC @ 0x1800A56FC
 * Callers:
 *     sub_18005ADF0 @ 0x18005ADF0 (sub_18005ADF0.c)
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1800E7010 @ 0x1800E7010 (sub_1800E7010.c)
 * Callees:
 *     sub_1800A57C0 @ 0x1800A57C0 (sub_1800A57C0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_1800A56FC(__int64 a1, void **a2)
{
  __int64 v3; // rax
  void *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = sub_1801119B0(32LL, &unk_1806D9678);
  v4 = (void *)v3;
  if ( v3 )
  {
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_DWORD *)(v3 + 24) = 0;
    *(_DWORD *)(v3 + 28) = 0;
    *(_QWORD *)v3 = &off_1805B14F8;
    *(_DWORD *)(v3 + 8) = 1;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = QISearch(v4, &stru_180599D90, &stru_1805F5050, a2);
    sub_1800A57C0(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
