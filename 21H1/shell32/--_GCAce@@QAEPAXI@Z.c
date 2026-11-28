/*
 * XREFs of ??_GCAce@@QAEPAXI@Z @ 0x69970257
 * Callers:
 *     ?_InitFromAcl@CAceList@@AAEJPAU_ACL@@@Z @ 0x6991A174 (-_InitFromAcl@CAceList@@AAEJPAU_ACL@@@Z.c)
 *     ?CreateInstance@CAce@@SGJPAXKEEPAPAV1@@Z @ 0x69A92EEF (-CreateInstance@CAce@@SGJPAXKEEPAPAV1@@Z.c)
 *     ?SetExplicitAllowAce@CAceList@@QAEJPAXKE@Z @ 0x69A93EC9 (-SetExplicitAllowAce@CAceList@@QAEJPAXKE@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

HLOCAL *__thiscall CAce::`scalar deleting destructor'(HLOCAL *this, unsigned int a2)
{
  LocalFree(this[2]);
  LocalFree(this[3]);
  this[5] = (HLOCAL)((unsigned int)this[5] & 0x7FFFFFFF);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
