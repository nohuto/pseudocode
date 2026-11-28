/*
 * XREFs of NtfsTelemetryUsnEnableRanges @ 0x1C022B768
 * Callers:
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207430 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C0050460 (_TlgCreateSz.c)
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
  __int64 v33; // [rsp+A8h] [rbp-60h] BYREF
  __int128 *v34; // [rsp+B0h] [rbp-58h]
  __int128 v35; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v36[2]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 *v38; // [rsp+F8h] [rbp-10h]
  __int64 v39; // [rsp+100h] [rbp-8h]
  __int128 *v40; // [rsp+108h] [rbp+0h]
  __int64 v41; // [rsp+110h] [rbp+8h]
  __int64 v42; // [rsp+118h] [rbp+10h]
  __int64 v43; // [rsp+120h] [rbp+18h]
  int *v44; // [rsp+128h] [rbp+20h]
  __int64 v45; // [rsp+130h] [rbp+28h]
  __int64 v46; // [rsp+138h] [rbp+30h]
  __int64 v47; // [rsp+140h] [rbp+38h]
  __int64 v48; // [rsp+148h] [rbp+40h]
  __int64 v49; // [rsp+150h] [rbp+48h]
  _BYTE v50[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v51; // [rsp+168h] [rbp+60h]
  __int64 v52; // [rsp+170h] [rbp+68h]
  __int64 *v53; // [rsp+178h] [rbp+70h]
  __int64 v54; // [rsp+180h] [rbp+78h]
  __int64 *v55; // [rsp+188h] [rbp+80h]
  __int64 v56; // [rsp+190h] [rbp+88h]
  int *v57; // [rsp+198h] [rbp+90h]
  __int64 v58; // [rsp+1A0h] [rbp+98h]
  __int64 *v59; // [rsp+1A8h] [rbp+A0h]
  __int64 v60; // [rsp+1B0h] [rbp+A8h]
  __int64 *v61; // [rsp+1B8h] [rbp+B0h]
  __int64 v62; // [rsp+1C0h] [rbp+B8h]
  int *v63; // [rsp+1C8h] [rbp+C0h]
  __int64 v64; // [rsp+1D0h] [rbp+C8h]
  __int64 *v65; // [rsp+1D8h] [rbp+D0h]
  __int64 v66; // [rsp+1E0h] [rbp+D8h]
  __int64 *v67; // [rsp+1E8h] [rbp+E0h]
  __int64 v68; // [rsp+1F0h] [rbp+E8h]
  __int64 *v69; // [rsp+1F8h] [rbp+F0h]
  __int64 v70; // [rsp+200h] [rbp+F8h]
  __int64 *v71; // [rsp+208h] [rbp+100h]
  __int64 v72; // [rsp+210h] [rbp+108h]
  __int64 *v73; // [rsp+218h] [rbp+110h]
  __int64 v74; // [rsp+220h] [rbp+118h]
  __int64 *v75; // [rsp+228h] [rbp+120h]
  __int64 v76; // [rsp+230h] [rbp+128h]
  __int64 *v77; // [rsp+238h] [rbp+130h]
  __int64 v78; // [rsp+240h] [rbp+138h]
  __int64 *v79; // [rsp+248h] [rbp+140h]
  __int64 v80; // [rsp+250h] [rbp+148h]

  v36[0] = 0LL;
  v36[1] = 0LL;
  v34 = 0LL;
  v35 = 0uLL;
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1)) != 0LL )
  {
    v9 = *ActivityIdThread;
    v34 = &v35;
    v10 = &v35;
    v35 = v9;
  }
  else
  {
    v10 = (__int128 *)v36;
  }
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( dword_1C008E078 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL);
    if ( result )
    {
      v14 = *(_DWORD *)(a2 + 8528);
      v18 = *a3;
      v23 = *((_QWORD *)a3 + 1);
      v24 = *((_QWORD *)a3 + 2);
      v17 = v14;
      v22 = 0x1000000LL;
      v39 = 8LL;
      v40 = v10;
      v19 = *a5;
      v25 = *((_QWORD *)a5 + 1);
      v26 = *((_QWORD *)a5 + 2);
      v20 = *a4;
      v27 = *((_QWORD *)a4 + 1);
      v28 = *((_QWORD *)a4 + 2);
      LODWORD(v21) = *(_DWORD *)(a2 + 7928);
      v29 = *(_QWORD *)(a2 + 7936);
      v30 = *(_QWORD *)(a2 + 7944);
      v31 = *(_QWORD *)(a2 + 1888);
      v32 = *(_QWORD *)(a2 + 1896);
      v33 = *(_QWORD *)(a2 + 1904);
      v38 = &v22;
      v42 = a2 + 7744;
      v44 = &v17;
      v46 = a2 + 8504;
      v48 = a2 + 8520;
      v41 = 16LL;
      v43 = 16LL;
      v45 = 4LL;
      v47 = 16LL;
      v49 = 8LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v13);
      v52 = 4LL;
      v53 = &v23;
      v51 = &v18;
      v55 = &v24;
      v57 = &v19;
      v59 = &v25;
      v61 = &v26;
      v63 = &v20;
      v65 = &v27;
      v67 = &v28;
      v54 = 8LL;
      v56 = 8LL;
      v58 = 4LL;
      v60 = 8LL;
      v62 = 8LL;
      v64 = 4LL;
      v66 = 8LL;
      v68 = 8LL;
      v70 = 4LL;
      v69 = &v21;
      v71 = &v29;
      v73 = &v30;
      v75 = &v31;
      v77 = &v32;
      v79 = &v33;
      v72 = 8LL;
      v74 = 8LL;
      v76 = 8LL;
      v78 = 8LL;
      v80 = 8LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C008E078,
               &unk_1C006752D,
               v15,
               v16,
               0x18u,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
