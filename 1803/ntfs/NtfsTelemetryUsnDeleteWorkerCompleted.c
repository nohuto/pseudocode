/*
 * XREFs of NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C01F8A74
 * Callers:
 *     NtfsDeleteUsnSpecial @ 0x1C02204A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     _TlgWrite @ 0x1C00017AC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001848 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryUsnDeleteWorkerCompleted(__int64 a1, __int64 a2, __int64 *a3, int a4, __int64 a5, int a6)
{
  __int128 *ActivityIdThread; // rax
  __int128 v10; // xmm0
  const GUID *v11; // r8
  const GUID *v12; // r9
  int v14; // [rsp+38h] [rbp-D0h] BYREF
  int v15; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v16; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v21[6]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  const GUID *v23; // [rsp+B8h] [rbp-50h]
  __int64 v24; // [rsp+C0h] [rbp-48h]
  __int64 v25; // [rsp+C8h] [rbp-40h]
  __int64 v26; // [rsp+D0h] [rbp-38h]
  int *v27; // [rsp+D8h] [rbp-30h]
  __int64 v28; // [rsp+E0h] [rbp-28h]
  __int64 v29; // [rsp+E8h] [rbp-20h]
  __int64 v30; // [rsp+F0h] [rbp-18h]
  __int64 v31; // [rsp+F8h] [rbp-10h]
  __int64 v32; // [rsp+100h] [rbp-8h]
  __int64 *v33; // [rsp+108h] [rbp+0h]
  __int64 v34; // [rsp+110h] [rbp+8h]
  __int64 *v35; // [rsp+118h] [rbp+10h]
  __int64 v36; // [rsp+120h] [rbp+18h]
  __int64 *v37; // [rsp+128h] [rbp+20h]
  __int64 v38; // [rsp+130h] [rbp+28h]
  int *v39; // [rsp+138h] [rbp+30h]
  __int64 v40; // [rsp+140h] [rbp+38h]
  __int64 *v41; // [rsp+148h] [rbp+40h]
  __int64 v42; // [rsp+150h] [rbp+48h]
  __int64 *v43; // [rsp+158h] [rbp+50h]
  __int64 v44; // [rsp+160h] [rbp+58h]

  v21[3] = 0LL;
  v21[4] = 0LL;
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1, a2)) != 0LL )
  {
    v10 = *ActivityIdThread;
    ActivityIdThread = (__int128 *)&v21[1];
    v21[0] = &v21[1];
    *(_OWORD *)&v21[1] = v10;
  }
  else
  {
    v21[0] = 0LL;
  }
  if ( dword_1C0086080 > 5u )
  {
    LOBYTE(ActivityIdThread) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0086080, 0x400000000000uLL);
    if ( (_BYTE)ActivityIdThread )
    {
      v14 = *(_DWORD *)(a2 + 8240);
      v17 = *a3;
      v18 = a3[1];
      v19 = a3[2];
      v20 = a5;
      LODWORD(v16) = a6;
      v25 = a2 + 7464;
      v27 = &v14;
      v29 = a2 + 8216;
      v31 = a2 + 8232;
      v33 = &v17;
      v35 = &v18;
      v37 = &v19;
      v39 = &v15;
      v41 = &v20;
      v43 = &v16;
      v15 = a4;
      v23 = v12;
      v24 = 16LL;
      v26 = 16LL;
      v28 = 4LL;
      v30 = 16LL;
      v32 = 8LL;
      v34 = 8LL;
      v36 = 8LL;
      v38 = 8LL;
      v40 = 4LL;
      v42 = 8LL;
      v44 = 4LL;
      LOBYTE(ActivityIdThread) = TlgWrite(
                                   (TraceLoggingHProvider)&dword_1C0086080,
                                   &unk_1C0061376,
                                   v11,
                                   v12,
                                   0xDu,
                                   (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)ActivityIdThread;
}
