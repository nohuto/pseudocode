/*
 * XREFs of ??_GCACLMRU@@AEAAPEAXI@Z @ 0x1800F8CBC
 * Callers:
 *     ?Release@CACLMRU@@UEAAKXZ @ 0x1800F8E00 (-Release@CACLMRU@@UEAAKXZ.c)
 * Callees:
 *     FreeMRUList @ 0x1800AE7F4 (FreeMRUList.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CACLMRU *__fastcall CACLMRU::`scalar deleting destructor'(CACLMRU *this)
{
  HKEY v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CACLMRU::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 1) = &CACLMRU::`vftable'{for `IACList'};
  *((_QWORD *)this + 2) = &CACLMRU::`vftable'{for `IShellACLCustomMRU'};
  *((_QWORD *)this + 3) = &CACLMRU::`vftable'{for `IShellACLCustomMRU2'};
  v2 = (HKEY)*((_QWORD *)this + 5);
  if ( v2 )
    RegCloseKey(v2);
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
    FreeMRUList(v3);
  operator delete(this, 0x48uLL);
  return this;
}
