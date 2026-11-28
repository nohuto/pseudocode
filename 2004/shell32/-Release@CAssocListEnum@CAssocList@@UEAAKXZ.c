/*
 * XREFs of ?Release@CAssocListEnum@CAssocList@@UEAAKXZ @ 0x1800AD670
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAssocList@@UEAAKXZ @ 0x1800467E0 (-Release@CAssocList@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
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
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
    return 0LL;
  }
  return result;
}
