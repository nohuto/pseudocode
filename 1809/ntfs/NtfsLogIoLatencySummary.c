/*
 * XREFs of NtfsLogIoLatencySummary @ 0x1C00B19BC
 * Callers:
 *     NtfsTelemetrySendVolumePerfData @ 0x1C012B5E0 (NtfsTelemetrySendVolumePerfData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0jqzr1tqixxxxxxxxxxxxxxxxxxuuuXR24XR24XR25XR26HR24 @ 0x1C004FCB8 (McTemplateK0jqzr1tqixxxxxxxxxxxxxxxxxxuuuXR24XR24XR25XR26HR24.c)
 *     NtfsRepairGetVolumeId @ 0x1C016098C (NtfsRepairGetVolumeId.c)
 *     FsLibSummarizeVolumePerfDataForEventLog @ 0x1C02581A8 (FsLibSummarizeVolumePerfDataForEventLog.c)
 */

void __fastcall NtfsLogIoLatencySummary(int a1, __int64 a2)
{
  _QWORD *v2; // rbx
  unsigned __int16 v3; // r9
  __int64 v4; // rdi
  unsigned __int16 v5; // r15
  __int64 v6; // r13
  __int64 v7; // r12
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // r11
  _QWORD *v12; // r10
  unsigned __int16 v13; // cx
  unsigned __int8 v14; // bl
  char v15; // r11
  __int64 v16; // r15
  unsigned __int8 v17; // al
  char v18; // r8
  char v19; // r11
  unsigned __int8 v20; // r8
  __int64 v21; // rbx
  unsigned int v22; // r11d
  __int64 v23; // r14
  __int64 v24; // r13
  __int64 v25; // r15
  __int64 v26; // rcx
  __int64 v27; // r12
  __int64 v28; // r14
  unsigned __int8 v29; // r8
  char v30; // r9
  __int64 v31; // rbx
  __int64 v32; // rsi
  __int64 v33; // rcx
  __int64 v34; // rsi
  char v35; // r15
  __int64 v36; // rbx
  __int16 v37; // [rsp+120h] [rbp-E8h]
  unsigned __int8 v38; // [rsp+122h] [rbp-E6h]
  unsigned __int8 v39; // [rsp+124h] [rbp-E4h]
  __int64 v40; // [rsp+130h] [rbp-D8h]
  __int64 v41; // [rsp+138h] [rbp-D0h]
  __int64 v42; // [rsp+140h] [rbp-C8h]
  __int64 v43; // [rsp+148h] [rbp-C0h]
  __int64 v44; // [rsp+150h] [rbp-B8h]
  int v45; // [rsp+158h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+160h] [rbp-A8h]
  __int64 v47; // [rsp+168h] [rbp-A0h]
  __int64 v48; // [rsp+170h] [rbp-98h]
  __int64 v49; // [rsp+178h] [rbp-90h]
  __int64 v50; // [rsp+180h] [rbp-88h]
  __int64 v51; // [rsp+188h] [rbp-80h]
  __int64 v52; // [rsp+190h] [rbp-78h]
  __int64 v53; // [rsp+198h] [rbp-70h]
  __int64 v54; // [rsp+1A0h] [rbp-68h] BYREF
  PVOID P; // [rsp+1A8h] [rbp-60h]
  __int64 v56; // [rsp+1B0h] [rbp-58h]
  _QWORD *v57; // [rsp+1B8h] [rbp-50h]
  __int64 v58; // [rsp+1C0h] [rbp-48h]
  __int64 v59; // [rsp+1C8h] [rbp-40h] BYREF
  char v62; // [rsp+220h] [rbp+18h] BYREF
  __int64 v63; // [rsp+228h] [rbp+20h]

  v62 = 0;
  v2 = (_QWORD *)(a2 + 8368);
  if ( byte_1C008FB58 )
  {
    if ( *v2 )
    {
      FsLibSummarizeVolumePerfDataForEventLog(
        (unsigned int)&qword_1C008FA90,
        a2 + 8368,
        NtfsPerformanceFrequency.LowPart,
        (unsigned int)&v59,
        (__int64)&v45);
      v3 = *(_WORD *)qword_1C008FB18;
      LOWORD(v4) = *(_WORD *)(qword_1C008FB18 + 2);
      v37 = v4;
      v5 = *(_WORD *)(qword_1C008FB18 + 4);
      LOWORD(v63) = v5;
      if ( v3 || (_WORD)v4 || v5 )
      {
        v39 = v3 + v4 + v5;
        v38 = v3 + v4;
        v54 = 0LL;
        v6 = 0LL;
        v56 = 0LL;
        v47 = 0LL;
        v46 = 0LL;
        v7 = 0LL;
        v48 = 0LL;
        v49 = 0LL;
        v40 = 0LL;
        v50 = 0LL;
        v51 = 0LL;
        v41 = 0LL;
        v8 = 0LL;
        v52 = 0LL;
        v9 = 0LL;
        LOBYTE(v42) = 0;
        v10 = 0LL;
        v53 = 0LL;
        v11 = 0LL;
        LOBYTE(v43) = 0;
        v12 = (_QWORD *)*v2;
        v57 = v12;
        v13 = *(_WORD *)(v12[3] + 14LL) + 1;
        v14 = 0;
        if ( v3 )
        {
          v15 = a2;
          v16 = 0LL;
          v4 = 0LL;
          do
          {
            v17 = *(_WORD *)(qword_1C008FB08 + 2LL * v14) / v13;
            v18 = v15 & 0xEF | (v17 >= 0xCu ? 0x10 : 0);
            v19 = v17 - 12;
            if ( (v18 & 0x10) == 0 )
              v19 = *(_WORD *)(qword_1C008FB08 + 2LL * v14) / v13;
            v15 = v18 ^ (v18 ^ v19) & 0xF;
            if ( (v15 & 0x10) != 0 )
            {
              if ( (v15 & 2) == 0 )
              {
                v4 += *(_QWORD *)(qword_1C008FAE0 + 8LL * v14);
                v53 += *(_QWORD *)(qword_1C008FAE8 + 8LL * v14);
                v10 += *(_QWORD *)(qword_1C008FAF0 + 8LL * v14);
              }
            }
            else if ( (v15 & 4) == 0 )
            {
              v16 += *(_QWORD *)(qword_1C008FAE0 + 8LL * v14);
              v52 += *(_QWORD *)(qword_1C008FAE8 + 8LL * v14);
              v8 += *(_QWORD *)(qword_1C008FAF0 + 8LL * v14);
            }
            ++v14;
          }
          while ( v14 < v3 );
          v43 = v4;
          v42 = v16;
          LOWORD(v4) = v37;
          v5 = v63;
          v7 = 0LL;
          v6 = 0LL;
          v12 = v57;
          v9 = v42;
          v11 = v43;
        }
        if ( v11 <= 0 )
          LOBYTE(v44) = 0;
        else
          v44 = v10 / v11;
        if ( v9 <= 0 )
          v58 = 0LL;
        else
          v58 = v8 / v9;
        v20 = 0;
        v21 = 0LL;
        if ( (_WORD)v4 )
        {
          v22 = (unsigned __int16)(*(_WORD *)(v12[7] + 14LL) + 1);
          v23 = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          do
          {
            v26 = (unsigned __int8)(v20 + v3);
            if ( *(unsigned __int16 *)(qword_1C008FB08 + 2 * v26) / v22 )
            {
              v23 += *(_QWORD *)(qword_1C008FAE0 + 8 * v26);
              v51 += *(_QWORD *)(qword_1C008FAE8 + 8 * v26);
              v50 += *(_QWORD *)(qword_1C008FAF8 + 8LL * v20);
              v21 += *(_QWORD *)(qword_1C008FAF0 + 8 * v26);
            }
            else
            {
              v24 += *(_QWORD *)(qword_1C008FAE0 + 8 * v26);
              v49 += *(_QWORD *)(qword_1C008FAE8 + 8 * v26);
              v25 += *(_QWORD *)(qword_1C008FAF8 + 8LL * v20);
              v7 += *(_QWORD *)(qword_1C008FAF0 + 8 * v26);
            }
            ++v20;
          }
          while ( v20 < (unsigned __int16)v4 );
          v48 = v25;
          v40 = v24;
          v41 = v23;
          v5 = v63;
          v6 = v56;
          v12 = v57;
        }
        if ( v40 <= 0 )
          LOBYTE(v27) = 0;
        else
          v27 = v7 / v40;
        if ( v41 <= 0 )
          v28 = 0LL;
        else
          v28 = v21 / v41;
        v63 = v28;
        v29 = 0;
        if ( v5 )
        {
          v30 = v4 + v3;
          v31 = v46;
          v32 = v46;
          v4 = v46;
          do
          {
            v33 = (unsigned __int8)(v29 + v30);
            if ( *(unsigned __int16 *)(qword_1C008FB08 + 2 * v33)
               / (unsigned int)(unsigned __int16)(*(_WORD *)(v12[11] + 14LL) + 1) )
            {
              v31 += *(_QWORD *)(qword_1C008FAE0 + 8 * v33);
              v4 += *(_QWORD *)(qword_1C008FAF0 + 8 * v33);
            }
            else
            {
              v6 += *(_QWORD *)(qword_1C008FAE0 + 8 * v33);
              v32 += *(_QWORD *)(qword_1C008FAF0 + 8 * v33);
            }
            ++v29;
          }
          while ( v29 < v5 );
          v47 = v4;
          v46 = v31;
          LOBYTE(v4) = v37;
          LOBYTE(v28) = v63;
        }
        else
        {
          v32 = v54;
        }
        if ( v6 <= 0 )
          LOBYTE(v34) = 0;
        else
          v34 = v32 / v6;
        v35 = v46;
        if ( v46 <= 0 )
          LOBYTE(v36) = 0;
        else
          v36 = v47 / v46;
        LOBYTE(v9) = 1;
        NtfsRepairGetVolumeId(a1, a2, v9, (unsigned int)&v54, (__int64)&v62);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
          McTemplateK0jqzr1tqixxxxxxxxxxxxxxxxxxuuuXR24XR24XR25XR26HR24(
            (unsigned __int16)v54 >> 1,
            (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 240) + 16LL) + 48LL) >> 8) & 1,
            a2,
            a2 + 7744,
            (unsigned __int16)v54 >> 1,
            (__int64)P,
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 240) + 16LL) + 48LL)) & 1,
            v45,
            v59,
            v43,
            v53,
            v44,
            v42,
            v52,
            v58,
            v35,
            v36,
            v6,
            v34,
            v41,
            v51,
            v50,
            v28,
            v40,
            v49,
            v48,
            v27,
            v39,
            v38,
            v4,
            qword_1C008FAE0,
            qword_1C008FAF0,
            qword_1C008FAE8,
            qword_1C008FAF8,
            qword_1C008FB08);
        if ( v62 )
          ExFreePoolWithTag(P, 0);
      }
    }
  }
}
