/*
 * XREFs of CCommandFolder_CreateInstance @ 0x180103950
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Release@CCommandFolder@@UEAAKXZ @ 0x180103A00 (-Release@CCommandFolder@@UEAAKXZ.c)
 *     ??0CCommandFolder@@QEAA@XZ @ 0x180103A34 (--0CCommandFolder@@QEAA@XZ.c)
 */

__int64 __fastcall CCommandFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CCommandFolder *v6; // rax
  CCommandFolder *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommandFolder *)operator new(0x68uLL);
  if ( v6 )
    v7 = CCommandFolder::CCommandFolder(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805A3B00, a2, a3);
    CCommandFolder::Release(v7);
  }
  return v5;
}
