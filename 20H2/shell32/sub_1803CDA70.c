/*
 * XREFs of sub_1803CDA70 @ 0x1803CDA70
 * Callers:
 *     sub_1803CC550 @ 0x1803CC550 (sub_1803CC550.c)
 *     sub_1803CD80C @ 0x1803CD80C (sub_1803CD80C.c)
 * Callees:
 *     sub_1803CDBAC @ 0x1803CDBAC (sub_1803CDBAC.c)
 */

void __fastcall sub_1803CDA70(__int64 a1, HWND a2)
{
  if ( !*(_DWORD *)(a1 + 304) )
  {
    if ( (unsigned int)sub_1803CDBAC() )
      *(_QWORD *)(a1 + 296) = SetTimer(a2, 1uLL, 0x64u, 0LL);
  }
}
