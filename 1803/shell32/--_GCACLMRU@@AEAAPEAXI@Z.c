/*
 * XREFs of ??_GCACLMRU@@AEAAPEAXI@Z @ 0x1800D0090
 * Callers:
 *     ?Release@CACLMRU@@UEAAKXZ @ 0x1800D0100 (-Release@CACLMRU@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     FreeMRUList @ 0x1800D6CF0 (FreeMRUList.c)
 */

CACLMRU *__fastcall CACLMRU::`scalar deleting destructor'(CACLMRU *this)
{
  HKEY v2; // rcx

  *(_QWORD *)this = &CACLMRU::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 1) = &CACLMRU::`vftable'{for `IACList'};
  *((_QWORD *)this + 2) = &CACLMRU::`vftable'{for `IShellACLCustomMRU'};
  *((_QWORD *)this + 3) = &CACLMRU::`vftable'{for `IShellACLCustomMRU2'};
  v2 = (HKEY)*((_QWORD *)this + 5);
  if ( v2 )
    RegCloseKey(v2);
  if ( *((_QWORD *)this + 8) )
    FreeMRUList();
  CZeroInitNew::operator delete(this);
  return this;
}
