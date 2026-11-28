/*
 * XREFs of ?Release@CACLHistory@@UEAAKXZ @ 0x1800FE1C0
 * Callers:
 *     CACLHistory_CreateInstance @ 0x1800FE100 (CACLHistory_CreateInstance.c)
 *     ?Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z @ 0x180380200 (-Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CACLHistory@@IEAA@XZ @ 0x180380168 (--1CACLHistory@@IEAA@XZ.c)
 */

__int64 __fastcall CACLHistory::Release(CACLHistory *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 2))-- == 1;
  result = *((unsigned int *)this + 2);
  if ( v1 )
  {
    CACLHistory::~CACLHistory(this);
    operator delete(this, 0x40uLL);
    return 0LL;
  }
  return result;
}
