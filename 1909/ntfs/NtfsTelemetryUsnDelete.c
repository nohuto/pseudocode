/*
 * XREFs of NtfsTelemetryUsnDelete @ 0x1C022B2B4
 * Callers:
 *     NtfsDeleteUsnJournal @ 0x1C018B2F4 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C0050460 (_TlgCreateSz.c)
 */

BOOLEAN __fastcall NtfsTelemetryUsnDelete(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, char a5, char a6, int a7)
{
  __int128 *ActivityIdThread; // rax
  __int128 v11; // xmm0
  _QWORD *v12; // rbx
  PEPROCESS CurrentProcess; // rax
  BOOLEAN result; // al
  const CHAR *v15; // r9
  int v16; // ecx
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  char v19; // [rsp+38h] [rbp-D0h] BYREF
  char v20; // [rsp+39h] [rbp-CFh] BYREF
  int v21; // [rsp+3Ch] [rbp-CCh] BYREF
  int v22; // [rsp+40h] [rbp-C8h] BYREF
  int v23; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD v28[2]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v29[2]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v31; // [rsp+B8h] [rbp-50h]
  __int64 v32; // [rsp+C0h] [rbp-48h]
  _QWORD *v33; // [rsp+C8h] [rbp-40h]
  __int64 v34; // [rsp+D0h] [rbp-38h]
  __int64 v35; // [rsp+D8h] [rbp-30h]
  __int64 v36; // [rsp+E0h] [rbp-28h]
  int *v37; // [rsp+E8h] [rbp-20h]
  __int64 v38; // [rsp+F0h] [rbp-18h]
  __int64 v39; // [rsp+F8h] [rbp-10h]
  __int64 v40; // [rsp+100h] [rbp-8h]
  __int64 v41; // [rsp+108h] [rbp+0h]
  __int64 v42; // [rsp+110h] [rbp+8h]
  _BYTE v43[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v44; // [rsp+128h] [rbp+20h]
  __int64 v45; // [rsp+130h] [rbp+28h]
  __int64 *v46; // [rsp+138h] [rbp+30h]
  __int64 v47; // [rsp+140h] [rbp+38h]
  __int64 *v48; // [rsp+148h] [rbp+40h]
  __int64 v49; // [rsp+150h] [rbp+48h]
  __int64 *v50; // [rsp+158h] [rbp+50h]
  __int64 v51; // [rsp+160h] [rbp+58h]
  _OWORD *v52; // [rsp+168h] [rbp+60h]
  __int64 v53; // [rsp+170h] [rbp+68h]
  char *v54; // [rsp+178h] [rbp+70h]
  __int64 v55; // [rsp+180h] [rbp+78h]
  char *v56; // [rsp+188h] [rbp+80h]
  __int64 v57; // [rsp+190h] [rbp+88h]
  int *v58; // [rsp+198h] [rbp+90h]
  __int64 v59; // [rsp+1A0h] [rbp+98h]

  v29[0] = 0LL;
  v29[1] = 0LL;
  memset((char *)v28 + 8, 0, 24);
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1)) != 0LL )
  {
    v11 = *ActivityIdThread;
    *((_QWORD *)&v28[0] + 1) = &v28[1];
    v12 = &v28[1];
    v28[1] = v11;
  }
  else
  {
    v12 = v29;
  }
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( dword_1C008E078 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL);
    if ( result )
    {
      v16 = *(_DWORD *)(a2 + 8528);
      v22 = *((_DWORD *)a3 + 2);
      v25 = *a3;
      v26 = a4[1];
      v27 = *a4;
      *(_QWORD *)&v28[0] = a4[2];
      v19 = a5;
      v20 = a6;
      v23 = a7;
      v31 = &v24;
      v35 = a2 + 7744;
      v37 = &v21;
      v39 = a2 + 8504;
      v21 = v16;
      v41 = a2 + 8520;
      v24 = 0x1000000LL;
      v32 = 8LL;
      v33 = v12;
      v34 = 16LL;
      v36 = 16LL;
      v38 = 4LL;
      v40 = 16LL;
      v42 = 8LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v15);
      v45 = 4LL;
      v46 = &v25;
      v44 = &v22;
      v48 = &v26;
      v50 = &v27;
      v52 = v28;
      v54 = &v19;
      v56 = &v20;
      v58 = &v23;
      v47 = 8LL;
      v49 = 8LL;
      v51 = 8LL;
      v53 = 8LL;
      v55 = 1LL;
      v57 = 1LL;
      v59 = 4LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C008E078,
               &unk_1C00678DB,
               v17,
               v18,
               0x11u,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
