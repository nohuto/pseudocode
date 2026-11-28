/*
 * XREFs of sub_180420338 @ 0x180420338
 * Callers:
 *     sub_180420F0C @ 0x180420F0C (sub_180420F0C.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180420338(__int64 a1, const PROPVARIANT *a2)
{
  const PROPVARIANT *v3; // rdx
  char v5; // si
  VARTYPE vt; // ax
  int v7; // eax

  v3 = *(const PROPVARIANT **)(a1 + 352);
  v5 = 0;
  vt = a2[10].vt;
  if ( v3 )
  {
    if ( vt )
    {
      v7 = PropVariantCompareEx(a2 + 10, v3 + 10, PVCU_DEFAULT, 0);
      if ( v7 )
      {
        v5 = 1;
        if ( v7 > 0 )
          *(_QWORD *)(a1 + 352) = a2;
      }
    }
  }
  else
  {
    *(_QWORD *)(a1 + 352) = (unsigned __int64)a2 & -(__int64)(vt != 0);
  }
  return v5;
}
