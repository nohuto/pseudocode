/*
 * XREFs of ??_GCInsertDiscDialog@@AEAAPEAXI@Z @ 0x180405D74
 * Callers:
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x180405DE4 (-IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x1801A69A8 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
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
