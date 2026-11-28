/*
 * XREFs of ??_GCFilterConditionCategorizer@@MEAAPEAXI@Z @ 0x18023D430
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x18023D150 (--1CFilterConditionCategorizer@@MEAA@XZ.c)
 */

CFilterConditionCategorizer *__fastcall CFilterConditionCategorizer::`scalar deleting destructor'(
        CFilterConditionCategorizer *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CFilterConditionCategorizer::~CFilterConditionCategorizer(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xA8);
  return this;
}
