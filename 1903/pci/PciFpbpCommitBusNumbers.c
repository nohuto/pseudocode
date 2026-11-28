/*
 * XREFs of PciFpbpCommitBusNumbers @ 0x1C005D654
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C005C970 (PciFpbConfigureChildrenBusNumbers.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C005CEB8 (PciFpbReleaseBusNumberRange.c)
 *     PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot @ 0x1C005D02C (PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciFpbpCommitBusNumbers(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  __int64 i; // rbx
  __int64 v6; // rax

  v3 = *(_DWORD *)(a1 + 192);
  if ( (v3 & 2) != 0 )
  {
    for ( i = a1; ; i = v6 )
    {
      for ( LOBYTE(v3) = 1; ; LOBYTE(v3) = 0 )
      {
        while ( 1 )
        {
          if ( (_BYTE)v3 )
            goto LABEL_9;
          if ( i == a1 )
            return v3;
          if ( *(_QWORD *)(i + 40) )
            break;
          i = *(_QWORD *)(i + 16);
        }
        i = *(_QWORD *)(i + 40);
LABEL_9:
        if ( (*(_DWORD *)(i + 196) & 1) != 0 )
        {
          if ( (*(_DWORD *)(i + 192) & 2) == 0 )
          {
            LOBYTE(a3) = 1;
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(i + 240))(*(_QWORD *)(i + 200), 1LL, a3);
          }
          _InterlockedAnd((volatile signed __int32 *)(i + 196), 0xFFFFFFFE);
        }
        v6 = *(_QWORD *)(i + 24);
        if ( !v6 )
        {
          if ( i == a1 )
            continue;
          v6 = *(_QWORD *)(i + 40);
          if ( !v6 )
            continue;
        }
        break;
      }
    }
  }
  return v3;
}
