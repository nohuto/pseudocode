/*
 * XREFs of CShellFolderSet_CreateInstance @ 0x180049140
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CShellFolderSet@@UEAAKXZ @ 0x1800497D0 (-Release@CShellFolderSet@@UEAAKXZ.c)
 */

__int64 __fastcall CShellFolderSet_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0x88uLL);
    v8 = v7;
    if ( v7 )
    {
      v7[1] = 0LL;
      *v7 = &CShellFolderSet::`vftable'{for `CObjectWithSite'};
      v7[2] = &CShellFolderSet::`vftable'{for `IUpdatableItemSet'};
      v7[3] = &CShellFolderSet::`vftable'{for `IPersistIDList'};
      *((_DWORD *)v7 + 8) = 1;
      v7[13] = 0LL;
      v7[5] = 0LL;
      v7[6] = 0LL;
      v7[7] = 0LL;
      v7[9] = 0LL;
      v7[11] = 0LL;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v5 = QISearch(v8, &stru_1804E71D0, a2, a3);
      CShellFolderSet::Release((CShellFolderSet *)v8);
    }
  }
  return v5;
}
