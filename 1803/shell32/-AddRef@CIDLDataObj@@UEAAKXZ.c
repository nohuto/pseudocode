/*
 * XREFs of ?AddRef@CIDLDataObj@@UEAAKXZ @ 0x1800AA400
 * Callers:
 *     ?AddRef@CIDLDataObj@@W7EAAKXZ @ 0x1800EE770 (-AddRef@CIDLDataObj@@W7EAAKXZ.c)
 *     ?AddRef@CIDLDataObj@@WBA@EAAKXZ @ 0x1800EE780 (-AddRef@CIDLDataObj@@WBA@EAAKXZ.c)
 *     ?AddRef@CIDLDataObj@@WBI@EAAKXZ @ 0x1800EE790 (-AddRef@CIDLDataObj@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CIDLDataObj::AddRef(CIDLDataObj *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 9);
}
