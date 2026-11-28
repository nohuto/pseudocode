/*
 * XREFs of NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C022B548
 * Callers:
 *     NtfsDeleteUsnSpecial @ 0x1C0254D00 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryUsnDeleteWorkerCompleted(__int64 a1, __int64 a2, __int64 *a3, int a4, __int64 a5, int a6)
{
  __int128 *ActivityIdThread; // rax
  __int128 v10; // xmm0
  const GUID *v11; // r8
  const GUID *v12; // r9
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+34h] [rbp-CCh] BYREF
  int v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  __int128 *v22; // [rsp+68h] [rbp-98h]
  __int128 v23; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  _BYTE pData[32]; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  const GUID *v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  __int64 v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  int *v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+E8h] [rbp-18h]
  __int64 v35; // [rsp+F0h] [rbp-10h]
  __int64 v36; // [rsp+F8h] [rbp-8h]
  __int64 v37; // [rsp+100h] [rbp+0h]
  __int64 v38; // [rsp+108h] [rbp+8h]
  __int64 *v39; // [rsp+110h] [rbp+10h]
  __int64 v40; // [rsp+118h] [rbp+18h]
  __int64 *v41; // [rsp+120h] [rbp+20h]
  __int64 v42; // [rsp+128h] [rbp+28h]
  __int64 *v43; // [rsp+130h] [rbp+30h]
  __int64 v44; // [rsp+138h] [rbp+38h]
  int *v45; // [rsp+140h] [rbp+40h]
  __int64 v46; // [rsp+148h] [rbp+48h]
  __int64 *v47; // [rsp+150h] [rbp+50h]
  __int64 v48; // [rsp+158h] [rbp+58h]
  int *v49; // [rsp+160h] [rbp+60h]
  __int64 v50; // [rsp+168h] [rbp+68h]

  v24 = 0LL;
  v25 = 0LL;
  v22 = 0LL;
  v23 = 0uLL;
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1)) != 0LL )
  {
    v10 = *ActivityIdThread;
    ActivityIdThread = &v23;
    v22 = &v23;
    v23 = v10;
  }
  if ( dword_1C008E078 > 5u )
  {
    LOBYTE(ActivityIdThread) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL);
    if ( (_BYTE)ActivityIdThread )
    {
      v14 = *(_DWORD *)(a2 + 8528);
      v18 = *a3;
      v19 = a3[1];
      v20 = a3[2];
      v21 = a5;
      v16 = a6;
      v27 = &v17;
      v31 = a2 + 7744;
      v33 = &v14;
      v35 = a2 + 8504;
      v37 = a2 + 8520;
      v39 = &v18;
      v41 = &v19;
      v43 = &v20;
      v45 = &v15;
      v47 = &v21;
      v49 = &v16;
      v17 = 0x1000000LL;
      v15 = a4;
      v28 = 8LL;
      v29 = v12;
      v30 = 16LL;
      v32 = 16LL;
      v34 = 4LL;
      v36 = 16LL;
      v38 = 8LL;
      v40 = 8LL;
      v42 = 8LL;
      v44 = 8LL;
      v46 = 4LL;
      v48 = 8LL;
      v50 = 4LL;
      LOBYTE(ActivityIdThread) = TlgWrite(
                                   (TraceLoggingHProvider)&dword_1C008E078,
                                   &unk_1C0067806,
                                   v11,
                                   v12,
                                   0xEu,
                                   (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)ActivityIdThread;
}
