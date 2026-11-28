/*
 * XREFs of NtfsTelemetryEA @ 0x1C0115374
 * Callers:
 *     NtfsCommonSetEa @ 0x1C00F7180 (NtfsCommonSetEa.c)
 *     NtfsCommonQueryEa @ 0x1C01149A0 (NtfsCommonQueryEa.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000A5F4 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002A90C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryEA(__int64 a1, char a2)
{
  __int64 v2; // rax
  __int64 v3; // r9
  int v4; // r10d
  int v6; // [rsp+30h] [rbp-49h] BYREF
  int v7; // [rsp+34h] [rbp-45h] BYREF
  __int64 v8; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-39h] BYREF
  __int64 *v10; // [rsp+60h] [rbp-19h]
  __int64 v11; // [rsp+68h] [rbp-11h]
  __int64 v12; // [rsp+70h] [rbp-9h]
  __int64 v13; // [rsp+78h] [rbp-1h]
  int *v14; // [rsp+80h] [rbp+7h]
  __int64 v15; // [rsp+88h] [rbp+Fh]
  __int64 v16; // [rsp+90h] [rbp+17h]
  __int64 v17; // [rsp+98h] [rbp+1Fh]
  __int64 v18; // [rsp+A0h] [rbp+27h]
  __int64 v19; // [rsp+A8h] [rbp+2Fh]
  int *v20; // [rsp+B0h] [rbp+37h]
  __int64 v21; // [rsp+B8h] [rbp+3Fh]

  v2 = MEMORY[0xFFFFF78000000014];
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8668));
    if ( v2 - *(_QWORD *)(a1 + 8984) <= qword_1C0095F00 )
      return v2;
    *(_QWORD *)(a1 + 8984) = v2;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8664));
    if ( v2 - *(_QWORD *)(a1 + 8976) <= qword_1C0095F00 )
      return v2;
    *(_QWORD *)(a1 + 8976) = v2;
  }
  if ( (unsigned int)dword_1C0095078 > 4 )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)&dword_1C0095078, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v8 = 0x1000000LL;
      v11 = 8LL;
      v10 = &v8;
      v19 = 8LL;
      v12 = v3 + 7864;
      v6 = *(_DWORD *)(v3 + 8656);
      v14 = &v6;
      v16 = v3 + 8632;
      v18 = v3 + 8648;
      v13 = 16LL;
      v20 = &v7;
      v15 = 4LL;
      v17 = 16LL;
      v7 = v4;
      v21 = 4LL;
      LOBYTE(v2) = tlgWriteTransfer_EtwWriteTransfer(
                     (__int64)&dword_1C0095078,
                     (unsigned __int8 *)dword_1C006D705,
                     0LL,
                     0LL,
                     8u,
                     (PEVENT_DATA_DESCRIPTOR)v9);
    }
  }
  return v2;
}
