/*
 * XREFs of ??_ECUnmappedXmlNameText@@UAEPAXI@Z @ 0x69C4C1B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CUnmappedXmlNameText *__thiscall CUnmappedXmlNameText::`vector deleting destructor'(
        CUnmappedXmlNameText *this,
        char a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 2);
  *(_DWORD *)this = &CUnmappedXmlNameText::`vftable';
  CoTaskMemFree(v4);
  CoTaskMemFree(*((LPVOID *)this + 3));
  *(_DWORD *)this = &CComTaskContext::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
