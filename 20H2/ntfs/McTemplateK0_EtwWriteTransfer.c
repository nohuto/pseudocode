/*
 * XREFs of McTemplateK0_EtwWriteTransfer @ 0x1C002A4B8
 * Callers:
 *     NtfsDismountVolume @ 0x1C0164FA4 (NtfsDismountVolume.c)
 *     NtfsEtwEnableCallback @ 0x1C01AEADC (NtfsEtwEnableCallback.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0027A88 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v4);
}
