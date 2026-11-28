/*
 * XREFs of ?Release@CEnumHandlers@@UEAAKXZ @ 0x180015690
 * Callers:
 *     SHAssocEnumHandlers @ 0x180014F30 (SHAssocEnumHandlers.c)
 * Callees:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x180015814 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CEnumHandlers::Release(CEnumHandlers *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 2) - 1);
  *((_DWORD *)this + 2) = result;
  if ( (int)result <= 0 )
  {
    CEnumHandlers::~CEnumHandlers(this);
    operator delete(this, 0x360uLL);
    return 0LL;
  }
  return result;
}
