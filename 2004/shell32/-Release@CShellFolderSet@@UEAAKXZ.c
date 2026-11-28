/*
 * XREFs of ?Release@CShellFolderSet@@UEAAKXZ @ 0x18004ADE0
 * Callers:
 *     CShellFolderSet_CreateInstance @ 0x18004ACE0 (CShellFolderSet_CreateInstance.c)
 *     ?Release@CShellFolderSet@@WBA@EAAKXZ @ 0x180131220 (-Release@CShellFolderSet@@WBA@EAAKXZ.c)
 *     ?Release@CShellFolderSet@@WBI@EAAKXZ @ 0x180131230 (-Release@CShellFolderSet@@WBI@EAAKXZ.c)
 * Callees:
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x18004AE28 (--1CShellFolderSet@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CShellFolderSet::Release(CShellFolderSet *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CShellFolderSet::~CShellFolderSet(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x88);
  }
  return v2;
}
