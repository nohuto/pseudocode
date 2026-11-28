/*
 * XREFs of NtfsTelemetryUsnCreate @ 0x1C022B014
 * Callers:
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C0050460 (_TlgCreateSz.c)
 */

BOOLEAN __fastcall NtfsTelemetryUsnCreate(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  __int128 *ActivityIdThread; // rax
  __int128 v8; // xmm0
  __int128 *v9; // rbx
  PEPROCESS CurrentProcess; // rax
  BOOLEAN result; // al
  const CHAR *v12; // r9
  int v13; // ecx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  __int64 v16; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+70h] [rbp-98h] BYREF
  __int64 v24; // [rsp+78h] [rbp-90h] BYREF
  __int64 v25; // [rsp+80h] [rbp-88h] BYREF
  __int128 *v26; // [rsp+88h] [rbp-80h]
  __int128 v27; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v28[3]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 *v30; // [rsp+D8h] [rbp-30h]
  __int64 v31; // [rsp+E0h] [rbp-28h]
  __int128 *v32; // [rsp+E8h] [rbp-20h]
  __int64 v33; // [rsp+F0h] [rbp-18h]
  __int64 v34; // [rsp+F8h] [rbp-10h]
  __int64 v35; // [rsp+100h] [rbp-8h]
  __int64 *v36; // [rsp+108h] [rbp+0h]
  __int64 v37; // [rsp+110h] [rbp+8h]
  __int64 v38; // [rsp+118h] [rbp+10h]
  __int64 v39; // [rsp+120h] [rbp+18h]
  __int64 v40; // [rsp+128h] [rbp+20h]
  __int64 v41; // [rsp+130h] [rbp+28h]
  _BYTE v42[16]; // [rsp+138h] [rbp+30h] BYREF
  __int64 *v43; // [rsp+148h] [rbp+40h]
  __int64 v44; // [rsp+150h] [rbp+48h]
  __int64 *v45; // [rsp+158h] [rbp+50h]
  __int64 v46; // [rsp+160h] [rbp+58h]
  __int64 *v47; // [rsp+168h] [rbp+60h]
  __int64 v48; // [rsp+170h] [rbp+68h]
  __int64 *v49; // [rsp+178h] [rbp+70h]
  __int64 v50; // [rsp+180h] [rbp+78h]
  __int64 *v51; // [rsp+188h] [rbp+80h]
  __int64 v52; // [rsp+190h] [rbp+88h]
  __int64 *v53; // [rsp+198h] [rbp+90h]
  __int64 v54; // [rsp+1A0h] [rbp+98h]
  __int64 *v55; // [rsp+1A8h] [rbp+A0h]
  __int64 v56; // [rsp+1B0h] [rbp+A8h]
  __int64 *v57; // [rsp+1B8h] [rbp+B0h]
  __int64 v58; // [rsp+1C0h] [rbp+B8h]

  v28[0] = 0LL;
  v28[1] = 0LL;
  v26 = 0LL;
  v27 = 0uLL;
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1)) != 0LL )
  {
    v8 = *ActivityIdThread;
    v26 = &v27;
    v9 = &v27;
    v27 = v8;
  }
  else
  {
    v9 = (__int128 *)v28;
  }
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( dword_1C008E078 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL);
    if ( result )
    {
      v13 = *(_DWORD *)(a2 + 8528);
      v18 = *a3;
      v19 = a3[1];
      v20 = a3[2];
      v21 = *a4;
      v22 = a4[1];
      v23 = *(_QWORD *)(a2 + 1888);
      v24 = *(_QWORD *)(a2 + 1896);
      v25 = *(_QWORD *)(a2 + 1904);
      v30 = &v17;
      v34 = a2 + 7744;
      v36 = &v16;
      v38 = a2 + 8504;
      LODWORD(v16) = v13;
      v40 = a2 + 8520;
      v17 = 0x1000000LL;
      v31 = 8LL;
      v32 = v9;
      v33 = 16LL;
      v35 = 16LL;
      v37 = 4LL;
      v39 = 16LL;
      v41 = 8LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v12);
      v44 = 8LL;
      v45 = &v19;
      v43 = &v18;
      v47 = &v20;
      v49 = &v21;
      v51 = &v22;
      v53 = &v23;
      v55 = &v24;
      v57 = &v25;
      v46 = 8LL;
      v48 = 8LL;
      v50 = 8LL;
      v52 = 8LL;
      v54 = 8LL;
      v56 = 8LL;
      v58 = 8LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C008E078,
               &unk_1C00679D1,
               v14,
               v15,
               0x11u,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
