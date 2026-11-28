/*
 * XREFs of ?Release@CEnumEntry@@UEAAKXZ @ 0x180352F70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x1800827F0 (-Release@CTravelLog@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumEntry::Release(CEnumEntry *this)
{
  unsigned __int32 v2; // edi
  CTravelLog *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CEnumEntry::`vftable';
    v3 = (CTravelLog *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = 0LL;
    if ( v3 )
      CTravelLog::Release(v3);
    SafeRelease<IShellView>((__int64 *)this + 4);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
