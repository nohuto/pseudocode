/*
 * XREFs of ?Release@CCDBurnGlobalSettingsDialog@@UEAAKXZ @ 0x180307100
 * Callers:
 *     CCDBurnGlobalSettingsDialog_CreateInstance @ 0x180307650 (CCDBurnGlobalSettingsDialog_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CCDBurnGlobalSettingsDialog::Release(CCDBurnGlobalSettingsDialog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CCDBurnGlobalSettingsDialog::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
