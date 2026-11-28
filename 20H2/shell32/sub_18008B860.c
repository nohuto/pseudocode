/*
 * XREFs of sub_18008B860 @ 0x18008B860
 * Callers:
 *     sub_18008C900 @ 0x18008C900 (sub_18008C900.c)
 *     sub_1801E5F90 @ 0x1801E5F90 (sub_1801E5F90.c)
 * Callees:
 *     sub_180089470 @ 0x180089470 (sub_180089470.c)
 */

__int64 __fastcall sub_18008B860(__int64 a1, char a2)
{
  int v2; // edi

  *(_DWORD *)(a1 + 904) = 0;
  v2 = 1;
  if ( (a2 & 1) != 0 )
  {
    v2 = sub_180089470((IUnknown *)a1, a2, 1, *(_DWORD *)(a1 + 876));
    if ( v2 >= 0 && (*(_DWORD *)(a1 + 436) || *(_DWORD *)(a1 + 440)) )
      PostMessageW(*(HWND *)(a1 + 632), 0x4A1u, 0LL, 0LL);
  }
  return (unsigned int)v2;
}
