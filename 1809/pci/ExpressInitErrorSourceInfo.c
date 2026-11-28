/*
 * XREFs of ExpressInitErrorSourceInfo @ 0x1C004AE08
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C004AAE4 (ExpressProcessExtendedPortCapabilities.c)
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

  *(_DWORD *)(a1 + 588) = PciWHEARecordPreallocationCount;
  v1 = *(_DWORD *)a1;
  *(_DWORD *)(a1 + 568) = 972;
  *(_DWORD *)(a1 + 572) = 10;
  *(_DWORD *)(a1 + 576) = 4;
  *(_DWORD *)(a1 + 580) = 1;
  *(_QWORD *)(a1 + 592) = 2LL;
  *(_DWORD *)(a1 + 604) = 0;
  *(_DWORD *)(a1 + 584) = 208;
  if ( v1 == 4 )
  {
    *(_WORD *)(a1 + 610) = 1;
    *(_DWORD *)(a1 + 612) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 24LL);
    v6 = 0;
    *(_DWORD *)(a1 + 616) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL);
    *(_DWORD *)(a1 + 624) = 0;
    if ( (*(_DWORD *)(a1 + 48) & 0x8000) == 0 )
      v6 = 0x100000;
    *(_DWORD *)(a1 + 624) = v6;
    result = 7LL;
    *(_DWORD *)(a1 + 640) = 7;
    *(_WORD *)(a1 + 608) = 6;
  }
  else if ( v1 <= 6 || v1 > 8 )
  {
    *(_WORD *)(a1 + 610) = 1;
    *(_DWORD *)(a1 + 612) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 24LL);
    v2 = 0;
    *(_DWORD *)(a1 + 616) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL);
    *(_DWORD *)(a1 + 624) = 0;
    if ( (*(_DWORD *)(a1 + 48) & 0x8000) == 0 )
      v2 = 0x100000;
    *(_DWORD *)(a1 + 624) = v2;
    result = 7LL;
    *(_WORD *)(a1 + 608) = 7;
  }
  else
  {
    *(_WORD *)(a1 + 610) = 1;
    *(_DWORD *)(a1 + 612) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 24LL);
    v4 = 0;
    *(_DWORD *)(a1 + 616) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL);
    *(_DWORD *)(a1 + 624) = 0;
    v5 = (*(_DWORD *)(a1 + 48) & 0x8000) == 0;
    *(_DWORD *)(a1 + 640) = 6056;
    if ( v5 )
      v4 = 0x100000;
    *(_QWORD *)(a1 + 644) = 4928LL;
    *(_DWORD *)(a1 + 624) = v4;
    result = 7LL;
    *(_WORD *)(a1 + 608) = 8;
  }
  *(_DWORD *)(a1 + 636) = 0;
  *(_QWORD *)(a1 + 628) = 401425LL;
  *(_WORD *)(a1 + 620) = 7;
  return result;
}
