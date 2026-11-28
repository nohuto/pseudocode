/*
 * XREFs of ?Release@CStorageSystemTypeCategorizer@@UEAAKXZ @ 0x18021BB10
 * Callers:
 *     ?Release@CStorageSystemTypeCategorizer@@W7EAAKXZ @ 0x18011AED0 (-Release@CStorageSystemTypeCategorizer@@W7EAAKXZ.c)
 *     CDriveTypeCategorizer_CreateInstance @ 0x18021D650 (CDriveTypeCategorizer_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CStorageSystemTypeCategorizer::Release(CStorageSystemTypeCategorizer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CStorageSystemTypeCategorizer::`vftable'{for `ICategorizer'};
    *((_QWORD *)this + 1) = &CStorageSystemTypeCategorizer::`vftable'{for `IShellExtInit'};
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
    operator delete(this);
  }
  return v2;
}
