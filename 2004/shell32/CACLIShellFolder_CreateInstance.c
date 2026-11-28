/*
 * XREFs of CACLIShellFolder_CreateInstance @ 0x180103240
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1801032F0 (-Release@CACLIShellFolder@@UEAAKXZ.c)
 *     ??0CACLIShellFolder@@QEAA@XZ @ 0x180103328 (--0CACLIShellFolder@@QEAA@XZ.c)
 */

__int64 __fastcall CACLIShellFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CACLIShellFolder *v5; // rax
  CACLIShellFolder *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CACLIShellFolder *)operator new(0x290uLL);
  if ( v5 )
    v6 = CACLIShellFolder::CACLIShellFolder(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805A37D0, a2, a3);
    CACLIShellFolder::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
