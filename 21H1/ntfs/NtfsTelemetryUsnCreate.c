/*
 * XREFs of NtfsTelemetryUsnCreate @ 0x1C0256DE8
 * Callers:
 *     NtfsSetupUsnJournal @ 0x1C01A3BE0 (NtfsSetupUsnJournal.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0008EE0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002B46C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     _tlgCreate1Sz_char @ 0x1C0055790 (_tlgCreate1Sz_char.c)
 */

char __fastcall NtfsTelemetryUsnCreate(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  __int128 *ActivityIdThread; // rax
  __int128 v8; // xmm0
  __int128 *v9; // rbx
  PEPROCESS CurrentProcess; // rax
  char result; // al
  const CHAR *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+70h] [rbp-98h] BYREF
  __int64 v22; // [rsp+78h] [rbp-90h] BYREF
  _OWORD v23[2]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v24; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v25[32]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 *v26; // [rsp+D8h] [rbp-30h]
  __int64 v27; // [rsp+E0h] [rbp-28h]
  __int128 *v28; // [rsp+E8h] [rbp-20h]
  __int64 v29; // [rsp+F0h] [rbp-18h]
  __int64 v30; // [rsp+F8h] [rbp-10h]
  __int64 v31; // [rsp+100h] [rbp-8h]
  __int64 *v32; // [rsp+108h] [rbp+0h]
  __int64 v33; // [rsp+110h] [rbp+8h]
  __int64 v34; // [rsp+118h] [rbp+10h]
  __int64 v35; // [rsp+120h] [rbp+18h]
  __int64 v36; // [rsp+128h] [rbp+20h]
  __int64 v37; // [rsp+130h] [rbp+28h]
  _BYTE v38[16]; // [rsp+138h] [rbp+30h] BYREF
  __int64 *v39; // [rsp+148h] [rbp+40h]
  __int64 v40; // [rsp+150h] [rbp+48h]
  __int64 *v41; // [rsp+158h] [rbp+50h]
  __int64 v42; // [rsp+160h] [rbp+58h]
  __int64 *v43; // [rsp+168h] [rbp+60h]
  __int64 v44; // [rsp+170h] [rbp+68h]
  __int64 *v45; // [rsp+178h] [rbp+70h]
  __int64 v46; // [rsp+180h] [rbp+78h]
  __int64 *v47; // [rsp+188h] [rbp+80h]
  __int64 v48; // [rsp+190h] [rbp+88h]
  __int64 *v49; // [rsp+198h] [rbp+90h]
  __int64 v50; // [rsp+1A0h] [rbp+98h]
  __int64 *v51; // [rsp+1A8h] [rbp+A0h]
  __int64 v52; // [rsp+1B0h] [rbp+A8h]
  _OWORD *v53; // [rsp+1B8h] [rbp+B0h]
  __int64 v54; // [rsp+1C0h] [rbp+B8h]

  v24 = 0LL;
  memset((char *)v23 + 8, 0, 24);
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1, a2)) != 0LL )
  {
    v8 = *ActivityIdThread;
    *((_QWORD *)&v23[0] + 1) = &v23[1];
    v9 = &v23[1];
    v23[1] = v8;
  }
  else
  {
    v9 = &v24;
  }
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( (unsigned int)dword_1C0095078 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_1C0095078, 0x400000000000LL);
    if ( result )
    {
      v15 = 0x1000000LL;
      v26 = &v15;
      v27 = 8LL;
      v30 = a2 + 7864;
      LODWORD(v14) = *(_DWORD *)(a2 + 8656);
      v32 = &v14;
      v34 = a2 + 8632;
      v36 = a2 + 8648;
      v28 = v9;
      v29 = 16LL;
      v31 = 16LL;
      v33 = 4LL;
      v35 = 16LL;
      v37 = 8LL;
      tlgCreate1Sz_char((__int64)v38, v12);
      v13 = *a3;
      v39 = &v16;
      v17 = a3[1];
      v16 = v13;
      v41 = &v17;
      v18 = a3[2];
      v43 = &v18;
      v19 = *a4;
      v45 = &v19;
      v20 = a4[1];
      v47 = &v20;
      v21 = *(_QWORD *)(a2 + 1896);
      v49 = &v21;
      v22 = *(_QWORD *)(a2 + 1904);
      v51 = &v22;
      *(_QWORD *)&v23[0] = *(_QWORD *)(a2 + 1912);
      v53 = v23;
      v40 = 8LL;
      v42 = 8LL;
      v44 = 8LL;
      v46 = 8LL;
      v48 = 8LL;
      v50 = 8LL;
      v52 = 8LL;
      v54 = 8LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_1C0095078,
               (unsigned __int8 *)dword_1C006DB60,
               0LL,
               0LL,
               0x11u,
               (PEVENT_DATA_DESCRIPTOR)v25);
    }
  }
  return result;
}
