/*
 * XREFs of ?Release@CAutoPlayParams@@UEAAKXZ @ 0x18029F680
 * Callers:
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x18043DA9C (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 * Callees:
 *     ??_GCAutoPlayParams@@MEAAPEAXI@Z @ 0x18029C430 (--_GCAutoPlayParams@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoPlayParams::Release(CAutoPlayParams *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CAutoPlayParams::`scalar deleting destructor'(this, 1);
  return v1;
}
