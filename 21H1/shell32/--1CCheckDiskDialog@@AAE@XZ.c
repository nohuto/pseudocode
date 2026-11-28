/*
 * XREFs of ??1CCheckDiskDialog@@AAE@XZ @ 0x69A67EEC
 * Callers:
 *     ?Release@CCheckDiskDialog@@UAGKXZ @ 0x69A6A460 (-Release@CCheckDiskDialog@@UAGKXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCheckDiskDialog::~CCheckDiskDialog(CCheckDiskDialog *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &CCheckDiskDialog::`vftable';
  CoTaskMemFree(v2);
  if ( *((_DWORD *)this + 6) )
    CloseHandle(*((HANDLE *)this + 6));
  if ( *((_DWORD *)this + 23) )
    LocalFree(*((HLOCAL *)this + 23));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 68);
}
