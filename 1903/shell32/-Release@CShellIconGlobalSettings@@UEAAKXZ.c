/*
 * XREFs of ?Release@CShellIconGlobalSettings@@UEAAKXZ @ 0x1802FB5C0
 * Callers:
 *     ?CreateInstance@CShellIconGlobalSettings@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802FB4E0 (-CreateInstance@CShellIconGlobalSettings@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CShellIconGlobalSettings::Release(CShellIconGlobalSettings *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CShellIconGlobalSettings::`vftable';
    operator delete(this);
  }
  return v1;
}
