/*
 * XREFs of ??1CTravelEntry@@IAE@XZ @ 0x698FEADC
 * Callers:
 *     ?Release@CTravelEntry@@UAGKXZ @ 0x698FEA10 (-Release@CTravelEntry@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?Release@CTravelEntry@@UAGKXZ @ 0x698FEA10 (-Release@CTravelEntry@@UAGKXZ.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z @ 0x698FF9F0 (--$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall CTravelEntry::~CTravelEntry(CTravelEntry *this)
{
  void *v2; // [esp-4h] [ebp-1Ch]

  v2 = (void *)*((_DWORD *)this + 8);
  *(_DWORD *)this = &CTravelEntry::`vftable'{for `ITravelEntry'};
  *((_DWORD *)this + 1) = &CTravelEntry::`vftable'{for `ITravelEntry2'};
  *((_DWORD *)this + 2) = &CTravelEntry::`vftable'{for `ITravelLogEntry'};
  *((_DWORD *)this + 3) = &CTravelEntry::`vftable'{for `IPropertyBag'};
  CoTaskMemFree(v2);
  if ( *((_DWORD *)this + 6) )
  {
    operator delete(*((void **)this + 6), (const struct std::nothrow_t *)0x10);
    *((_DWORD *)this + 6) = 0;
  }
  if ( *((_DWORD *)this + 9) )
  {
    GlobalFree(*((HGLOBAL *)this + 9));
    *((_DWORD *)this + 9) = 0;
  }
  if ( *((_DWORD *)this + 12) )
  {
    LocalFree(*((HLOCAL *)this + 12));
    *((_DWORD *)this + 12) = 0;
  }
  if ( *((_DWORD *)this + 13) )
  {
    LocalFree(*((HLOCAL *)this + 13));
    *((_DWORD *)this + 13) = 0;
  }
  if ( *((_DWORD *)this + 18) )
    CTravelEntry::Release(*((CTravelEntry **)this + 18));
  SafeRelease<IPropertyBag>((char *)this + 64);
  SafeRelease<ICapabilities>((int *)this + 14);
  SafeRelease<ICapabilities>((int *)this + 15);
}
