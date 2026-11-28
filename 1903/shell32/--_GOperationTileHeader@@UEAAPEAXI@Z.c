/*
 * XREFs of ??_GOperationTileHeader@@UEAAPEAXI@Z @ 0x1802D1C40
 * Callers:
 *     <none>
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C6E88 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

OperationTileHeader *__fastcall OperationTileHeader::`scalar deleting destructor'(OperationTileHeader *this, char a2)
{
  `vector destructor iterator'(
    (char *)this + 248,
    16LL,
    5LL,
    (void (__fastcall *)(char *))OperationTileHeaderPart::~OperationTileHeaderPart);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
