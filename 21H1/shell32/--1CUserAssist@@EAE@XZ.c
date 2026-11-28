/*
 * XREFs of ??1CUserAssist@@EAE@XZ @ 0x69C969B5
 * Callers:
 *     ??_ECUserAssist@@EAEPAXI@Z @ 0x69C96A20 (--_ECUserAssist@@EAEPAXI@Z.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CUserAssist::~CUserAssist(CUserAssist *this)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 3) == 0;
  *(_DWORD *)this = &CUserAssist::`vftable'{for `IShellUserAssist'};
  *((_DWORD *)this + 1) = &CUserAssist::`vftable'{for `IShellUserAssist2'};
  if ( !v2 )
    CloseHandle(*((HANDLE *)this + 3));
  v2 = *((_DWORD *)this + 4) == 0;
  *((_DWORD *)this + 3) = 2004318071;
  if ( !v2 )
  {
    DSA_Destroy(*((HDSA *)this + 4));
    *((_DWORD *)this + 4) = 0;
  }
}
