/*
 * XREFs of ExpressInitErrorSourceInfo @ 0x1C004EDB8
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C004EA74 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressInitErrorSourceInfo(__int64 a1)
{
  int v1; // eax
  int v2; // eax
  __int64 result; // rax
  int v4; // eax
  bool v5; // zf
  int v6; // eax

  *(_DWORD *)(a1 + 596) = PciWHEARecordPreallocationCount;
  v1 = *(_DWORD *)a1;
  *(_DWORD *)(a1 + 576) = 972;
  *(_DWORD *)(a1 + 580) = 10;
  *(_DWORD *)(a1 + 584) = 4;
  *(_DWORD *)(a1 + 588) = 1;
  *(_QWORD *)(a1 + 600) = 2LL;
  *(_DWORD *)(a1 + 612) = 0;
  *(_DWORD *)(a1 + 592) = 208;
  if ( v1 == 4 )
  {
    *(_WORD *)(a1 + 618) = 1;
    *(_DWORD *)(a1 + 620) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL);
    v6 = 0;
    *(_DWORD *)(a1 + 624) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
    *(_DWORD *)(a1 + 632) = 0;
    if ( (*(_DWORD *)(a1 + 48) & 0x8000) == 0 )
      v6 = 0x100000;
    *(_DWORD *)(a1 + 632) = v6;
    result = 7LL;
    *(_DWORD *)(a1 + 648) = 7;
    *(_WORD *)(a1 + 616) = 6;
  }
  else if ( v1 <= 6 || v1 > 8 )
  {
    *(_WORD *)(a1 + 618) = 1;
    *(_DWORD *)(a1 + 620) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL);
    v2 = 0;
    *(_DWORD *)(a1 + 624) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
    *(_DWORD *)(a1 + 632) = 0;
    if ( (*(_DWORD *)(a1 + 48) & 0x8000) == 0 )
      v2 = 0x100000;
    *(_DWORD *)(a1 + 632) = v2;
    result = 7LL;
    *(_WORD *)(a1 + 616) = 7;
  }
  else
  {
    *(_WORD *)(a1 + 618) = 1;
    *(_DWORD *)(a1 + 620) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL);
    v4 = 0;
    *(_DWORD *)(a1 + 624) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
    *(_DWORD *)(a1 + 632) = 0;
    v5 = (*(_DWORD *)(a1 + 48) & 0x8000) == 0;
    *(_DWORD *)(a1 + 648) = 6056;
    if ( v5 )
      v4 = 0x100000;
    *(_QWORD *)(a1 + 652) = 4928LL;
    *(_DWORD *)(a1 + 632) = v4;
    result = 7LL;
    *(_WORD *)(a1 + 616) = 8;
  }
  *(_DWORD *)(a1 + 644) = 0;
  *(_QWORD *)(a1 + 636) = 401425LL;
  *(_WORD *)(a1 + 628) = 7;
  return result;
}
