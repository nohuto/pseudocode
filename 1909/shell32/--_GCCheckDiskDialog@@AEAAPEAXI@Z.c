/*
 * XREFs of ??_GCCheckDiskDialog@@AEAAPEAXI@Z @ 0x1801F9808
 * Callers:
 *     ?Release@CCheckDiskDialog@@UEAAKXZ @ 0x1801FC7B0 (-Release@CCheckDiskDialog@@UEAAKXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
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
  operator delete(this);
  return this;
}
