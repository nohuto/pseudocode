/*
 * XREFs of ?Release@CPrintersBindInfo@@UEAAKXZ @ 0x18001B090
 * Callers:
 *     Printers_CreateBindInfo @ 0x18001AFD0 (Printers_CreateBindInfo.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CPrintersBindInfo::Release(CPrintersBindInfo *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    operator delete(this, 0x20uLL);
  return v1;
}
