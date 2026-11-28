/*
 * XREFs of NtfsTelemetryFailedMount @ 0x1C0254420
 * Callers:
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0016A38 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002AE9C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryFailedMount(__int128 **a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  char v8; // si
  int v9; // r13d
  _DWORD *inserted; // rax
  _DWORD *v11; // rbx
  ULONGLONG UnbiasedInterruptTime; // rax
  unsigned __int64 v13; // rcx
  int v14; // ecx
  __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // rax
  BOOLEAN NewElement[4]; // [rsp+30h] [rbp-1E8h] BYREF
  int v19; // [rsp+34h] [rbp-1E4h] BYREF
  int v20; // [rsp+38h] [rbp-1E0h] BYREF
  int v21; // [rsp+3Ch] [rbp-1DCh] BYREF
  int v22; // [rsp+40h] [rbp-1D8h] BYREF
  __int64 v23; // [rsp+48h] [rbp-1D0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-1C8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-1C0h] BYREF
  __int128 v26; // [rsp+60h] [rbp-1B8h] BYREF
  __int128 Buffer; // [rsp+70h] [rbp-1A8h] BYREF
  __int64 v28; // [rsp+80h] [rbp-198h]
  int v29; // [rsp+88h] [rbp-190h]
  __int64 v30; // [rsp+8Ch] [rbp-18Ch]
  int v31; // [rsp+94h] [rbp-184h]
  _BYTE v32[32]; // [rsp+A0h] [rbp-178h] BYREF
  __int64 *v33; // [rsp+C0h] [rbp-158h]
  __int64 v34; // [rsp+C8h] [rbp-150h]
  __int64 v35; // [rsp+D0h] [rbp-148h]
  __int64 v36; // [rsp+D8h] [rbp-140h]
  int *v37; // [rsp+E0h] [rbp-138h]
  __int64 v38; // [rsp+E8h] [rbp-130h]
  __int64 v39; // [rsp+F0h] [rbp-128h]
  __int64 v40; // [rsp+F8h] [rbp-120h]
  __int64 v41; // [rsp+100h] [rbp-118h]
  __int64 v42; // [rsp+108h] [rbp-110h]
  __int64 v43; // [rsp+110h] [rbp-108h]
  __int64 v44; // [rsp+118h] [rbp-100h]
  _DWORD *v45; // [rsp+120h] [rbp-F8h]
  __int64 v46; // [rsp+128h] [rbp-F0h]
  __int64 v47; // [rsp+130h] [rbp-E8h]
  _DWORD v48[2]; // [rsp+138h] [rbp-E0h] BYREF
  _DWORD *v49; // [rsp+140h] [rbp-D8h]
  __int64 v50; // [rsp+148h] [rbp-D0h]
  __int64 v51; // [rsp+150h] [rbp-C8h]
  _DWORD v52[2]; // [rsp+158h] [rbp-C0h] BYREF
  int *v53; // [rsp+160h] [rbp-B8h]
  __int64 v54; // [rsp+168h] [rbp-B0h]
  __int128 *v55; // [rsp+170h] [rbp-A8h]
  __int64 v56; // [rsp+178h] [rbp-A0h]
  __int64 v57; // [rsp+180h] [rbp-98h]
  __int64 v58; // [rsp+188h] [rbp-90h]
  int *v59; // [rsp+190h] [rbp-88h]
  __int64 v60; // [rsp+198h] [rbp-80h]
  int *v61; // [rsp+1A0h] [rbp-78h]
  __int64 v62; // [rsp+1A8h] [rbp-70h]
  __int64 *v63; // [rsp+1B0h] [rbp-68h]
  __int64 v64; // [rsp+1B8h] [rbp-60h]
  __int64 *v65; // [rsp+1C0h] [rbp-58h]
  __int64 v66; // [rsp+1C8h] [rbp-50h]

  NewElement[0] = 0;
  v8 = 0;
  v9 = 0;
  if ( a1 && *a1 )
    v26 = **a1;
  else
    v26 = 0LL;
  v30 = 0LL;
  v31 = 0;
  v29 = a3;
  v28 = a4;
  Buffer = *(_OWORD *)(a2 + 7864);
  ExAcquireFastMutex(&stru_1C0094F70);
  inserted = RtlInsertElementGenericTableAvl(&Table, &Buffer, 0x28u, NewElement);
  v11 = inserted;
  if ( inserted )
  {
    ++inserted[7];
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v13 = NewElement[0] ? 0LL : UnbiasedInterruptTime - *((_QWORD *)v11 + 4);
    if ( NewElement[0] || v13 > 0x861C46800LL )
    {
      *((_QWORD *)v11 + 4) = UnbiasedInterruptTime;
      v9 = v11[7];
      v11[7] = 0;
      v8 = 1;
    }
  }
  ExReleaseFastMutex(&stru_1C0094F70);
  if ( v8 && (unsigned int)dword_1C0094078 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C0094078, 0x800000000000LL) )
    {
      v23 = 0x1000000LL;
      v33 = &v23;
      v34 = 8LL;
      v35 = a2 + 7864;
      v36 = 16LL;
      v19 = *(_DWORD *)(a2 + 8656);
      v37 = &v19;
      v38 = 4LL;
      v39 = a2 + 8632;
      v40 = 16LL;
      v41 = a2 + 8648;
      v42 = 8LL;
      v43 = a2 + 7848;
      v44 = 16LL;
      v14 = *(unsigned __int16 *)(a2 + 6712);
      v15 = *(_QWORD *)(a2 + 6720);
      v45 = v48;
      v46 = 2LL;
      v47 = v15;
      v48[0] = v14;
      v48[1] = 0;
      v16 = *(unsigned __int16 *)(a2 + 6728);
      v17 = *(_QWORD *)(a2 + 6736);
      v49 = v52;
      v50 = 2LL;
      v51 = v17;
      v52[0] = v16;
      v52[1] = 0;
      v20 = *(_DWORD *)(a2 + 6708);
      v53 = &v20;
      v54 = 4LL;
      v55 = &v26;
      v56 = 16LL;
      v57 = a2 + 7880;
      v58 = 16LL;
      v21 = a3;
      v59 = &v21;
      v60 = 4LL;
      v22 = v9;
      v61 = &v22;
      v62 = 4LL;
      v24 = a4;
      v63 = &v24;
      v64 = 8LL;
      v25 = a5;
      v65 = &v25;
      v66 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C0094078,
        (unsigned __int8 *)dword_1C006DCF2,
        0LL,
        0LL,
        0x13u,
        (PEVENT_DATA_DESCRIPTOR)v32);
    }
  }
}
