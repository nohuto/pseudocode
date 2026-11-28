/*
 * XREFs of NtfsTelemetryDismountEnd @ 0x1C0150D90
 * Callers:
 *     NtfsDismountVolume @ 0x1C0150594 (NtfsDismountVolume.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0022708 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0022734 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryDismountEnd(__int128 **a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  __int128 *v7; // rax
  const GUID *v8; // r9
  __int64 v9; // r10
  __int64 v10; // r11
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v18; // [rsp+80h] [rbp-80h]
  int v19; // [rsp+88h] [rbp-78h]
  int v20; // [rsp+8Ch] [rbp-74h]
  __int128 *v21; // [rsp+90h] [rbp-70h]
  int v22; // [rsp+98h] [rbp-68h]
  int v23; // [rsp+9Ch] [rbp-64h]
  __int64 v24; // [rsp+A0h] [rbp-60h]
  int v25; // [rsp+A8h] [rbp-58h]
  int v26; // [rsp+ACh] [rbp-54h]
  __int64 v27; // [rsp+B0h] [rbp-50h]
  int v28; // [rsp+B8h] [rbp-48h]
  int v29; // [rsp+BCh] [rbp-44h]
  const GUID *v30; // [rsp+C0h] [rbp-40h]
  int v31; // [rsp+C8h] [rbp-38h]
  int v32; // [rsp+CCh] [rbp-34h]
  int *v33; // [rsp+D0h] [rbp-30h]
  int v34; // [rsp+D8h] [rbp-28h]
  int v35; // [rsp+DCh] [rbp-24h]
  int *v36; // [rsp+E0h] [rbp-20h]
  int v37; // [rsp+E8h] [rbp-18h]
  int v38; // [rsp+ECh] [rbp-14h]
  __int64 *v39; // [rsp+F0h] [rbp-10h]
  int v40; // [rsp+F8h] [rbp-8h]
  int v41; // [rsp+FCh] [rbp-4h]

  if ( a1 && (v7 = *a1) != 0LL )
  {
    v16 = *v7;
  }
  else
  {
    LOBYTE(v7) = 0;
    v16 = 0uLL;
  }
  if ( dword_1C008E078 > 5u )
  {
    LOBYTE(v7) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL);
    if ( (_BYTE)v7 )
    {
      v20 = 0;
      v23 = 0;
      v26 = 0;
      v29 = 0;
      v32 = 0;
      v35 = 0;
      v38 = 0;
      v41 = 0;
      v12 = a5;
      v13 = a6;
      v15 = a7;
      v18 = &v14;
      v21 = &v16;
      v22 = 16;
      v25 = 16;
      v28 = 16;
      v33 = &v12;
      v36 = &v13;
      v39 = &v15;
      v14 = 0x1000000LL;
      v19 = 8;
      v24 = v10;
      v27 = v9;
      v30 = v8;
      v31 = 8;
      v34 = 4;
      v37 = 4;
      v40 = 8;
      LOBYTE(v7) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C008E078,
                     &unk_1C00690AB,
                     (LPCGUID)8,
                     v8,
                     0xAu,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v7;
}
