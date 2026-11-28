/*
 * XREFs of ?_Reset@CTravelEntry@@IEAAXXZ @ 0x18008DFA0
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x18008D7A0 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 *     ?UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z @ 0x18038C1C0 (-UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     Pidl_Set @ 0x1800AAF9C (Pidl_Set.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CTravelEntry::_Reset(CTravelEntry *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  Pidl_Set((char *)this + 56, 0LL);
  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    CZeroInitNew::operator delete(v2, (const struct std::nothrow_t *)0x10);
    *((_QWORD *)this + 5) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    GlobalFree(v3);
    *((_QWORD *)this + 8) = 0LL;
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 12);
  SafeRelease<IShellItemArray>((__int64 *)this + 13);
  v4 = (void *)*((_QWORD *)this + 10);
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 19) = 0;
  if ( v4 )
  {
    LocalFree(v4);
    *((_QWORD *)this + 10) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 11);
  if ( v5 )
  {
    LocalFree(v5);
    *((_QWORD *)this + 11) = 0LL;
  }
}
