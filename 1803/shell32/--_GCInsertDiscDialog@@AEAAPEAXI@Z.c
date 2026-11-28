/*
 * XREFs of ??_GCInsertDiscDialog@@AEAAPEAXI@Z @ 0x180396D7C
 * Callers:
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x180396DCC (-IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x180162ED0 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 */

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
  CZeroInitNew::operator delete(this);
  return this;
}
