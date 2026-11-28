/*
 * XREFs of ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1800D1B30
 * Callers:
 *     CACLIShellFolder_CreateInstance @ 0x1800D1A80 (CACLIShellFolder_CreateInstance.c)
 *     ?Release@CACLIShellFolder@@W7EAAKXZ @ 0x18011E960 (-Release@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WBA@EAAKXZ @ 0x18011E970 (-Release@CACLIShellFolder@@WBA@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WBI@EAAKXZ @ 0x18011E980 (-Release@CACLIShellFolder@@WBI@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WCA@EAAKXZ @ 0x18011E990 (-Release@CACLIShellFolder@@WCA@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WCI@EAAKXZ @ 0x18011E9A0 (-Release@CACLIShellFolder@@WCI@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WDA@EAAKXZ @ 0x18011E9B0 (-Release@CACLIShellFolder@@WDA@EAAKXZ.c)
 * Callees:
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x1800D1BEC (--1CACLIShellFolder@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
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
    operator delete(this, 0x290uLL);
    return 0LL;
  }
  return result;
}
