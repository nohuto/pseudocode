/*
 * XREFs of ??_ECSizeCategorizer@@UEAAPEAXI@Z @ 0x180217980
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x180217494 (--1CBaseCategorizer@@MEAA@XZ.c)
 */

CSizeCategorizer *__fastcall CSizeCategorizer::`vector deleting destructor'(CSizeCategorizer *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CBaseCategorizer::~CBaseCategorizer(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
