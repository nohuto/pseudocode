/*
 * XREFs of ??_GOperationTileHeader@@UEAAPEAXI@Z @ 0x180302160
 * Callers:
 *     <none>
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
OperationTileHeader *__fastcall OperationTileHeader::`scalar deleting destructor'(OperationTileHeader *this, char a2)
{
  `eh vector destructor iterator'(
    (char *)this + 248,
    16LL,
    5LL,
    (void (*)(void *))OperationTileHeaderPart::~OperationTileHeaderPart);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x148);
  return this;
}
