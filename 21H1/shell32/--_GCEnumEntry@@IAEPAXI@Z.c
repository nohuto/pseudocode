/*
 * XREFs of ??_GCEnumEntry@@IAEPAXI@Z @ 0x69B84E2B
 * Callers:
 *     ?Release@CEnumEntry@@UAGKXZ @ 0x69B86230 (-Release@CEnumEntry@@UAGKXZ.c)
 * Callees:
 *     ?Release@CTravelLog@@UAGKXZ @ 0x698FE8A0 (-Release@CTravelLog@@UAGKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CEnumEntry *__thiscall CEnumEntry::`scalar deleting destructor'(CEnumEntry *this, unsigned int a2)
{
  CTravelLog *v3; // eax

  *(_DWORD *)this = &CEnumEntry::`vftable';
  v3 = (CTravelLog *)*((_DWORD *)this + 5);
  *((_DWORD *)this + 5) = 0;
  if ( v3 )
    CTravelLog::Release(v3);
  SafeRelease<IUnknown>((ElementWrapper **)this + 6);
  operator delete(this);
  return this;
}
