/*
 * XREFs of ??_GCMCJob@@UAEPAXI@Z @ 0x69C3D050
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMCJob *__thiscall CMCJob::`scalar deleting destructor'(CMCJob *this, char a2)
{
  bool v3; // zf

  *((_DWORD *)this + 4) = &CMCJob::`vftable'{for `IUnknown'};
  g_cMCObjects -= 2;
  v3 = *((_DWORD *)this + 3) == 0;
  *(_DWORD *)this = &CJobInfo::`vftable';
  if ( !v3 )
  {
    CloseHandle(*((HANDLE *)this + 3));
    *((_DWORD *)this + 3) = 0;
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
