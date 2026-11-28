/*
 * XREFs of NtfsTelemetryUsnCreate @ 0x1C01F85C4
 * Callers:
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 * Callees:
 *     _TlgWrite @ 0x1C00017AC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001848 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C004C8CC (_TlgCreateSz.c)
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
  __int64 v14; // rcx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  UINT32 cData; // r11d
  __int64 v18; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+70h] [rbp-98h] BYREF
  __int64 v26; // [rsp+78h] [rbp-90h] BYREF
  __int128 *v27; // [rsp+80h] [rbp-88h]
  __int128 v28; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v29[2]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 *v31; // [rsp+C8h] [rbp-40h]
  __int64 v32; // [rsp+D0h] [rbp-38h]
  __int64 v33; // [rsp+D8h] [rbp-30h]
  __int64 v34; // [rsp+E0h] [rbp-28h]
  __int64 *v35; // [rsp+E8h] [rbp-20h]
  __int64 v36; // [rsp+F0h] [rbp-18h]
  __int64 v37; // [rsp+F8h] [rbp-10h]
  __int64 v38; // [rsp+100h] [rbp-8h]
  __int64 v39; // [rsp+108h] [rbp+0h]
  __int64 v40; // [rsp+110h] [rbp+8h]
  _BYTE v41[16]; // [rsp+118h] [rbp+10h] BYREF
  __int64 *v42; // [rsp+128h] [rbp+20h]
  __int64 v43; // [rsp+130h] [rbp+28h]
  __int64 *v44; // [rsp+138h] [rbp+30h]
  __int64 v45; // [rsp+140h] [rbp+38h]
  __int64 *v46; // [rsp+148h] [rbp+40h]
  __int64 v47; // [rsp+150h] [rbp+48h]
  __int64 *v48; // [rsp+158h] [rbp+50h]
  __int64 v49; // [rsp+160h] [rbp+58h]
  __int64 *v50; // [rsp+168h] [rbp+60h]
  __int64 v51; // [rsp+170h] [rbp+68h]
  __int64 *v52; // [rsp+178h] [rbp+70h]
  __int64 v53; // [rsp+180h] [rbp+78h]
  __int64 *v54; // [rsp+188h] [rbp+80h]
  __int64 v55; // [rsp+190h] [rbp+88h]
  __int64 *v56; // [rsp+198h] [rbp+90h]
  __int64 v57; // [rsp+1A0h] [rbp+98h]

  v29[0] = 0LL;
  v29[1] = 0LL;
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1, a2)) != 0LL )
  {
    v8 = *ActivityIdThread;
    v27 = &v28;
    v9 = &v28;
    v28 = v8;
  }
  else
  {
    v27 = 0LL;
    v9 = (__int128 *)v29;
  }
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( dword_1C0086080 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0086080, 0x400000000000uLL);
    if ( result )
    {
      v13 = *(_DWORD *)(a2 + 8240);
      v20 = a3[1];
      v21 = a3[2];
      v22 = *a4;
      v23 = a4[1];
      v24 = *(_QWORD *)(a2 + 1880);
      v25 = *(_QWORD *)(a2 + 1888);
      v26 = *(_QWORD *)(a2 + 1896);
      v33 = a2 + 7464;
      v35 = &v18;
      LODWORD(v18) = v13;
      v14 = *a3;
      v37 = a2 + 8216;
      v19 = v14;
      v39 = a2 + 8232;
      v31 = v9;
      v32 = 16LL;
      v34 = 16LL;
      v36 = 4LL;
      v38 = 16LL;
      v40 = 8LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v12);
      v43 = 8LL;
      v44 = &v20;
      v42 = &v19;
      v46 = &v21;
      v48 = &v22;
      v50 = &v23;
      v52 = &v24;
      v54 = &v25;
      v56 = &v26;
      v45 = 8LL;
      v47 = 8LL;
      v49 = 8LL;
      v51 = 8LL;
      v53 = 8LL;
      v55 = 8LL;
      v57 = 8LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C0086080,
               &unk_1C0061521,
               v15,
               v16,
               cData,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
