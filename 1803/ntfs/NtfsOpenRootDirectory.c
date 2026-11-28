/*
 * XREFs of NtfsOpenRootDirectory @ 0x1C015ACC4
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00D11AC (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsCreateRootFcb @ 0x1C015ADC8 (NtfsCreateRootFcb.c)
 */

__int64 __fastcall NtfsOpenRootDirectory(__int64 a1, __int64 a2)
{
  __int64 RootFcb; // rbx
  char v6; // [rsp+58h] [rbp+10h] BYREF

  RootFcb = NtfsCreateRootFcb(a2);
  *(_QWORD *)(a2 + 32) = NtfsCreateScb(a1, RootFcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, &v6);
  *(_QWORD *)(*(_QWORD *)(a2 + 32) + 632LL) = ExAllocatePoolWithTag((POOL_TYPE)17, 2uLL, 0x6646744Eu);
  *(_WORD *)(*(_QWORD *)(a2 + 32) + 624LL) = 2;
  *(_WORD *)(*(_QWORD *)(a2 + 32) + 626LL) = 2;
  **(_WORD **)(*(_QWORD *)(a2 + 32) + 632LL) = 92;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 32), 0);
  *(_DWORD *)(*(_QWORD *)(a2 + 32) + 496LL) |= 0x100000u;
  NtfsUpdateFcbInfoFromDisk(a1, 1, 0, RootFcb, 0LL, 0LL);
  return NtfsUpdateIndexScbFromAttribute(a1, *(_QWORD *)(a2 + 32), 0LL, 48);
}
