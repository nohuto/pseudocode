/*
 * XREFs of ??_ECSizeCategorizer@@UEAAPEAXI@Z @ 0x18023D4B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x18023CFA8 (--1CBaseCategorizer@@MEAA@XZ.c)
 */

CSizeCategorizer *__fastcall CSizeCategorizer::`vector deleting destructor'(CSizeCategorizer *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CBaseCategorizer::~CBaseCategorizer(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xA0);
  return this;
}
