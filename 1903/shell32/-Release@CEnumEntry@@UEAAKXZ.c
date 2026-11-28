/*
 * XREFs of ?Release@CEnumEntry@@UEAAKXZ @ 0x180358F40
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x1800B28C0 (-Release@CTravelLog@@UEAAKXZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CEnumEntry::Release(CEnumEntry *this, unsigned int a2)
{
  unsigned __int32 v3; // edi
  CTravelLog *v4; // rcx

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v3 && this )
  {
    *(_QWORD *)this = &CEnumEntry::`vftable';
    v4 = (CTravelLog *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = 0LL;
    if ( v4 )
      CTravelLog::Release(v4, a2);
    SafeRelease<IItemCollection>((__int64 *)this + 4);
    operator delete(this);
  }
  return v3;
}
