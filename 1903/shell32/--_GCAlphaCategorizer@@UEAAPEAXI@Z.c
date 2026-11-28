/*
 * XREFs of ??_GCAlphaCategorizer@@UEAAPEAXI@Z @ 0x180217700
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x180217548 (--1CDetailCategorizer@@MEAA@XZ.c)
 */

CAlphaCategorizer *__fastcall CAlphaCategorizer::`scalar deleting destructor'(CAlphaCategorizer *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CDetailCategorizer::~CDetailCategorizer(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
