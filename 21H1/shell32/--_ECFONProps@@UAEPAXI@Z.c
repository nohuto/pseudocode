/*
 * XREFs of ??_ECFONProps@@UAEPAXI@Z @ 0x69BBB910
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

LPVOID *__thiscall CFONProps::`vector deleting destructor'(LPVOID *this, char a2)
{
  unsigned int v3; // edi

  *this = &CFONProps::`vftable';
  v3 = 0;
  if ( this[17] )
  {
    do
      CoTaskMemFree(this[++v3]);
    while ( v3 < (unsigned int)this[17] );
  }
  this[17] = 0;
  *this = &CFontProps::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
