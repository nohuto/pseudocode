/*
 * XREFs of NtfsOnDiskFullWorker @ 0x1C01B27B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0jqzr1qzr3txxxxx @ 0x1C003DFF0 (McTemplateK0jqzr1qzr3txxxxx.c)
 *     NtfsRepairGetVolumeId @ 0x1C016098C (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0163960 (NtfsFillVcbVolumeGuid.c)
 */

void __fastcall NtfsOnDiskFullWorker(__int64 a1, __int64 *a2)
{
  __int64 v4; // rsi
  __int128 *ActivityIdThread; // rax
  char v6; // cl
  _BYTE v7[8]; // [rsp+70h] [rbp-48h] BYREF
  unsigned __int16 v8; // [rsp+78h] [rbp-40h] BYREF
  PVOID P; // [rsp+80h] [rbp-38h]
  __int64 *v10; // [rsp+88h] [rbp-30h]
  const GUID *v11; // [rsp+90h] [rbp-28h]
  __int128 v12; // [rsp+98h] [rbp-20h] BYREF

  v10 = a2;
  v4 = *(_QWORD *)(a1 + 64);
  v7[0] = 0;
  ActivityIdThread = *(__int128 **)(a1 + 80);
  if ( ActivityIdThread || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1)) != 0LL )
  {
    v12 = *ActivityIdThread;
    v11 = (const GUID *)&v12;
  }
  else
  {
    v11 = 0LL;
  }
  NtfsFillVcbVolumeGuid(a1);
  NtfsRepairGetVolumeId(a1, v4, 1, (__int64)&v8, v7);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
  {
    v6 = *(_BYTE *)(v4 + 480);
    McTemplateK0jqzr1qzr3txxxxx(
      (struct _MCGEN_TRACE_CONTEXT *)(*(unsigned __int16 *)a2 >> 1),
      v8 >> 1,
      v11,
      v4 + 7712,
      v8 >> 1,
      (__int64)P,
      *(unsigned __int16 *)a2 >> 1,
      a2[1],
      BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 240) + 16LL) + 48LL)) & 1,
      a2[6] << v6,
      a2[7] << v6,
      a2[8] << v6,
      a2[9],
      a2[10]);
  }
  if ( v7[0] )
    ExFreePoolWithTag(P, 0);
  ExFreePoolWithTag(a2, 0);
}
