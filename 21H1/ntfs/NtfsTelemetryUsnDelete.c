/*
 * XREFs of NtfsTelemetryUsnDelete @ 0x1C025708C
 * Callers:
 *     NtfsDeleteUsnJournal @ 0x1C01AE76C (NtfsDeleteUsnJournal.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0008EE0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002B46C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     _tlgCreate1Sz_char @ 0x1C0055790 (_tlgCreate1Sz_char.c)
 */

char __fastcall NtfsTelemetryUsnDelete(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, char a5, char a6, int a7)
{
  __int128 *ActivityIdThread; // rax
  __int128 v11; // xmm0
  __int128 *v12; // rbx
  PEPROCESS CurrentProcess; // rax
  char result; // al
  const CHAR *v15; // r9
  int v16; // ecx
  char v17; // [rsp+38h] [rbp-D0h] BYREF
  char v18; // [rsp+39h] [rbp-CFh] BYREF
  int v19; // [rsp+3Ch] [rbp-CCh] BYREF
  int v20; // [rsp+40h] [rbp-C8h] BYREF
  int v21; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD v26[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v28[32]; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v29; // [rsp+B8h] [rbp-50h]
  __int64 v30; // [rsp+C0h] [rbp-48h]
  __int128 *v31; // [rsp+C8h] [rbp-40h]
  __int64 v32; // [rsp+D0h] [rbp-38h]
  __int64 v33; // [rsp+D8h] [rbp-30h]
  __int64 v34; // [rsp+E0h] [rbp-28h]
  int *v35; // [rsp+E8h] [rbp-20h]
  __int64 v36; // [rsp+F0h] [rbp-18h]
  __int64 v37; // [rsp+F8h] [rbp-10h]
  __int64 v38; // [rsp+100h] [rbp-8h]
  __int64 v39; // [rsp+108h] [rbp+0h]
  __int64 v40; // [rsp+110h] [rbp+8h]
  _BYTE v41[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v42; // [rsp+128h] [rbp+20h]
  __int64 v43; // [rsp+130h] [rbp+28h]
  __int64 *v44; // [rsp+138h] [rbp+30h]
  __int64 v45; // [rsp+140h] [rbp+38h]
  __int64 *v46; // [rsp+148h] [rbp+40h]
  __int64 v47; // [rsp+150h] [rbp+48h]
  __int64 *v48; // [rsp+158h] [rbp+50h]
  __int64 v49; // [rsp+160h] [rbp+58h]
  _OWORD *v50; // [rsp+168h] [rbp+60h]
  __int64 v51; // [rsp+170h] [rbp+68h]
  char *v52; // [rsp+178h] [rbp+70h]
  __int64 v53; // [rsp+180h] [rbp+78h]
  char *v54; // [rsp+188h] [rbp+80h]
  __int64 v55; // [rsp+190h] [rbp+88h]
  int *v56; // [rsp+198h] [rbp+90h]
  __int64 v57; // [rsp+1A0h] [rbp+98h]

  v27 = 0LL;
  memset((char *)v26 + 8, 0, 24);
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1, a2)) != 0LL )
  {
    v11 = *ActivityIdThread;
    *((_QWORD *)&v26[0] + 1) = &v26[1];
    v12 = &v26[1];
    v26[1] = v11;
  }
  else
  {
    v12 = &v27;
  }
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( (unsigned int)dword_1C0095078 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_1C0095078, 0x400000000000LL);
    if ( result )
    {
      v22 = 0x1000000LL;
      v29 = &v22;
      v30 = 8LL;
      v33 = a2 + 7864;
      v19 = *(_DWORD *)(a2 + 8656);
      v35 = &v19;
      v37 = a2 + 8632;
      v39 = a2 + 8648;
      v31 = v12;
      v32 = 16LL;
      v34 = 16LL;
      v36 = 4LL;
      v38 = 16LL;
      v40 = 8LL;
      tlgCreate1Sz_char((__int64)v41, v15);
      v16 = *((_DWORD *)a3 + 2);
      v42 = &v20;
      v23 = *a3;
      v20 = v16;
      v44 = &v23;
      v24 = a4[1];
      v46 = &v24;
      v25 = *a4;
      v48 = &v25;
      *(_QWORD *)&v26[0] = a4[2];
      v50 = v26;
      v17 = a5;
      v52 = &v17;
      v18 = a6;
      v54 = &v18;
      v21 = a7;
      v56 = &v21;
      v43 = 4LL;
      v45 = 8LL;
      v47 = 8LL;
      v49 = 8LL;
      v51 = 8LL;
      v53 = 1LL;
      v55 = 1LL;
      v57 = 4LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_1C0095078,
               (unsigned __int8 *)dword_1C006DA6A,
               0LL,
               0LL,
               0x11u,
               (PEVENT_DATA_DESCRIPTOR)v28);
    }
  }
  return result;
}
