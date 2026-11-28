/*
 * XREFs of ExpressInitErrorSourceInfo @ 0x1C0053C50
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C00535B0 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressInitErrorSourceInfo(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rcx
  int v4; // eax
  __int64 result; // rax
  int v6; // eax
  bool v7; // zf
  int v8; // eax

  *(_DWORD *)(a1 + 793) = PciWHEARecordPreallocationCount;
  v1 = *(_DWORD *)a1;
  *(_DWORD *)(a1 + 773) = 972;
  *(_DWORD *)(a1 + 777) = 10;
  *(_DWORD *)(a1 + 781) = 4;
  *(_DWORD *)(a1 + 785) = 1;
  *(_QWORD *)(a1 + 797) = 8LL;
  *(_DWORD *)(a1 + 809) = 0;
  *(_DWORD *)(a1 + 789) = 208;
  if ( v1 == 4 )
  {
    *(_WORD *)(a1 + 815) = 1;
    *(_DWORD *)(a1 + 817) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL);
    v8 = 0;
    *(_DWORD *)(a1 + 821) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
    *(_DWORD *)(a1 + 829) = 0;
    if ( (*(_DWORD *)(a1 + 48) & 0x8000) == 0 )
      v8 = 0x100000;
    *(_DWORD *)(a1 + 829) = v8;
    result = 7LL;
    *(_DWORD *)(a1 + 845) = 7;
    *(_WORD *)(a1 + 813) = 6;
  }
  else if ( v1 <= 6 || v1 > 8 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    *(_WORD *)(a1 + 815) = 1;
    *(_DWORD *)(a1 + 817) = *(_DWORD *)(v3 + 28);
    *(_DWORD *)(a1 + 821) = *(_DWORD *)(v3 + 32);
    v4 = 0;
    *(_DWORD *)(a1 + 829) = 0;
    if ( (*(_DWORD *)(a1 + 48) & 0x8000) == 0 )
      v4 = 0x100000;
    *(_DWORD *)(a1 + 829) = v4;
    result = 7LL;
    *(_WORD *)(a1 + 813) = 7;
  }
  else
  {
    *(_WORD *)(a1 + 815) = 1;
    *(_DWORD *)(a1 + 817) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL);
    v6 = 0;
    *(_DWORD *)(a1 + 821) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
    *(_DWORD *)(a1 + 829) = 0;
    v7 = (*(_DWORD *)(a1 + 48) & 0x8000) == 0;
    *(_DWORD *)(a1 + 845) = 6056;
    if ( v7 )
      v6 = 0x100000;
    *(_QWORD *)(a1 + 849) = 4928LL;
    *(_DWORD *)(a1 + 829) = v6;
    result = 7LL;
    *(_WORD *)(a1 + 813) = 8;
  }
  *(_DWORD *)(a1 + 841) = 0;
  *(_QWORD *)(a1 + 833) = 401425LL;
  *(_WORD *)(a1 + 825) = 7;
  return result;
}
