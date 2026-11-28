/*
 * XREFs of ??_ECFONProps@@UEAAPEAXI@Z @ 0x1803CE000
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall CFONProps::`vector deleting destructor'(LPVOID *this, char a2)
{
  __int64 i; // rdi

  *this = &CFONProps::`vftable';
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 34); i = (unsigned int)(i + 1) )
    CoTaskMemFree(this[i + 1]);
  *((_DWORD *)this + 34) = 0;
  *this = &CFontProps::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x108);
  return this;
}
