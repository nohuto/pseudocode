/*
 * XREFs of ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800E5C28
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800E5D94 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019A30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 */

__int64 __fastcall FindDataStack::Push(FindDataStack *this, void *a2, struct _WIN32_FIND_DATAW *a3)
{
  _QWORD *v6; // r9
  _QWORD *v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, (void **)&v8);
  v6 = v8;
  if ( v8 )
  {
    *v8 = *(_QWORD *)this;
    v6[1] = a2;
    v6[2] = a3;
  }
  if ( !v6 )
    return 14LL;
  *(_QWORD *)this = v6;
  return 0LL;
}
