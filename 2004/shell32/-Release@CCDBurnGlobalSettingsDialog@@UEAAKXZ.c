/*
 * XREFs of ?Release@CCDBurnGlobalSettingsDialog@@UEAAKXZ @ 0x18033F4A0
 * Callers:
 *     CCDBurnGlobalSettingsDialog_CreateInstance @ 0x18033FA10 (CCDBurnGlobalSettingsDialog_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCDBurnGlobalSettingsDialog::Release(CCDBurnGlobalSettingsDialog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CCDBurnGlobalSettingsDialog::`vftable';
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v1;
}
