/*
 * XREFs of ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x1803C4D40
 * Callers:
 *     ??1CResultsFolder@@EEAA@XZ @ 0x1803C17EC (--1CResultsFolder@@EEAA@XZ.c)
 *     ?RemoveAll@CResultsFolder@@UEAAJXZ @ 0x1803C4000 (-RemoveAll@CResultsFolder@@UEAAJXZ.c)
 * Callees:
 *     DPA_DeleteAllPtrs @ 0x180025120 (DPA_DeleteAllPtrs.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1803C4CBC (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 */

void __fastcall CResultsFolder::_RemoveFolders(CResultsFolder *this)
{
  struct _DPA *v2; // rcx
  int v3; // ebx
  int v4; // ebx
  INT_PTR v5; // rsi
  __int64 *Ptr; // rax
  __int64 *v7; // rbp

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  CoTaskMemFree(*((LPVOID *)this + 34));
  *((_QWORD *)this + 34) = 0LL;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 36);
  v2 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v2 )
    v3 = *(_DWORD *)v2;
  else
    v3 = 0;
  v4 = v3 - 1;
  if ( v4 >= 0 )
  {
    v5 = v4;
    do
    {
      Ptr = (__int64 *)g_pfn_DPA_GetPtr(*((HDPA *)this + 19), v5);
      v7 = Ptr;
      if ( Ptr )
      {
        SafeRelease<IUpdatableItemSet>(Ptr);
        LocalFree(v7);
      }
      --v5;
      --v4;
    }
    while ( v4 >= 0 );
    v2 = (struct _DPA *)*((_QWORD *)this + 19);
  }
  if ( v2 )
    g_pfn_DPA_DeleteAllPtrs(v2);
  CIDLNode::_RemoveAll((CResultsFolder *)((char *)this + 192));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
}
