/*
 * XREFs of CShellFolderSet_CreateInstance @ 0x18003F1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CShellFolderSet@@UEAAKXZ @ 0x18003F2A0 (-Release@CShellFolderSet@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CShellFolderSet_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = DirectUI::HAllocAndZero((DirectUI *)0x88, (unsigned __int64)a2);
    v7 = v6;
    if ( v6 )
    {
      v6[1] = 0LL;
      *v6 = &CShellFolderSet::`vftable'{for `CObjectWithSite'};
      v6[2] = &CShellFolderSet::`vftable'{for `IUpdatableItemSet'};
      v6[3] = &CShellFolderSet::`vftable'{for `IPersistIDList'};
      *((_DWORD *)v6 + 8) = 1;
      v6[13] = 0LL;
      v6[5] = 0LL;
      v6[6] = 0LL;
      v6[7] = 0LL;
      v6[9] = 0LL;
      v6[11] = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805610F0, a2, a3);
      CShellFolderSet::Release((CShellFolderSet *)v7);
    }
  }
  return v5;
}
