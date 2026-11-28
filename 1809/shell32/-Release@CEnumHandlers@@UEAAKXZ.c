/*
 * XREFs of ?Release@CEnumHandlers@@UEAAKXZ @ 0x180010490
 * Callers:
 *     SHAssocEnumHandlers @ 0x18000FD30 (SHAssocEnumHandlers.c)
 * Callees:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x18001060C (--1CEnumHandlers@@AEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CEnumHandlers::Release(CEnumHandlers *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 2) - 1);
  *((_DWORD *)this + 2) = result;
  if ( (int)result <= 0 )
  {
    CEnumHandlers::~CEnumHandlers(this);
    CZeroInitNew::operator delete(this);
    return 0LL;
  }
  return result;
}
