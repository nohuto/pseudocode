/*
 * XREFs of PciFpbpCommitBusNumbers @ 0x1C005B788
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C005AC7C (PciFpbConfigureChildrenBusNumbers.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C005B010 (PciFpbReleaseBusNumberRange.c)
 *     PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot @ 0x1C005B174 (PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciFpbpCommitBusNumbers(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  __int64 i; // rbx
  __int64 v6; // rax

  v3 = *(_DWORD *)(a1 + 200);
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
        if ( (*(_DWORD *)(i + 204) & 1) != 0 )
        {
          if ( (*(_DWORD *)(i + 200) & 2) == 0 )
          {
            LOBYTE(a3) = 1;
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(i + 248))(*(_QWORD *)(i + 208), 1LL, a3);
          }
          _InterlockedAnd((volatile signed __int32 *)(i + 204), 0xFFFFFFFE);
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
