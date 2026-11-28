/*
 * XREFs of ?Release@CAssocListEnum@CAssocList@@UEAAKXZ @ 0x1800BD110
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CAssocList@@UEAAKXZ @ 0x1800A6DB0 (-Release@CAssocList@@UEAAKXZ.c)
 */

__int64 __fastcall CAssocList::CAssocListEnum::Release(CAssocList::CAssocListEnum *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 2) - 1);
  *((_DWORD *)this + 2) = result;
  if ( (int)result <= 0 )
  {
    *(_QWORD *)this = &CAssocList::CAssocListEnum::`vftable';
    CAssocList::Release(*((CAssocList **)this + 3));
    CZeroInitNew::operator delete(this);
    return 0LL;
  }
  return result;
}
