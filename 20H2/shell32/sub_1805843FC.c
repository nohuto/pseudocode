/*
 * XREFs of sub_1805843FC @ 0x1805843FC
 * Callers:
 *     sub_18013D58E @ 0x18013D58E (sub_18013D58E.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1805843FC(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    CoTaskMemFree(**(LPVOID **)a1);
    CoTaskMemFree(**(LPVOID **)(a1 + 8));
    CoTaskMemFree(**(LPVOID **)(a1 + 16));
  }
}
