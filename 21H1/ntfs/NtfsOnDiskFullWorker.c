/*
 * XREFs of NtfsOnDiskFullWorker @ 0x1C01ECBF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     McTemplateK0jqzr1qzr3txxxxx_EtwWriteTransfer @ 0x1C0042694 (McTemplateK0jqzr1qzr3txxxxx_EtwWriteTransfer.c)
 *     NtfsRepairGetVolumeId @ 0x1C01585A4 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0194024 (NtfsFillVcbVolumeGuid.c)
 */

void __fastcall NtfsOnDiskFullWorker(__int64 a1, _QWORD *P)
{
  __int64 v4; // rsi
  _OWORD *ActivityIdThread; // rax
  char v6; // cl
  _BYTE v7[8]; // [rsp+70h] [rbp-48h] BYREF
  PVOID Pa[2]; // [rsp+78h] [rbp-40h] BYREF
  _QWORD *v9; // [rsp+88h] [rbp-30h]
  const GUID *v10[3]; // [rsp+90h] [rbp-28h] BYREF

  v9 = P;
  v4 = *(_QWORD *)(a1 + 96);
  memset(v10, 0, sizeof(v10));
  *(_OWORD *)Pa = 0LL;
  v7[0] = 0;
  ActivityIdThread = *(_OWORD **)(a1 + 112);
  if ( ActivityIdThread || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(a1, P)) != 0LL )
  {
    *(_OWORD *)&v10[1] = *ActivityIdThread;
    v10[0] = (const GUID *)&v10[1];
  }
  else
  {
    v10[0] = 0LL;
  }
  NtfsFillVcbVolumeGuid(a1);
  NtfsRepairGetVolumeId(a1, v4, 1, (__int64)Pa, v7);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
  {
    v6 = *(_BYTE *)(v4 + 488);
    McTemplateK0jqzr1qzr3txxxxx_EtwWriteTransfer(
      *((unsigned __int16 *)P + 4) >> 1,
      LOWORD(Pa[0]) >> 1,
      v10[0],
      v4 + 7832,
      LOWORD(Pa[0]) >> 1,
      (__int64)Pa[1],
      *((unsigned __int16 *)P + 4) >> 1,
      P[2],
      BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 248) + 16LL) + 48LL)) & 1,
      P[7] << v6,
      P[8] << v6,
      P[9] << v6,
      P[10],
      P[11]);
  }
  if ( v7[0] )
    ExFreePoolWithTag(Pa[1], 0);
  ExFreePoolWithTag(P, 0);
}
