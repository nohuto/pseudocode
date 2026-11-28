/*
 * XREFs of NtfsDiskSpaceUsageWorker @ 0x1C0160120
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0jqzr1xxt @ 0x1C002D6E8 (McTemplateK0jqzr1xxt.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRepairGetVolumeId @ 0x1C016098C (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0163960 (NtfsFillVcbVolumeGuid.c)
 */

void __fastcall NtfsDiskSpaceUsageWorker(__int64 a1)
{
  int v1; // edi
  __int64 v2; // rbx
  signed __int64 v3; // rsi
  signed __int64 v4; // r14
  int v5; // r8d
  __int64 v6; // r8
  unsigned __int16 v7; // [rsp+58h] [rbp-30h] BYREF
  PVOID P; // [rsp+60h] [rbp-28h]
  char v9; // [rsp+90h] [rbp+8h] BYREF
  signed __int64 v10; // [rsp+A0h] [rbp+18h]
  signed __int64 v11; // [rsp+A8h] [rbp+20h]

  v1 = a1;
  v9 = 0;
  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(v2 + 8208);
  v10 = v3;
  v4 = *(_QWORD *)(v2 + 8216);
  NtfsFillVcbVolumeGuid(a1);
  LOBYTE(v5) = 1;
  NtfsRepairGetVolumeId(v1, v2, v5, (unsigned int)&v7, (__int64)&v9);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
    McTemplateK0jqzr1xxt(
      (struct _MCGEN_TRACE_CONTEXT *)(v7 >> 1),
      *(_QWORD *)(*(_QWORD *)(v2 + 240) + 16LL),
      v6,
      v2 + 7712,
      v7 >> 1,
      (__int64)P,
      v3 << *(_BYTE *)(v2 + 480),
      v4 << *(_BYTE *)(v2 + 480),
      BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 240) + 16LL) + 48LL)) & 1);
  v11 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(v2 + 296),
          0x8000000000000000uLL,
          0x8000000000000000uLL);
  _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8208), v11, v10);
  _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8216), v11, v4);
  if ( v9 )
    ExFreePoolWithTag(P, 0);
}
