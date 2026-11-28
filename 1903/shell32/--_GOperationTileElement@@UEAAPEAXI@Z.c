/*
 * XREFs of ??_GOperationTileElement@@UEAAPEAXI@Z @ 0x1802D1BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

OperationTileElement *__fastcall OperationTileElement::`scalar deleting destructor'(
        OperationTileElement *this,
        char a2)
{
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
