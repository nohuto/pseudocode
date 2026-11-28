/*
 * XREFs of ??_EOperationTileHeader@@UAEPAXI@Z @ 0x69B1C0E0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

OperationTileHeader *__thiscall OperationTileHeader::`vector deleting destructor'(OperationTileHeader *this, char a2)
{
  `eh vector destructor iterator'(
    (char *)this + 156,
    8u,
    5u,
    (void (__thiscall *)(void *))OperationTileHeaderPart::~OperationTileHeaderPart);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
