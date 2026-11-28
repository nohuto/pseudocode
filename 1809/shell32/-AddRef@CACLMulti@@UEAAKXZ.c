/*
 * XREFs of ?AddRef@CACLMulti@@UEAAKXZ @ 0x1800D42B0
 * Callers:
 *     ?AddRef@CACLMulti@@W7EAAKXZ @ 0x180128D00 (-AddRef@CACLMulti@@W7EAAKXZ.c)
 *     ?AddRef@CACLMulti@@WBA@EAAKXZ @ 0x180128D10 (-AddRef@CACLMulti@@WBA@EAAKXZ.c)
 *     ?AddRef@CACLMulti@@WBI@EAAKXZ @ 0x180128D20 (-AddRef@CACLMulti@@WBI@EAAKXZ.c)
 *     ?AddRef@CACLMulti@@WCA@EAAKXZ @ 0x180128D30 (-AddRef@CACLMulti@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMulti::AddRef(CACLMulti *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 10) + 1);
  *((_DWORD *)this + 10) = result;
  return result;
}
