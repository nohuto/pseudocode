/*
 * XREFs of ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1800E6810
 * Callers:
 *     CACLIShellFolder_CreateInstance @ 0x1800E6750 (CACLIShellFolder_CreateInstance.c)
 *     ?Release@CACLIShellFolder@@W7EAAKXZ @ 0x1801280C0 (-Release@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WBA@EAAKXZ @ 0x1801280D0 (-Release@CACLIShellFolder@@WBA@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WBI@EAAKXZ @ 0x1801280E0 (-Release@CACLIShellFolder@@WBI@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WCA@EAAKXZ @ 0x1801280F0 (-Release@CACLIShellFolder@@WCA@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WCI@EAAKXZ @ 0x180128100 (-Release@CACLIShellFolder@@WCI@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WDA@EAAKXZ @ 0x180128110 (-Release@CACLIShellFolder@@WDA@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x1800E66A4 (--1CACLIShellFolder@@AEAA@XZ.c)
 */

__int64 __fastcall CACLIShellFolder::Release(CACLIShellFolder *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 14))-- == 1;
  result = *((unsigned int *)this + 14);
  if ( v1 )
  {
    CACLIShellFolder::~CACLIShellFolder(this);
    CZeroInitNew::operator delete(this);
    return 0LL;
  }
  return result;
}
