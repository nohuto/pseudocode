/*
 * XREFs of ?Release@CCPLSearchTarget@@UEAAKXZ @ 0x1800E46C0
 * Callers:
 *     CCPLSearchTarget_CreateInstance @ 0x1800E4600 (CCPLSearchTarget_CreateInstance.c)
 *     ?Release@CCPLSearchTarget@@W7EAAKXZ @ 0x18011E4B0 (-Release@CCPLSearchTarget@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CCPLSearchTarget::Release(CCPLSearchTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CCPLSearchTarget::`vftable'{for `IShellSearchTargetServices'};
    *((_QWORD *)this + 1) = &CCPLSearchTarget::`vftable'{for `IServiceProvider'};
    operator delete(this, 0x18uLL);
  }
  return v1;
}
