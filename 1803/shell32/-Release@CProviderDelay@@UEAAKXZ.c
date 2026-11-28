/*
 * XREFs of ?Release@CProviderDelay@@UEAAKXZ @ 0x180385D00
 * Callers:
 *     ?CProviderDelay_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180385464 (-CProviderDelay_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CProviderDelay::Release(CProviderDelay *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CProviderDelay::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
