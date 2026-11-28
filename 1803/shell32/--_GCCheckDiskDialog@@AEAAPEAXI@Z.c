/*
 * XREFs of ??_GCCheckDiskDialog@@AEAAPEAXI@Z @ 0x1801B05AC
 * Callers:
 *     ?Release@CCheckDiskDialog@@UEAAKXZ @ 0x1801B30E0 (-Release@CCheckDiskDialog@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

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
  CZeroInitNew::operator delete(this);
  return this;
}
