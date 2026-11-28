/*
 * XREFs of ?Release@CShellFolderSet@@UEAAKXZ @ 0x1800497D0
 * Callers:
 *     CShellFolderSet_CreateInstance @ 0x180049140 (CShellFolderSet_CreateInstance.c)
 *     ?Release@CShellFolderSet@@WBA@EAAKXZ @ 0x1800F1110 (-Release@CShellFolderSet@@WBA@EAAKXZ.c)
 *     ?Release@CShellFolderSet@@WBI@EAAKXZ @ 0x1800F1120 (-Release@CShellFolderSet@@WBI@EAAKXZ.c)
 * Callees:
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x1800496D4 (--1CShellFolderSet@@EEAA@XZ.c)
 */

__int64 __fastcall CShellFolderSet::Release(CShellFolderSet *this)
{
  unsigned __int32 v2; // ebx
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CShellFolderSet::~CShellFolderSet(this);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
