/*
 * XREFs of ?Release@CLibraryBaseRibbonCommandEnum@@UEAAKXZ @ 0x1804C8400
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CLibraryBaseRibbonCommandEnum::Release(CLibraryBaseRibbonCommandEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 )
    operator delete(this);
  return v1;
}
