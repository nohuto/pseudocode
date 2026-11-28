/*
 * XREFs of ??_ECDropShadowAdorner@@MEAAPEAXI@Z @ 0x18042DB90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDropShadowAdorner@@MEAA@XZ @ 0x18042D9B4 (--1CDropShadowAdorner@@MEAA@XZ.c)
 */

HGDIOBJ *__fastcall CDropShadowAdorner::`vector deleting destructor'(HGDIOBJ *this, char a2)
{
  CDropShadowAdorner::~CDropShadowAdorner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
