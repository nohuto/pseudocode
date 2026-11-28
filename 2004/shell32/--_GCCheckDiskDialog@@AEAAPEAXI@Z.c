/*
 * XREFs of ??_GCCheckDiskDialog@@AEAAPEAXI@Z @ 0x18021CAA4
 * Callers:
 *     ?Release@CCheckDiskDialog@@UEAAKXZ @ 0x18021FA60 (-Release@CCheckDiskDialog@@UEAAKXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID *__fastcall CCheckDiskDialog::`scalar deleting destructor'(LPVOID *this)
{
  void *v2; // rcx
  void *v3; // rcx

  *this = &CCheckDiskDialog::`vftable';
  CoTaskMemFree(this[4]);
  v2 = this[6];
  if ( v2 )
    CloseHandle(v2);
  v3 = this[17];
  if ( v3 )
    LocalFree(v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 12));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x130);
  return this;
}
