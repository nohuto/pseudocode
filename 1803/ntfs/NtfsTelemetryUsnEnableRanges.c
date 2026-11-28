/*
 * XREFs of NtfsTelemetryUsnEnableRanges @ 0x1C01F8C70
 * Callers:
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D3A34 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     _TlgWrite @ 0x1C00017AC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001848 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C004C8CC (_TlgCreateSz.c)
 */

BOOLEAN __fastcall NtfsTelemetryUsnEnableRanges(__int64 a1, __int64 a2, int *a3, int *a4, int *a5)
{
  __int128 *ActivityIdThread; // rax
  __int128 v9; // xmm0
  __int128 *v10; // rbx
  PEPROCESS CurrentProcess; // rax
  BOOLEAN result; // al
  const CHAR *v13; // r9
  int v14; // ecx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  int v17; // [rsp+38h] [rbp-D0h] BYREF
  int v18; // [rsp+3Ch] [rbp-CCh] BYREF
  int v19; // [rsp+40h] [rbp-C8h] BYREF
  int v20; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-98h] BYREF
  __int64 v27; // [rsp+78h] [rbp-90h] BYREF
  __int64 v28; // [rsp+80h] [rbp-88h] BYREF
  __int64 v29; // [rsp+88h] [rbp-80h] BYREF
  __int64 v30; // [rsp+90h] [rbp-78h] BYREF
  __int64 v31; // [rsp+98h] [rbp-70h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-68h] BYREF
  __int128 *v33; // [rsp+A8h] [rbp-60h]
  __int128 v34; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v35[3]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 *v37; // [rsp+F8h] [rbp-10h]
  __int64 v38; // [rsp+100h] [rbp-8h]
  __int64 v39; // [rsp+108h] [rbp+0h]
  __int64 v40; // [rsp+110h] [rbp+8h]
  int *v41; // [rsp+118h] [rbp+10h]
  __int64 v42; // [rsp+120h] [rbp+18h]
  __int64 v43; // [rsp+128h] [rbp+20h]
  __int64 v44; // [rsp+130h] [rbp+28h]
  __int64 v45; // [rsp+138h] [rbp+30h]
  __int64 v46; // [rsp+140h] [rbp+38h]
  _BYTE v47[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v48; // [rsp+158h] [rbp+50h]
  __int64 v49; // [rsp+160h] [rbp+58h]
  __int64 *v50; // [rsp+168h] [rbp+60h]
  __int64 v51; // [rsp+170h] [rbp+68h]
  __int64 *v52; // [rsp+178h] [rbp+70h]
  __int64 v53; // [rsp+180h] [rbp+78h]
  int *v54; // [rsp+188h] [rbp+80h]
  __int64 v55; // [rsp+190h] [rbp+88h]
  __int64 *v56; // [rsp+198h] [rbp+90h]
  __int64 v57; // [rsp+1A0h] [rbp+98h]
  __int64 *v58; // [rsp+1A8h] [rbp+A0h]
  __int64 v59; // [rsp+1B0h] [rbp+A8h]
  int *v60; // [rsp+1B8h] [rbp+B0h]
  __int64 v61; // [rsp+1C0h] [rbp+B8h]
  __int64 *v62; // [rsp+1C8h] [rbp+C0h]
  __int64 v63; // [rsp+1D0h] [rbp+C8h]
  __int64 *v64; // [rsp+1D8h] [rbp+D0h]
  __int64 v65; // [rsp+1E0h] [rbp+D8h]
  __int64 *v66; // [rsp+1E8h] [rbp+E0h]
  __int64 v67; // [rsp+1F0h] [rbp+E8h]
  __int64 *v68; // [rsp+1F8h] [rbp+F0h]
  __int64 v69; // [rsp+200h] [rbp+F8h]
  __int64 *v70; // [rsp+208h] [rbp+100h]
  __int64 v71; // [rsp+210h] [rbp+108h]
  __int64 *v72; // [rsp+218h] [rbp+110h]
  __int64 v73; // [rsp+220h] [rbp+118h]
  __int64 *v74; // [rsp+228h] [rbp+120h]
  __int64 v75; // [rsp+230h] [rbp+128h]
  __int64 *v76; // [rsp+238h] [rbp+130h]
  __int64 v77; // [rsp+240h] [rbp+138h]

  v35[0] = 0LL;
  v35[1] = 0LL;
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1, a2)) != 0LL )
  {
    v9 = *ActivityIdThread;
    v33 = &v34;
    v10 = &v34;
    v34 = v9;
  }
  else
  {
    v33 = 0LL;
    v10 = (__int128 *)v35;
  }
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( dword_1C0086080 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0086080, 0x400000000000uLL);
    if ( result )
    {
      v14 = *(_DWORD *)(a2 + 8240);
      v22 = *((_QWORD *)a3 + 1);
      v23 = *((_QWORD *)a3 + 2);
      v17 = v14;
      v18 = *a3;
      v37 = v10;
      v38 = 16LL;
      v40 = 16LL;
      v19 = *a5;
      v24 = *((_QWORD *)a5 + 1);
      v25 = *((_QWORD *)a5 + 2);
      v20 = *a4;
      v26 = *((_QWORD *)a4 + 1);
      v27 = *((_QWORD *)a4 + 2);
      LODWORD(v21) = *(_DWORD *)(a2 + 7648);
      v28 = *(_QWORD *)(a2 + 7656);
      v29 = *(_QWORD *)(a2 + 7664);
      v30 = *(_QWORD *)(a2 + 1880);
      v31 = *(_QWORD *)(a2 + 1888);
      v32 = *(_QWORD *)(a2 + 1896);
      v39 = a2 + 7464;
      v41 = &v17;
      v43 = a2 + 8216;
      v45 = a2 + 8232;
      v42 = 4LL;
      v44 = 16LL;
      v46 = 8LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v13);
      v49 = 4LL;
      v50 = &v22;
      v48 = &v18;
      v52 = &v23;
      v54 = &v19;
      v56 = &v24;
      v58 = &v25;
      v60 = &v20;
      v62 = &v26;
      v64 = &v27;
      v66 = &v21;
      v51 = 8LL;
      v53 = 8LL;
      v55 = 4LL;
      v57 = 8LL;
      v59 = 8LL;
      v61 = 4LL;
      v63 = 8LL;
      v65 = 8LL;
      v67 = 4LL;
      v68 = &v28;
      v70 = &v29;
      v72 = &v30;
      v74 = &v31;
      v76 = &v32;
      v69 = 8LL;
      v71 = 8LL;
      v73 = 8LL;
      v75 = 8LL;
      v77 = 8LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C0086080,
               &unk_1C00610BD,
               v15,
               v16,
               0x17u,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
