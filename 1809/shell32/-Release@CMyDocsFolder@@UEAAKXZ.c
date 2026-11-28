/*
 * XREFs of ?Release@CMyDocsFolder@@UEAAKXZ @ 0x1800B4B40
 * Callers:
 *     CMyDocsFolder_CreateInstance @ 0x1800B4A50 (CMyDocsFolder_CreateInstance.c)
 *     ?Release@CMyDocsFolder@@W7EAAKXZ @ 0x180127FD0 (-Release@CMyDocsFolder@@W7EAAKXZ.c)
 *     ?Release@CMyDocsFolder@@WBA@EAAKXZ @ 0x180127FE0 (-Release@CMyDocsFolder@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMyDocsFolder@@AEAA@XZ @ 0x1800B49B0 (--1CMyDocsFolder@@AEAA@XZ.c)
 */

__int64 __fastcall CMyDocsFolder::Release(CMyDocsFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CMyDocsFolder::~CMyDocsFolder(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
