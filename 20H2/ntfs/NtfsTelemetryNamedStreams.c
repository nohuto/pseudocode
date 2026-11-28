/*
 * XREFs of NtfsTelemetryNamedStreams @ 0x1C00D2114
 * Callers:
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000A5F4 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002A90C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryNamedStreams(__int64 a1, signed __int64 a2)
{
  signed __int64 i; // rax
  char result; // al
  __int64 v4; // r9
  __int64 v5; // r10
  int v6; // [rsp+30h] [rbp-59h] BYREF
  __int64 v7; // [rsp+38h] [rbp-51h] BYREF
  __int64 v8; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v10; // [rsp+70h] [rbp-19h]
  __int64 v11; // [rsp+78h] [rbp-11h]
  __int64 v12; // [rsp+80h] [rbp-9h]
  __int64 v13; // [rsp+88h] [rbp-1h]
  int *v14; // [rsp+90h] [rbp+7h]
  __int64 v15; // [rsp+98h] [rbp+Fh]
  __int64 v16; // [rsp+A0h] [rbp+17h]
  __int64 v17; // [rsp+A8h] [rbp+1Fh]
  __int64 v18; // [rsp+B0h] [rbp+27h]
  __int64 v19; // [rsp+B8h] [rbp+2Fh]
  __int64 *v20; // [rsp+C0h] [rbp+37h]
  __int64 v21; // [rsp+C8h] [rbp+3Fh]

  for ( i = *(_QWORD *)(a1 + 8688); a2 > i; i = *(_QWORD *)(a1 + 8688) )
    _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8688), a2, i);
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8960) > qword_1C0095F00 )
  {
    *(_QWORD *)(a1 + 8960) = MEMORY[0xFFFFF78000000014];
    if ( (unsigned int)dword_1C0095078 > 4 )
    {
      result = tlgKeywordOn((__int64)&dword_1C0095078, 0x400000000000LL);
      if ( result )
      {
        v7 = 0x1000000LL;
        v11 = 8LL;
        v10 = &v7;
        v19 = 8LL;
        v12 = v4 + 7864;
        v6 = *(_DWORD *)(v4 + 8656);
        v14 = &v6;
        v16 = v4 + 8632;
        v18 = v4 + 8648;
        v21 = 8LL;
        v20 = &v8;
        v13 = 16LL;
        v15 = 4LL;
        v17 = 16LL;
        v8 = v5;
        return tlgWriteTransfer_EtwWriteTransfer(
                 (__int64)&dword_1C0095078,
                 (unsigned __int8 *)dword_1C006D7FD,
                 0LL,
                 0LL,
                 8u,
                 (PEVENT_DATA_DESCRIPTOR)v9);
      }
    }
  }
  return result;
}
