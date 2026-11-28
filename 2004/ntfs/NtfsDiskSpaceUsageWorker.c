/*
 * XREFs of NtfsDiskSpaceUsageWorker @ 0x1C01A16F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0jqzr1xxt_EtwWriteTransfer @ 0x1C00303CC (McTemplateK0jqzr1xxt_EtwWriteTransfer.c)
 *     NtfsRepairGetVolumeId @ 0x1C010C4A4 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0194C04 (NtfsFillVcbVolumeGuid.c)
 */

void __fastcall NtfsDiskSpaceUsageWorker(__int64 a1)
{
  __int64 v2; // rbx
  signed __int64 v3; // rsi
  signed __int64 v4; // r14
  __int64 v5; // r8
  __int128 v6; // [rsp+58h] [rbp-30h] BYREF
  char v7; // [rsp+90h] [rbp+8h] BYREF
  signed __int64 v8; // [rsp+A0h] [rbp+18h]
  signed __int64 v9; // [rsp+A8h] [rbp+20h]

  v6 = 0LL;
  v7 = 0;
  v2 = *(_QWORD *)(a1 + 96);
  v3 = *(_QWORD *)(v2 + 8328);
  v8 = v3;
  v4 = *(_QWORD *)(v2 + 8336);
  NtfsFillVcbVolumeGuid(a1);
  NtfsRepairGetVolumeId(a1, v2, 1, (__int64)&v6, &v7);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
    McTemplateK0jqzr1xxt_EtwWriteTransfer(
      (unsigned __int16)v6 >> 1,
      *(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL),
      v5,
      v2 + 7832,
      (unsigned __int16)v6 >> 1,
      *((__int64 *)&v6 + 1),
      v3 << *(_BYTE *)(v2 + 488),
      v4 << *(_BYTE *)(v2 + 488),
      BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL)) & 1);
  v9 = _InterlockedCompareExchange64(
         (volatile signed __int64 *)(v2 + 304),
         0x8000000000000000uLL,
         0x8000000000000000uLL);
  _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8328), v9, v8);
  _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8336), v9, v4);
  if ( v7 )
    ExFreePoolWithTag(*((PVOID *)&v6 + 1), 0);
}
