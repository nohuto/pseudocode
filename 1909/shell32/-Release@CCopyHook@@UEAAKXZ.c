/*
 * XREFs of ?Release@CCopyHook@@UEAAKXZ @ 0x1802CACA0
 * Callers:
 *     ?Release@CCopyHook@@W7EAAKXZ @ 0x18011CD50 (-Release@CCopyHook@@W7EAAKXZ.c)
 *     CCopyHook_CreateInstance @ 0x1802CACD0 (CCopyHook_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CCopyHook::Release(CCopyHook *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
    operator delete(this);
  return v1;
}
