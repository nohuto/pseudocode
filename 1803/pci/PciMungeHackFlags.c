/*
 * XREFs of PciMungeHackFlags @ 0x1C000A840
 * Callers:
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 * Callees:
 *     PciSetHackFlagsByClass @ 0x1C000A914 (PciSetHackFlagsByClass.c)
 */

__int64 __fastcall PciMungeHackFlags(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 result; // rax

  PciSetHackFlagsByClass(a1, a2, a1);
  v4 = *(_QWORD *)(v2 + 1344);
  if ( !*(_BYTE *)(v2 + 47) )
  {
    v4 |= 0x20000000uLL;
    *(_QWORD *)(v2 + 1344) = v4;
  }
  v5 = *(_QWORD *)(v2 + 80);
  v6 = v4;
  v7 = *(_QWORD *)(v5 + 96);
  if ( v7 && (*(_DWORD *)(v7 + 664) & 0x1000) != 0 )
  {
    v6 = v4 | 0x20000000;
    *(_QWORD *)(v3 + 1344) = v4 | 0x20000000;
  }
  if ( *(_WORD *)(v3 + 40) == 0xFFFF )
  {
    v6 |= 0x400000uLL;
    *(_QWORD *)(v3 + 1344) = v6;
  }
  result = 0x2000000000LL;
  if ( (v6 & 0x2000000000LL) != 0 )
  {
    result = *(unsigned int *)(v3 + 1328);
    v6 |= 2uLL;
    *(_QWORD *)(v3 + 1344) = v6;
    if ( (result & 0x4000000) == 0 )
    {
      v6 |= 0x40000000uLL;
      *(_QWORD *)(v3 + 1344) = v6;
    }
  }
  if ( (v6 & 0x4000) != 0 )
  {
    v6 |= 0x40uLL;
    *(_QWORD *)(v3 + 1344) = v6;
  }
  if ( (v6 & 0x40) != 0 )
  {
    v6 |= 0x10uLL;
    *(_QWORD *)(v3 + 1344) = v6;
  }
  if ( *(_BYTE *)(v3 + 44) == 1 )
  {
    result = 0x80000000LL;
    *(_QWORD *)(v3 + 1344) = v6 | 0x80000000LL;
  }
  return result;
}
