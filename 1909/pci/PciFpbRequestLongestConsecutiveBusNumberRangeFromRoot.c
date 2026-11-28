/*
 * XREFs of PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot @ 0x1C005D01C
 * Callers:
 *     PciPreScanFindAvailableBusNumberRange @ 0x1C004B740 (PciPreScanFindAvailableBusNumberRange.c)
 * Callees:
 *     PciFpbResourceDescriptorFindLongestConsecutiveRange @ 0x1C001AD94 (PciFpbResourceDescriptorFindLongestConsecutiveRange.c)
 *     PciFpbpCommitBusNumbers @ 0x1C005D644 (PciFpbpCommitBusNumbers.c)
 *     PciFpbpRequestBusNumbers @ 0x1C005DAB0 (PciFpbpRequestBusNumbers.c)
 *     PciFpbpSetBusNumberDecodeUpstream @ 0x1C005DAF4 (PciFpbpSetBusNumberDecodeUpstream.c)
 */

__int64 __fastcall PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v3; // rbx
  unsigned int v7; // edi
  int LongestConsecutiveRange; // ecx
  int v9; // r8d
  int v10; // eax
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  KeEnterCriticalRegion();
  v7 = 0;
  KeWaitForSingleObject((PVOID)(v3 + 168), Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 8) + 64LL), Executive, 0, 0, 0LL);
  LongestConsecutiveRange = PciFpbResourceDescriptorFindLongestConsecutiveRange(*(_QWORD *)(a1 + 8) + 88LL, &v14);
  if ( LongestConsecutiveRange )
  {
    v10 = v14;
    LOBYTE(v9) = 1;
    *a2 = v14;
    v11 = LongestConsecutiveRange + v10 - 1;
    v12 = *(_QWORD *)(a1 + 8);
    *a3 = v11;
    PciFpbpRequestBusNumbers(v12 + 56, (_DWORD)a2, v9, v11 - v10 + 1, 0LL, 0);
    PciFpbpSetBusNumberDecodeUpstream(a1, (unsigned int)*a2, (unsigned int)*a3);
    PciFpbpCommitBusNumbers(*(_QWORD *)(a1 + 8));
  }
  else
  {
    v7 = -1073741823;
  }
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 64LL), 0, 0);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 168LL), 0, 0);
  KeLeaveCriticalRegion();
  return v7;
}
