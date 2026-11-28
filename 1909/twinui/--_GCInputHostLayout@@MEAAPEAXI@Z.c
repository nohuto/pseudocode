/*
 * XREFs of ??_GCInputHostLayout@@MEAAPEAXI@Z @ 0x18029BB80
 * Callers:
 *     ??_ECInputHostLayout@@OEI@EAAPEAXI@Z @ 0x1800D6950 (--_ECInputHostLayout@@OEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x18029B91C (--1CInputHostLayout@@MEAA@XZ.c)
 */

CInputHostLayout *__fastcall CInputHostLayout::`scalar deleting destructor'(CInputHostLayout *this, char a2)
{
  CInputHostLayout::~CInputHostLayout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
