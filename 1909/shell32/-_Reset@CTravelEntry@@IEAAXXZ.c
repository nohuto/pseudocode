/*
 * XREFs of ?_Reset@CTravelEntry@@IEAAXXZ @ 0x1800C8350
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800C7064 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 *     ?UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z @ 0x180358D00 (-UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z.c)
 * Callees:
 *     Pidl_Set @ 0x180045244 (Pidl_Set.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CTravelEntry::_Reset(CTravelEntry *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  Pidl_Set((volatile __int64 *)this + 7, 0LL);
  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    operator delete(v2, 0x10uLL);
    *((_QWORD *)this + 5) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    GlobalFree(v3);
    *((_QWORD *)this + 8) = 0LL;
  }
  SafeRelease<IShellItemArray>((char *)this + 96);
  SafeRelease<IShellItemArray>((char *)this + 104);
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
