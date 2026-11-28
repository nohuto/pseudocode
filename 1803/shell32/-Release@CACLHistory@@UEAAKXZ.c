/*
 * XREFs of ?Release@CACLHistory@@UEAAKXZ @ 0x1800D2150
 * Callers:
 *     CACLHistory_CreateInstance @ 0x1800DE2A0 (CACLHistory_CreateInstance.c)
 *     ?Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z @ 0x1803186A0 (-Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CACLHistory@@IEAA@XZ @ 0x180318614 (--1CACLHistory@@IEAA@XZ.c)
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
    CZeroInitNew::operator delete(this);
    return 0LL;
  }
  return result;
}
