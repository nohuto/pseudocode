/*
 * XREFs of sub_1802AF794 @ 0x1802AF794
 * Callers:
 *     sub_1802AE270 @ 0x1802AE270 (sub_1802AE270.c)
 *     SHELL32_270 @ 0x1802AF890 (SHELL32_270.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1802AF794(LPVOID *pv)
{
  unsigned int i; // ebx

  if ( pv )
  {
    for ( i = 0; i < *(_DWORD *)pv; ++i )
      CoTaskMemFree(pv[2 * i + 2]);
    CoTaskMemFree(pv);
  }
}
