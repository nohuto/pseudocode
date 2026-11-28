/*
 * XREFs of ?Release@CShellFolderSet@@UEAAKXZ @ 0x180050430
 * Callers:
 *     CShellFolderSet_CreateInstance @ 0x180050330 (CShellFolderSet_CreateInstance.c)
 *     ?Release@CShellFolderSet@@WBA@EAAKXZ @ 0x180127920 (-Release@CShellFolderSet@@WBA@EAAKXZ.c)
 *     ?Release@CShellFolderSet@@WBI@EAAKXZ @ 0x180127930 (-Release@CShellFolderSet@@WBI@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x1800FF39C (--1CShellFolderSet@@EEAA@XZ.c)
 */

__int64 __fastcall CShellFolderSet::Release(CShellFolderSet *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CShellFolderSet::~CShellFolderSet(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
