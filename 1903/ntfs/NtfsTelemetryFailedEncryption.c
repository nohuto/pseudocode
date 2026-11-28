/*
 * XREFs of NtfsTelemetryFailedEncryption @ 0x1C022AB8C
 * Callers:
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0022708 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0022734 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryFailedEncryption(__int64 a1, int a2, int a3, char a4, char a5, char a6, char a7)
{
  char v11; // si
  _DWORD *inserted; // rax
  _DWORD *v13; // rbx
  ULONGLONG UnbiasedInterruptTime; // rax
  unsigned __int64 v15; // rcx
  int v16; // ecx
  __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // rax
  BOOLEAN NewElement; // [rsp+30h] [rbp-1E8h] BYREF
  char v21; // [rsp+31h] [rbp-1E7h] BYREF
  char v22; // [rsp+32h] [rbp-1E6h] BYREF
  char v23; // [rsp+33h] [rbp-1E5h] BYREF
  char v24; // [rsp+34h] [rbp-1E4h] BYREF
  int v25; // [rsp+38h] [rbp-1E0h] BYREF
  int v26; // [rsp+3Ch] [rbp-1DCh] BYREF
  int v27; // [rsp+40h] [rbp-1D8h] BYREF
  int v28; // [rsp+44h] [rbp-1D4h] BYREF
  int v29; // [rsp+48h] [rbp-1D0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-1C8h] BYREF
  __int128 Buffer; // [rsp+58h] [rbp-1C0h] BYREF
  int v32; // [rsp+68h] [rbp-1B0h]
  int v33; // [rsp+6Ch] [rbp-1ACh]
  char v34; // [rsp+70h] [rbp-1A8h]
  char v35; // [rsp+71h] [rbp-1A7h]
  char v36; // [rsp+72h] [rbp-1A6h]
  char v37; // [rsp+73h] [rbp-1A5h]
  __int64 v38; // [rsp+74h] [rbp-1A4h]
  int v39; // [rsp+7Ch] [rbp-19Ch]
  _BYTE pData[32]; // [rsp+80h] [rbp-198h] BYREF
  __int64 *v41; // [rsp+A0h] [rbp-178h]
  __int64 v42; // [rsp+A8h] [rbp-170h]
  __int64 v43; // [rsp+B0h] [rbp-168h]
  __int64 v44; // [rsp+B8h] [rbp-160h]
  int *v45; // [rsp+C0h] [rbp-158h]
  __int64 v46; // [rsp+C8h] [rbp-150h]
  __int64 v47; // [rsp+D0h] [rbp-148h]
  __int64 v48; // [rsp+D8h] [rbp-140h]
  __int64 v49; // [rsp+E0h] [rbp-138h]
  __int64 v50; // [rsp+E8h] [rbp-130h]
  __int64 v51; // [rsp+F0h] [rbp-128h]
  __int64 v52; // [rsp+F8h] [rbp-120h]
  _DWORD *v53; // [rsp+100h] [rbp-118h]
  __int64 v54; // [rsp+108h] [rbp-110h]
  __int64 v55; // [rsp+110h] [rbp-108h]
  _DWORD v56[2]; // [rsp+118h] [rbp-100h] BYREF
  _DWORD *v57; // [rsp+120h] [rbp-F8h]
  __int64 v58; // [rsp+128h] [rbp-F0h]
  __int64 v59; // [rsp+130h] [rbp-E8h]
  _DWORD v60[2]; // [rsp+138h] [rbp-E0h] BYREF
  int *v61; // [rsp+140h] [rbp-D8h]
  __int64 v62; // [rsp+148h] [rbp-D0h]
  __int64 v63; // [rsp+150h] [rbp-C8h]
  __int64 v64; // [rsp+158h] [rbp-C0h]
  int *v65; // [rsp+160h] [rbp-B8h]
  __int64 v66; // [rsp+168h] [rbp-B0h]
  int *v67; // [rsp+170h] [rbp-A8h]
  __int64 v68; // [rsp+178h] [rbp-A0h]
  int *v69; // [rsp+180h] [rbp-98h]
  __int64 v70; // [rsp+188h] [rbp-90h]
  char *v71; // [rsp+190h] [rbp-88h]
  __int64 v72; // [rsp+198h] [rbp-80h]
  char *v73; // [rsp+1A0h] [rbp-78h]
  __int64 v74; // [rsp+1A8h] [rbp-70h]
  char *v75; // [rsp+1B0h] [rbp-68h]
  __int64 v76; // [rsp+1B8h] [rbp-60h]
  char *v77; // [rsp+1C0h] [rbp-58h]
  __int64 v78; // [rsp+1C8h] [rbp-50h]

  NewElement = 0;
  v11 = 0;
  v38 = 0LL;
  v39 = 0;
  Buffer = *(_OWORD *)(a1 + 7744);
  v32 = a2;
  v33 = a3;
  v34 = a4;
  v35 = a5;
  v36 = a6;
  v37 = a7;
  ExAcquireFastMutex(&stru_1C008F878);
  inserted = RtlInsertElementGenericTableAvl(&Table, &Buffer, 0x28u, &NewElement);
  v13 = inserted;
  if ( inserted )
  {
    ++inserted[7];
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v15 = NewElement ? 0LL : UnbiasedInterruptTime - *((_QWORD *)v13 + 4);
    if ( NewElement || v15 > 0x861C46800LL )
    {
      *((_QWORD *)v13 + 4) = UnbiasedInterruptTime;
      v25 = v13[7];
      v13[7] = 0;
      v11 = 1;
    }
  }
  ExReleaseFastMutex(&stru_1C008F878);
  if ( v11 && dword_1C008E078 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x800000000000uLL) )
    {
      v30 = 0x1000000LL;
      v26 = *(_DWORD *)(a1 + 8528);
      v27 = *(_DWORD *)(a1 + 6636);
      v28 = a2;
      v29 = a3;
      v21 = a4;
      v22 = a5;
      v23 = a6;
      v24 = a7;
      v41 = &v30;
      v42 = 8LL;
      v43 = a1 + 7744;
      v44 = 16LL;
      v45 = &v26;
      v46 = 4LL;
      v47 = a1 + 8504;
      v48 = 16LL;
      v49 = a1 + 8520;
      v50 = 8LL;
      v51 = a1 + 7728;
      v52 = 16LL;
      v16 = *(unsigned __int16 *)(a1 + 6640);
      v17 = *(_QWORD *)(a1 + 6648);
      v53 = v56;
      v54 = 2LL;
      v55 = v17;
      v56[0] = v16;
      v56[1] = 0;
      v18 = *(unsigned __int16 *)(a1 + 6656);
      v19 = *(_QWORD *)(a1 + 6664);
      v57 = v60;
      v58 = 2LL;
      v59 = v19;
      v60[0] = v18;
      v60[1] = 0;
      v61 = &v27;
      v62 = 4LL;
      v63 = a1 + 7760;
      v64 = 16LL;
      v65 = &v28;
      v66 = 4LL;
      v67 = &v29;
      v68 = 4LL;
      v69 = &v25;
      v70 = 4LL;
      v71 = &v21;
      v72 = 1LL;
      v73 = &v22;
      v74 = 1LL;
      v75 = &v23;
      v76 = 1LL;
      v77 = &v24;
      v78 = 1LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C008E078,
        &unk_1C0066F36,
        (LPCGUID)(a1 + 7728),
        (LPCGUID)(a1 + 7760),
        0x15u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
