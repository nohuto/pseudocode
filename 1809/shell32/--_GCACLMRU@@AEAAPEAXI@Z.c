/*
 * XREFs of ??_GCACLMRU@@AEAAPEAXI@Z @ 0x1800FE68C
 * Callers:
 *     ?Release@CACLMRU@@UEAAKXZ @ 0x1800FE7F0 (-Release@CACLMRU@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     FreeMRUList @ 0x1800CB780 (FreeMRUList.c)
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
  CZeroInitNew::operator delete(this);
  return this;
}
