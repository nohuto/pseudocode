/*
 * XREFs of PciBus_QueryStop @ 0x1C005E220
 * Callers:
 *     <none>
 * Callees:
 *     PciBeginStateTransition @ 0x1C0041ED0 (PciBeginStateTransition.c)
 *     PciBridgeComputeRequirements @ 0x1C005CE20 (PciBridgeComputeRequirements.c)
 */

__int64 __fastcall PciBus_QueryStop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  __int64 result; // rax
  char v7; // r14
  ULONGLONG Start; // [rsp+50h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a3 + 144);
  v4 = 0;
  Start = 0LL;
  if ( !v3 )
    return 3221225473LL;
  v7 = *(_BYTE *)(v3 + 48);
  result = PciBridgeComputeRequirements(v3, (_OWORD *)(v3 + 176), (_OWORD *)(v3 + 336), (_OWORD *)(v3 + 496));
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(v3 + 916) & 4) == 0
      && (*(_QWORD *)(v3 + 408) > (unsigned __int64)*(unsigned int *)(v3 + 828)
       || *(_QWORD *)(v3 + 820) % *(_QWORD *)(v3 + 416))
      || *(_QWORD *)(v3 + 344) > (unsigned __int64)*(unsigned int *)(v3 + 788)
      || *(_QWORD *)(v3 + 780) % *(_QWORD *)(v3 + 352) )
    {
      goto LABEL_24;
    }
    if ( *(_BYTE *)(v3 + 796) )
    {
      if ( *(_QWORD *)(v3 + 376) > RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)(v3 + 796), &Start)
        || Start % *(_QWORD *)(v3 + 384) )
      {
        goto LABEL_24;
      }
      if ( *(_BYTE *)(v3 + 796) )
      {
LABEL_15:
        if ( (!*(_DWORD *)(v3 + 828) || (*(_QWORD *)(v3 + 820) & 0xFFFFFFFF00000000uLL) == 0 || !*(_QWORD *)(v3 + 424))
          && (!*(_DWORD *)(v3 + 788) || (*(_QWORD *)(v3 + 780) & 0xFFFFFFFF00000000uLL) == 0 || !*(_QWORD *)(v3 + 360))
          && (!*(_DWORD *)(v3 + 808) || (*(_QWORD *)(v3 + 800) & 0xFFFFFFFF00000000uLL) == 0 || !*(_QWORD *)(v3 + 392)) )
        {
          goto LABEL_25;
        }
        goto LABEL_24;
      }
    }
    if ( *(_BYTE *)(v3 + 368) || !v7 )
      goto LABEL_15;
LABEL_24:
    v4 = 281;
LABEL_25:
    PciBeginStateTransition(a3, 3LL);
    return v4;
  }
  return result;
}
