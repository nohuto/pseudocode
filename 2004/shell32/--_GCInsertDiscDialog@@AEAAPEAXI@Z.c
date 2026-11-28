/*
 * XREFs of ??_GCInsertDiscDialog@@AEAAPEAXI@Z @ 0x180428004
 * Callers:
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x180428080 (-IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x1801C6E44 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CInsertDiscDialog *__fastcall CInsertDiscDialog::`scalar deleting destructor'(CInsertDiscDialog *this)
{
  HICON v2; // rcx

  v2 = (HICON)*((_QWORD *)this + 5);
  if ( v2 )
    DestroyIcon(v2);
  SafeRelease<CSuppressAutoplay>((CSuppressAutoplay **)this + 8);
  LocalFree(*((HLOCAL *)this + 6));
  LocalFree(*((HLOCAL *)this + 7));
  CoTaskMemFree(*((LPVOID *)this + 2));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
