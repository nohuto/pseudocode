/*
 * XREFs of NtfsTelemetryDismountBegin @ 0x1C01527B8
 * Callers:
 *     NtfsDismountVolume @ 0x1C0150594 (NtfsDismountVolume.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0022708 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0022734 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryDismountBegin(
        __int128 **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned __int8 a6)
{
  __int128 *v6; // rax
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int64 v9; // r10
  __int64 v10; // r11
  int v12; // [rsp+30h] [rbp-79h] BYREF
  int v13; // [rsp+34h] [rbp-75h] BYREF
  __int64 v14; // [rsp+38h] [rbp-71h] BYREF
  __int128 v15; // [rsp+40h] [rbp-69h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-59h] BYREF
  __int64 *v17; // [rsp+70h] [rbp-39h]
  int v18; // [rsp+78h] [rbp-31h]
  int v19; // [rsp+7Ch] [rbp-2Dh]
  __int128 *v20; // [rsp+80h] [rbp-29h]
  int v21; // [rsp+88h] [rbp-21h]
  int v22; // [rsp+8Ch] [rbp-1Dh]
  __int64 v23; // [rsp+90h] [rbp-19h]
  int v24; // [rsp+98h] [rbp-11h]
  int v25; // [rsp+9Ch] [rbp-Dh]
  __int64 v26; // [rsp+A0h] [rbp-9h]
  int v27; // [rsp+A8h] [rbp-1h]
  int v28; // [rsp+ACh] [rbp+3h]
  const GUID *v29; // [rsp+B0h] [rbp+7h]
  int v30; // [rsp+B8h] [rbp+Fh]
  int v31; // [rsp+BCh] [rbp+13h]
  int *v32; // [rsp+C0h] [rbp+17h]
  int v33; // [rsp+C8h] [rbp+1Fh]
  int v34; // [rsp+CCh] [rbp+23h]
  int *v35; // [rsp+D0h] [rbp+27h]
  int v36; // [rsp+D8h] [rbp+2Fh]
  int v37; // [rsp+DCh] [rbp+33h]

  if ( a1 && (v6 = *a1) != 0LL )
  {
    v15 = *v6;
  }
  else
  {
    LOBYTE(v6) = 0;
    v15 = 0uLL;
  }
  if ( dword_1C008E078 > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL);
    if ( (_BYTE)v6 )
    {
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v28 = 0;
      v31 = 0;
      v34 = 0;
      v37 = 0;
      v12 = a5;
      v13 = a6;
      v17 = &v14;
      v20 = &v15;
      v21 = 16;
      v24 = 16;
      v27 = 16;
      v32 = &v12;
      v35 = &v13;
      v14 = 0x1000000LL;
      v18 = 8;
      v23 = v10;
      v26 = v9;
      v29 = v8;
      v30 = 8;
      v33 = 4;
      v36 = 4;
      LOBYTE(v6) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C008E078,
                     &unk_1C0069132,
                     v7,
                     v8,
                     9u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
