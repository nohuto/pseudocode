/*
 * XREFs of ?Release@CAggregateMultipleValues@@UEAAKXZ @ 0x18029BE30
 * Callers:
 *     ?CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180299F64 (-CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x1800687C0 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CAggregateMultipleValues::Release(CAggregateMultipleValues *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CAggregateMultipleValues::`vftable';
    CDSA_Base<HWND__ *>::Destroy((struct _DSA **)this + 3);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
