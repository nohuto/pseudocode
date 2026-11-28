/*
 * XREFs of ?AddRef@CFolder@@UEAAKXZ @ 0x1800A96B0
 * Callers:
 *     ?AddRef@CFolder@@W7EAAKXZ @ 0x1800F8A70 (-AddRef@CFolder@@W7EAAKXZ.c)
 *     ?AddRef@CFolder@@WBA@EAAKXZ @ 0x1800F8A80 (-AddRef@CFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CFolder@@WCA@EAAKXZ @ 0x1800F8A90 (-AddRef@CFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CFolder@@WFA@EAAKXZ @ 0x1800F8AA0 (-AddRef@CFolder@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::AddRef(CFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 24);
}
