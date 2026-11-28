/*
 * XREFs of ??_ECFONProps@@UEAAPEAXI@Z @ 0x18039A2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CFONProps::`vector deleting destructor'(LPVOID *this, char a2)
{
  __int64 v2; // rdi

  v2 = 0LL;
  for ( *this = &CFONProps::`vftable'; (unsigned int)v2 < *((_DWORD *)this + 34); v2 = (unsigned int)(v2 + 1) )
    CoTaskMemFree(this[v2 + 1]);
  *((_DWORD *)this + 34) = 0;
  *this = &CFontProps::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
