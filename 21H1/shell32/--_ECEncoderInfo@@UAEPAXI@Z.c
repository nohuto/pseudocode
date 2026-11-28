/*
 * XREFs of ??_ECEncoderInfo@@UAEPAXI@Z @ 0x69AF5F60
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CEncoderInfo *__thiscall CEncoderInfo::`vector deleting destructor'(CEncoderInfo *this, char a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 2);
  *(_DWORD *)this = &CEncoderInfo::`vftable';
  LocalFree(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
