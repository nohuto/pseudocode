/*
 * XREFs of CACLIShellFolder_CreateInstance @ 0x1800DC420
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1800ABEA0 (-Release@CACLIShellFolder@@UEAAKXZ.c)
 *     ??0CACLIShellFolder@@QEAA@XZ @ 0x1800ABF6C (--0CACLIShellFolder@@QEAA@XZ.c)
 */

__int64 __fastcall CACLIShellFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CACLIShellFolder *v5; // rax
  CACLIShellFolder *v6; // rdi
  unsigned int v7; // ebx

  *a3 = 0LL;
  v5 = (CACLIShellFolder *)DirectUI::HAllocAndZero((DirectUI *)0x290);
  if ( v5 )
    v6 = CACLIShellFolder::CACLIShellFolder(v5);
  else
    v6 = 0LL;
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1804E79B0, a2, a3);
    CACLIShellFolder::Release(v6);
  }
  return v7;
}
