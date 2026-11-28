/*
 * XREFs of ??1CACBackgroundJobInitData@@QAE@XZ @ 0x69C54F13
 * Callers:
 *     ??_GCACBackgroundJobInitData@@QAEPAXI@Z @ 0x69C5500D (--_GCACBackgroundJobInitData@@QAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CACBackgroundJobInitData::~CACBackgroundJobInitData(CACBackgroundJobInitData *this)
{
  if ( *((_DWORD *)this + 2) )
    LocalFree(*((HLOCAL *)this + 2));
  if ( *((_DWORD *)this + 6) )
    CloseHandle(*((HANDLE *)this + 6));
  if ( *((_DWORD *)this + 7) )
    CloseHandle(*((HANDLE *)this + 7));
  CoTaskMemFree(*((LPVOID *)this + 1));
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
}
