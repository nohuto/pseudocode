/*
 * XREFs of NtfsTelemetryFailedEncryption @ 0x1C021FAC8
 * Callers:
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 * Callees:
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 */

void __fastcall NtfsTelemetryFailedEncryption(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        char a5,
        char a6,
        char a7)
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
  BOOLEAN NewElement; // [rsp+30h] [rbp-1D8h] BYREF
  char v21; // [rsp+31h] [rbp-1D7h] BYREF
  char v22; // [rsp+32h] [rbp-1D6h] BYREF
  char v23; // [rsp+33h] [rbp-1D5h] BYREF
  char v24; // [rsp+34h] [rbp-1D4h] BYREF
  int v25; // [rsp+38h] [rbp-1D0h] BYREF
  int v26; // [rsp+3Ch] [rbp-1CCh] BYREF
  int v27; // [rsp+40h] [rbp-1C8h] BYREF
  unsigned int v28; // [rsp+44h] [rbp-1C4h] BYREF
  unsigned int v29; // [rsp+48h] [rbp-1C0h] BYREF
  _OWORD Buffer[3]; // [rsp+50h] [rbp-1B8h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-188h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-168h]
  __int64 v33; // [rsp+A8h] [rbp-160h]
  int *v34; // [rsp+B0h] [rbp-158h]
  __int64 v35; // [rsp+B8h] [rbp-150h]
  __int64 v36; // [rsp+C0h] [rbp-148h]
  __int64 v37; // [rsp+C8h] [rbp-140h]
  __int64 v38; // [rsp+D0h] [rbp-138h]
  __int64 v39; // [rsp+D8h] [rbp-130h]
  __int64 v40; // [rsp+E0h] [rbp-128h]
  __int64 v41; // [rsp+E8h] [rbp-120h]
  _DWORD *v42; // [rsp+F0h] [rbp-118h]
  __int64 v43; // [rsp+F8h] [rbp-110h]
  __int64 v44; // [rsp+100h] [rbp-108h]
  _DWORD v45[2]; // [rsp+108h] [rbp-100h] BYREF
  _DWORD *v46; // [rsp+110h] [rbp-F8h]
  __int64 v47; // [rsp+118h] [rbp-F0h]
  __int64 v48; // [rsp+120h] [rbp-E8h]
  _DWORD v49[2]; // [rsp+128h] [rbp-E0h] BYREF
  int *v50; // [rsp+130h] [rbp-D8h]
  __int64 v51; // [rsp+138h] [rbp-D0h]
  __int64 v52; // [rsp+140h] [rbp-C8h]
  __int64 v53; // [rsp+148h] [rbp-C0h]
  int *v54; // [rsp+150h] [rbp-B8h]
  __int64 v55; // [rsp+158h] [rbp-B0h]
  int *v56; // [rsp+160h] [rbp-A8h]
  __int64 v57; // [rsp+168h] [rbp-A0h]
  int *v58; // [rsp+170h] [rbp-98h]
  __int64 v59; // [rsp+178h] [rbp-90h]
  char *v60; // [rsp+180h] [rbp-88h]
  __int64 v61; // [rsp+188h] [rbp-80h]
  char *v62; // [rsp+190h] [rbp-78h]
  __int64 v63; // [rsp+198h] [rbp-70h]
  char *v64; // [rsp+1A0h] [rbp-68h]
  __int64 v65; // [rsp+1A8h] [rbp-60h]
  char *v66; // [rsp+1B0h] [rbp-58h]
  __int64 v67; // [rsp+1B8h] [rbp-50h]

  NewElement = 0;
  v11 = 0;
  memset(Buffer, 0, 0x28uLL);
  Buffer[0] = *(_OWORD *)(a1 + 7744);
  *(_QWORD *)&Buffer[1] = __PAIR64__(a3, a2);
  BYTE8(Buffer[1]) = a4;
  BYTE9(Buffer[1]) = a5;
  BYTE10(Buffer[1]) = a6;
  BYTE11(Buffer[1]) = a7;
  ExAcquireFastMutex(&stru_1C00908D8);
  inserted = RtlInsertElementGenericTableAvl(&Table, Buffer, 0x28u, &NewElement);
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
  ExReleaseFastMutex(&stru_1C00908D8);
  if ( v11 && dword_1C008F078 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F078, 0x800000000000uLL) )
    {
      v26 = *(_DWORD *)(a1 + 8520);
      v27 = *(_DWORD *)(a1 + 6636);
      v28 = a2;
      v29 = a3;
      v21 = a4;
      v22 = a5;
      v23 = a6;
      v24 = a7;
      v32 = a1 + 7744;
      v33 = 16LL;
      v34 = &v26;
      v35 = 4LL;
      v36 = a1 + 8496;
      v37 = 16LL;
      v38 = a1 + 8512;
      v39 = 8LL;
      v40 = a1 + 7728;
      v41 = 16LL;
      v16 = *(unsigned __int16 *)(a1 + 6640);
      v17 = *(_QWORD *)(a1 + 6648);
      v42 = v45;
      v43 = 2LL;
      v44 = v17;
      v45[0] = v16;
      v45[1] = 0;
      v18 = *(unsigned __int16 *)(a1 + 6656);
      v19 = *(_QWORD *)(a1 + 6664);
      v46 = v49;
      v47 = 2LL;
      v48 = v19;
      v49[0] = v18;
      v49[1] = 0;
      v50 = &v27;
      v51 = 4LL;
      v52 = a1 + 7760;
      v53 = 16LL;
      v54 = (int *)&v28;
      v55 = 4LL;
      v56 = (int *)&v29;
      v57 = 4LL;
      v58 = &v25;
      v59 = 4LL;
      v60 = &v21;
      v61 = 1LL;
      v62 = &v22;
      v63 = 1LL;
      v64 = &v23;
      v65 = 1LL;
      v66 = &v24;
      v67 = 1LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C008F078,
        &unk_1C006807C,
        (LPCGUID)(a1 + 7728),
        (LPCGUID)(a1 + 7760),
        0x14u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
