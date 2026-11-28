/*
 * XREFs of ?Release@CEnumHandlers@@UEAAKXZ @ 0x180009D50
 * Callers:
 *     SHAssocEnumHandlers @ 0x1800095F0 (SHAssocEnumHandlers.c)
 * Callees:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x180009ED4 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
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
