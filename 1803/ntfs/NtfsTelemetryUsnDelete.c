/*
 * XREFs of NtfsTelemetryUsnDelete @ 0x1C01F8820
 * Callers:
 *     NtfsDeleteUsnJournal @ 0x1C021FA64 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     _TlgWrite @ 0x1C00017AC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001848 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C004C8CC (_TlgCreateSz.c)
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
  int v17; // ecx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  char v20; // [rsp+38h] [rbp-D0h] BYREF
  char v21; // [rsp+39h] [rbp-CFh] BYREF
  int v22; // [rsp+3Ch] [rbp-CCh] BYREF
  int v23; // [rsp+40h] [rbp-C8h] BYREF
  int v24; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v29[3]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v30[3]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v32; // [rsp+B8h] [rbp-50h]
  __int64 v33; // [rsp+C0h] [rbp-48h]
  __int64 v34; // [rsp+C8h] [rbp-40h]
  __int64 v35; // [rsp+D0h] [rbp-38h]
  int *v36; // [rsp+D8h] [rbp-30h]
  __int64 v37; // [rsp+E0h] [rbp-28h]
  __int64 v38; // [rsp+E8h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  __int64 v40; // [rsp+F8h] [rbp-10h]
  __int64 v41; // [rsp+100h] [rbp-8h]
  _BYTE v42[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v43; // [rsp+118h] [rbp+10h]
  __int64 v44; // [rsp+120h] [rbp+18h]
  __int64 *v45; // [rsp+128h] [rbp+20h]
  __int64 v46; // [rsp+130h] [rbp+28h]
  __int64 *v47; // [rsp+138h] [rbp+30h]
  __int64 v48; // [rsp+140h] [rbp+38h]
  __int64 *v49; // [rsp+148h] [rbp+40h]
  __int64 v50; // [rsp+150h] [rbp+48h]
  __int64 *v51; // [rsp+158h] [rbp+50h]
  __int64 v52; // [rsp+160h] [rbp+58h]
  char *v53; // [rsp+168h] [rbp+60h]
  __int64 v54; // [rsp+170h] [rbp+68h]
  char *v55; // [rsp+178h] [rbp+70h]
  __int64 v56; // [rsp+180h] [rbp+78h]
  int *v57; // [rsp+188h] [rbp+80h]
  __int64 v58; // [rsp+190h] [rbp+88h]

  v30[0] = 0LL;
  v30[1] = 0LL;
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1, a2)) != 0LL )
  {
    v11 = *ActivityIdThread;
    v29[0] = &v29[1];
    v12 = &v29[1];
    *(_OWORD *)&v29[1] = v11;
  }
  else
  {
    v29[0] = 0LL;
    v12 = v30;
  }
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( dword_1C0086080 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0086080, 0x400000000000uLL);
    if ( result )
    {
      v16 = *(_DWORD *)(a2 + 8240);
      v25 = *a3;
      v26 = a4[1];
      v27 = *a4;
      v28 = a4[2];
      v20 = a5;
      v21 = a6;
      v24 = a7;
      v34 = a2 + 7464;
      v36 = &v22;
      v22 = v16;
      v17 = *((_DWORD *)a3 + 2);
      v38 = a2 + 8216;
      v32 = v12;
      v23 = v17;
      v40 = a2 + 8232;
      v33 = 16LL;
      v35 = 16LL;
      v37 = 4LL;
      v39 = 16LL;
      v41 = 8LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v15);
      v44 = 4LL;
      v45 = &v25;
      v43 = &v23;
      v47 = &v26;
      v49 = &v27;
      v51 = &v28;
      v53 = &v20;
      v55 = &v21;
      v57 = &v24;
      v46 = 8LL;
      v48 = 8LL;
      v50 = 8LL;
      v52 = 8LL;
      v54 = 1LL;
      v56 = 1LL;
      v58 = 4LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C0086080,
               &unk_1C006143B,
               v18,
               v19,
               0x10u,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
