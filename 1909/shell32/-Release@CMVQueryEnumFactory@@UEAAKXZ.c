/*
 * XREFs of ?Release@CMVQueryEnumFactory@@UEAAKXZ @ 0x1802FD6A0
 * Callers:
 *     ?CMVQueryEnumFactory_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1802FB66C (-CMVQueryEnumFactory_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CMVQueryEnumFactory::Release(CMVQueryEnumFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CMVQueryEnumFactory::`vftable';
    SafeRelease<IItemCollection>((__int64 *)this + 4);
    operator delete(this);
  }
  return v2;
}
