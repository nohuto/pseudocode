/*
 * XREFs of ?Release@CRelatedItem@@UEAAKXZ @ 0x180276AF0
 * Callers:
 *     ?s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180276B84 (-s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CRelatedItem::Release(CRelatedItem *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CRelatedItem::`vftable';
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
    operator delete(this);
  }
  return v2;
}
