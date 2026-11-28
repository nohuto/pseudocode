/*
 * XREFs of ??1CInsertDiscDialog@@AAE@XZ @ 0x69BFF342
 * Callers:
 *     ?IsValidMediaPresent@@YGHPAUHWND__@@HHH@Z @ 0x69BFF3B2 (-IsValidMediaPresent@@YGHPAUHWND__@@HHH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CSuppressAutoplay@@UAGKXZ @ 0x69BFFA80 (-Release@CSuppressAutoplay@@UAGKXZ.c)
 */

void __thiscall CInsertDiscDialog::~CInsertDiscDialog(CInsertDiscDialog *this)
{
  CSuppressAutoplay *v2; // eax

  if ( *((_DWORD *)this + 7) )
    DestroyIcon(*((HICON *)this + 7));
  v2 = (CSuppressAutoplay *)*((_DWORD *)this + 10);
  *((_DWORD *)this + 10) = 0;
  if ( v2 )
    CSuppressAutoplay::Release(v2);
  LocalFree(*((HLOCAL *)this + 8));
  LocalFree(*((HLOCAL *)this + 9));
  CoTaskMemFree(*((LPVOID *)this + 3));
}
