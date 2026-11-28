/*
 * XREFs of ??_ECDropShadowAdorner@@MEAAPEAXI@Z @ 0x18042BB30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CDropShadowAdorner@@MEAA@XZ @ 0x18042B940 (--1CDropShadowAdorner@@MEAA@XZ.c)
 */

HGDIOBJ *__fastcall CDropShadowAdorner::`vector deleting destructor'(HGDIOBJ *this, char a2)
{
  CDropShadowAdorner::~CDropShadowAdorner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
