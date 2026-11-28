/*
 * XREFs of CFolderInfoTip_CreateInstance @ 0x1803B6A20
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFolderInfoTip@@QEAA@XZ @ 0x1803B59F8 (--0CFolderInfoTip@@QEAA@XZ.c)
 *     ?Release@CFolderInfoTip@@UEAAKXZ @ 0x1803B6110 (-Release@CFolderInfoTip@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderInfoTip_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CFolderInfoTip *v6; // rax
  CFolderInfoTip *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFolderInfoTip *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = CFolderInfoTip::CFolderInfoTip(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AE1D0, a2, a3);
    CFolderInfoTip::Release(v7);
  }
  return v5;
}
