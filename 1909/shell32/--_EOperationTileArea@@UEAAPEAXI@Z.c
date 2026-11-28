/*
 * XREFs of ??_EOperationTileArea@@UEAAPEAXI@Z @ 0x1802D1300
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

OperationTileArea *__fastcall OperationTileArea::`vector deleting destructor'(OperationTileArea *this, char a2)
{
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
