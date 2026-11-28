/*
 * XREFs of ?Release@CEnumEntry@@UEAAKXZ @ 0x180358750
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x180055430 (-Release@CTravelLog@@UEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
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
