/*
 * XREFs of ?Release@CEnumHandlers@@UEAAKXZ @ 0x18020F7E0
 * Callers:
 *     SHAssocEnumHandlers @ 0x180211D70 (SHAssocEnumHandlers.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x18020C808 (--1CEnumHandlers@@AEAA@XZ.c)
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
