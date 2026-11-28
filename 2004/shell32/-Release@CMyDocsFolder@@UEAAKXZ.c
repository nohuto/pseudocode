/*
 * XREFs of ?Release@CMyDocsFolder@@UEAAKXZ @ 0x1800A3F30
 * Callers:
 *     CMyDocsFolder_CreateInstance @ 0x1800A3E40 (CMyDocsFolder_CreateInstance.c)
 *     ?Release@CMyDocsFolder@@W7EAAKXZ @ 0x1801318D0 (-Release@CMyDocsFolder@@W7EAAKXZ.c)
 *     ?Release@CMyDocsFolder@@WBA@EAAKXZ @ 0x1801318E0 (-Release@CMyDocsFolder@@WBA@EAAKXZ.c)
 * Callees:
 *     ??1CMyDocsFolder@@AEAA@XZ @ 0x1800A3D94 (--1CMyDocsFolder@@AEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMyDocsFolder::Release(CMyDocsFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CMyDocsFolder::~CMyDocsFolder(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return v2;
}
