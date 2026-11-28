/*
 * XREFs of ??_GCThumbnailLookupTable@@QEAAPEAXI@Z @ 0x180269ECC
 * Callers:
 *     ?CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThumbnailLookupTable@@@Z @ 0x18026A150 (-CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThum.c)
 *     ?Release@CThumbnailLookupTable@@UEAAKXZ @ 0x18026B880 (-Release@CThumbnailLookupTable@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x180269E20 (--$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z.c)
 *     ?ClearAllNewSystemIconExtractions@CThumbnailLookupTable@@QEAAXXZ @ 0x18026A2D8 (-ClearAllNewSystemIconExtractions@CThumbnailLookupTable@@QEAAXXZ.c)
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x18026C03C (-_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z.c)
 */

CThumbnailLookupTable *__fastcall CThumbnailLookupTable::`scalar deleting destructor'(
        CThumbnailLookupTable *this,
        __int64 a2,
        unsigned int a3)
{
  bool v3; // sf
  __int64 v5; // rcx

  v3 = *((int *)this + 3) < 0;
  *(_QWORD *)this = &CThumbnailLookupTable::`vftable';
  if ( !v3 )
  {
    CThumbnailLookupTable::_ClearThumbnailExtraction(this, -1, a3);
    CThumbnailLookupTable::ClearAllNewSystemIconExtractions(this);
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  v5 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  SafeRelease<CTLTStore>((CTLTStore **)this + 2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  operator delete(this);
  return this;
}
