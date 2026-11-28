/*
 * XREFs of ??1CACJobManager@@UAE@XZ @ 0x698C0EA4
 * Callers:
 *     ??_GCACJobManager@@UAEPAXI@Z @ 0x698C0E80 (--_GCACJobManager@@UAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CACJobManager::~CACJobManager(CACJobManager *this)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 4) == 0;
  *(_DWORD *)this = &CACJobManager::`vftable';
  if ( !v2 )
    CloseHandle(*((HANDLE *)this + 4));
  if ( *((_DWORD *)this + 5) )
    CloseHandle(*((HANDLE *)this + 5));
}
