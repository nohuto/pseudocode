/*
 * XREFs of NtfsTelemetryIoPerformanceDisabled @ 0x1C015F700
 * Callers:
 *     NtfsTelemetryDelayedBootEvents @ 0x1C015F6E8 (NtfsTelemetryDelayedBootEvents.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000A5F4 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002A90C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 */

void NtfsTelemetryIoPerformanceDisabled()
{
  const GUID *v0; // r9
  char v1; // [rsp+30h] [rbp-39h] BYREF
  char v2; // [rsp+31h] [rbp-38h] BYREF
  __int64 v3; // [rsp+38h] [rbp-31h] BYREF
  __int64 v4; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v5[32]; // [rsp+50h] [rbp-19h] BYREF
  __int64 *v6; // [rsp+70h] [rbp+7h]
  __int64 v7; // [rsp+78h] [rbp+Fh]
  char *v8; // [rsp+80h] [rbp+17h]
  __int64 v9; // [rsp+88h] [rbp+1Fh]
  __int64 *v10; // [rsp+90h] [rbp+27h]
  __int64 v11; // [rsp+98h] [rbp+2Fh]
  char *v12; // [rsp+A0h] [rbp+37h]
  __int64 v13; // [rsp+A8h] [rbp+3Fh]

  if ( byte_1C0095A0A && (unsigned int)dword_1C0095078 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C0095078, 0x200000000000LL) )
    {
      v3 = 0x1000000LL;
      v6 = &v3;
      v1 = byte_1C0095A08;
      v7 = 8LL;
      v8 = &v1;
      v4 = qword_1C0095A00;
      v10 = &v4;
      v2 = byte_1C0095A09;
      v12 = &v2;
      v9 = 1LL;
      v11 = 8LL;
      v13 = 1LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C0095078,
        (unsigned __int8 *)dword_1C006F85A,
        0LL,
        v0,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v5);
    }
  }
}
