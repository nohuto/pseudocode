/*
 * XREFs of ??_ECDropShadowAdorner@@MAEPAXI@Z @ 0x69C1F9C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CDropShadowAdorner@@MAE@XZ @ 0x69C1F808 (--1CDropShadowAdorner@@MAE@XZ.c)
 */

CDropShadowAdorner *__thiscall CDropShadowAdorner::`vector deleting destructor'(CDropShadowAdorner *this, char a2)
{
  CDropShadowAdorner::~CDropShadowAdorner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
