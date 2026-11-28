/*
 * XREFs of ?Release@CACLHistory@@UEAAKXZ @ 0x18010A3E0
 * Callers:
 *     CACLHistory_CreateInstance @ 0x18010A310 (CACLHistory_CreateInstance.c)
 *     ?Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z @ 0x1803B3D00 (-Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CACLHistory@@IEAA@XZ @ 0x1803B3C60 (--1CACLHistory@@IEAA@XZ.c)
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
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x40);
    return 0LL;
  }
  return result;
}
