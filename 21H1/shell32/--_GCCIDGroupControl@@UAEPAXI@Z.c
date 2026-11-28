/*
 * XREFs of ??_GCCIDGroupControl@@UAEPAXI@Z @ 0x698F41E0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

CCIDGroupControl *__thiscall CCIDGroupControl::`scalar deleting destructor'(CCIDGroupControl *this, char a2)
{
  HRESULT (__stdcall *v4)(HTHEME); // [esp+8h] [ebp-14h] BYREF
  int v5; // [esp+Ch] [ebp-10h] BYREF

  *(_DWORD *)this = &CCIDGroupControl::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CCIDGroupControl::`vftable'{for `ILabelControlCallback'};
  if ( *((_DWORD *)this + 38) )
  {
    v5 = *((_DWORD *)this + 38);
    v4 = CloseThemeData;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x9C);
  return this;
}
