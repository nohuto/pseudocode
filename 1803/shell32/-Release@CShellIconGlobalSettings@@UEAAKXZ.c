/*
 * XREFs of ?Release@CShellIconGlobalSettings@@UEAAKXZ @ 0x180299990
 * Callers:
 *     ?CreateInstance@CShellIconGlobalSettings@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802998B8 (-CreateInstance@CShellIconGlobalSettings@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CShellIconGlobalSettings::Release(CShellIconGlobalSettings *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CShellIconGlobalSettings::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
