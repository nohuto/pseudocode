/*
 * XREFs of ??_ECEnumJobInfo@@UAEPAXI@Z @ 0x69C3CFB0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CEnumJobInfo *__thiscall CEnumJobInfo::`vector deleting destructor'(CEnumJobInfo *this, char a2)
{
  bool v3; // zf

  --g_cMCObjects;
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
