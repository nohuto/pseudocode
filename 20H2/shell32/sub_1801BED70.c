/*
 * XREFs of sub_1801BED70 @ 0x1801BED70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801BF16C @ 0x1801BF16C (sub_1801BF16C.c)
 */

__int64 __fastcall sub_1801BED70(__int64 a1, PROPVARIANT *a2)
{
  int v4; // ebp

  a2->vt = 0;
  if ( *(_BYTE *)(a1 + 64) )
  {
    v4 = sub_1801BF16C(a1 + 56);
    if ( v4 >= 0 )
    {
      PropVariantClear((PROPVARIANT *)(a1 + 32));
      if ( PropVariantCopy((PROPVARIANT *)(a1 + 32), a2) >= 0 )
        *(_BYTE *)(a1 + 64) = 0;
    }
  }
  else
  {
    return (unsigned int)PropVariantCopy(a2, (const PROPVARIANT *)(a1 + 32));
  }
  return (unsigned int)v4;
}
