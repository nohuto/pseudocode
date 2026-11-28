/*
 * XREFs of ?Release@CFallbackPropStore@@UEAAKXZ @ 0x18036DFA0
 * Callers:
 *     ?CFallbackPropStore_CreateInstance@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x18036BB00 (-CFallbackPropStore_CreateInstance@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIV.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CFallbackPropStore::Release(CFallbackPropStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFallbackPropStore::`vftable';
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
    operator delete(this);
  }
  return v2;
}
