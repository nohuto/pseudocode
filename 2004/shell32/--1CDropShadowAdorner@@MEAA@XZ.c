/*
 * XREFs of ??1CDropShadowAdorner@@MEAA@XZ @ 0x180451328
 * Callers:
 *     ??1CSprocketsAdorner@@MEAA@XZ @ 0x180451390 (--1CSprocketsAdorner@@MEAA@XZ.c)
 *     ??_ECDropShadowAdorner@@MEAAPEAXI@Z @ 0x1804515B0 (--_ECDropShadowAdorner@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDropShadowAdorner::~CDropShadowAdorner(HGDIOBJ *this)
{
  HDC v2; // rcx

  *this = &CDropShadowAdorner::`vftable';
  if ( !RtlDllShutdownInProgress() )
  {
    DeleteObject(this[10]);
    this[10] = 0LL;
    v2 = (HDC)this[11];
    if ( v2 )
      DeleteDC(v2);
  }
  *this = &CAdornerBase::`vftable';
}
