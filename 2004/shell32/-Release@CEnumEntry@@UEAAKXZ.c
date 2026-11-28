/*
 * XREFs of ?Release@CEnumEntry@@UEAAKXZ @ 0x18038BBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x1800D0D50 (-Release@CTravelLog@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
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
    SafeRelease<IShellView>((__int64 *)this + 4);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v3;
}
