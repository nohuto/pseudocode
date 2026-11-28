/*
 * XREFs of CShellKnownFolderHandler_CreateInstance @ 0x1802EC7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x18001B690 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CShellKnownFolderHandler_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x10);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CShellKnownFolderHandler::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805801B0, a2, a3);
    CDefFolderMenuCallback::Release((CDefFolderMenuCallback *)v6);
  }
  return v5;
}
