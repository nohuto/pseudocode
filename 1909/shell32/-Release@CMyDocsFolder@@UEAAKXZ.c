/*
 * XREFs of ?Release@CMyDocsFolder@@UEAAKXZ @ 0x18003D850
 * Callers:
 *     CMyDocsFolder_CreateInstance @ 0x18003D760 (CMyDocsFolder_CreateInstance.c)
 *     ?Release@CMyDocsFolder@@W7EAAKXZ @ 0x18011DC90 (-Release@CMyDocsFolder@@W7EAAKXZ.c)
 *     ?Release@CMyDocsFolder@@WBA@EAAKXZ @ 0x18011DCA0 (-Release@CMyDocsFolder@@WBA@EAAKXZ.c)
 * Callees:
 *     ??1CMyDocsFolder@@AEAA@XZ @ 0x18003D6B4 (--1CMyDocsFolder@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CMyDocsFolder::Release(CMyDocsFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CMyDocsFolder::~CMyDocsFolder(this);
    operator delete(this, 0x48uLL);
  }
  return v2;
}
