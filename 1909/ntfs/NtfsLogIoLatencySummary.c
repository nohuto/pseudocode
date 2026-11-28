/*
 * XREFs of NtfsLogIoLatencySummary @ 0x1C00B7178
 * Callers:
 *     NtfsTelemetrySendVolumePerfData @ 0x1C00B9904 (NtfsTelemetrySendVolumePerfData.c)
 * Callees:
 *     McTemplateK0qjqzr2tqxiiiiiiiiiiiiiiiiiiiiiqixxxxxxxxxxxxxxxxxxxxuuuXR50XR50XR51XR52HR50 @ 0x1C002A9C4 (McTemplateK0qjqzr2tqxiiiiiiiiiiiiiiiiiiiiiqixxxxxxxxxxxxxxxxxxxxuuuXR50XR50XR51XR52HR50.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     FsLibSummarizeVolumePerfDataForEventLog @ 0x1C0155A90 (FsLibSummarizeVolumePerfDataForEventLog.c)
 *     NtfsRepairGetVolumeId @ 0x1C015D698 (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsLogIoLatencySummary(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  unsigned __int16 v3; // r15
  __int64 v4; // r12
  unsigned __int16 v5; // r13
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  unsigned __int16 v8; // bx
  __int64 v9; // rdx
  unsigned __int16 v10; // bx
  __int64 v11; // rdx
  unsigned __int16 v12; // bx
  __int64 v13; // rsi
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // r9
  unsigned __int16 v17; // cx
  unsigned __int8 v18; // r11
  __int64 v19; // r13
  unsigned __int8 v20; // dl
  char v21; // r10
  char v22; // r10
  __int64 v23; // r11
  unsigned __int8 v24; // r8
  __int64 v25; // rbx
  __int64 v26; // rdi
  unsigned int v27; // r10d
  __int64 v28; // rsi
  __int64 v29; // r14
  __int64 v30; // r13
  __int64 v31; // r11
  __int64 v32; // rcx
  __int64 v33; // r14
  __int64 v34; // rsi
  unsigned __int8 v35; // r8
  unsigned int v36; // r10d
  char v37; // r15
  __int64 v38; // r11
  __int64 v39; // rbx
  __int64 v40; // rdi
  __int64 v41; // rcx
  char v42; // r15
  __int64 v43; // rdi
  char v44; // r13
  __int64 v45; // rbx
  int v46; // [rsp+40h] [rbp-388h]
  char v47[2]; // [rsp+1F0h] [rbp-1D8h] BYREF
  __int16 v48; // [rsp+1F2h] [rbp-1D6h]
  unsigned __int16 v49; // [rsp+1F4h] [rbp-1D4h]
  __int16 v50; // [rsp+1F6h] [rbp-1D2h]
  __int16 v51; // [rsp+1F8h] [rbp-1D0h]
  __int64 v52; // [rsp+200h] [rbp-1C8h]
  __int64 v53; // [rsp+208h] [rbp-1C0h]
  __int64 v54; // [rsp+210h] [rbp-1B8h]
  __int64 v55; // [rsp+218h] [rbp-1B0h]
  __int64 v56; // [rsp+220h] [rbp-1A8h]
  __int64 v57; // [rsp+228h] [rbp-1A0h]
  __int64 v58; // [rsp+230h] [rbp-198h]
  int v59; // [rsp+238h] [rbp-190h] BYREF
  __int64 v60; // [rsp+240h] [rbp-188h]
  __int64 v61; // [rsp+248h] [rbp-180h]
  __int64 v62; // [rsp+250h] [rbp-178h]
  __int64 v63; // [rsp+258h] [rbp-170h]
  __int64 v64; // [rsp+260h] [rbp-168h]
  __int64 v65; // [rsp+268h] [rbp-160h]
  __int64 v66; // [rsp+270h] [rbp-158h]
  __int64 v67; // [rsp+278h] [rbp-150h]
  __int64 v68; // [rsp+280h] [rbp-148h]
  __int64 v69; // [rsp+288h] [rbp-140h] BYREF
  PVOID P; // [rsp+290h] [rbp-138h]
  __int64 v71; // [rsp+298h] [rbp-130h]
  __int64 v72; // [rsp+2A0h] [rbp-128h]
  __int64 v73; // [rsp+2A8h] [rbp-120h]
  __int64 v74; // [rsp+2B0h] [rbp-118h]
  __int64 v75; // [rsp+2B8h] [rbp-110h]
  __int64 v76; // [rsp+2C0h] [rbp-108h] BYREF
  __int64 v77; // [rsp+2D0h] [rbp-F8h] BYREF
  __int64 v78; // [rsp+2D8h] [rbp-F0h]
  __int64 v79; // [rsp+2E0h] [rbp-E8h]
  __int64 v80; // [rsp+2E8h] [rbp-E0h]
  __int64 v81; // [rsp+2F0h] [rbp-D8h]
  __int64 v82; // [rsp+2F8h] [rbp-D0h]
  __int64 v83; // [rsp+300h] [rbp-C8h]
  __int64 v84; // [rsp+310h] [rbp-B8h] BYREF
  __int64 v85; // [rsp+318h] [rbp-B0h]
  __int64 v86; // [rsp+320h] [rbp-A8h]
  __int64 v87; // [rsp+328h] [rbp-A0h]
  __int64 v88; // [rsp+330h] [rbp-98h]
  __int64 v89; // [rsp+338h] [rbp-90h]
  __int64 v90; // [rsp+340h] [rbp-88h]
  __int64 v91; // [rsp+350h] [rbp-78h] BYREF
  __int64 v92; // [rsp+358h] [rbp-70h]
  __int64 v93; // [rsp+360h] [rbp-68h]
  __int64 v94; // [rsp+368h] [rbp-60h]
  __int64 v95; // [rsp+370h] [rbp-58h]
  __int64 v96; // [rsp+378h] [rbp-50h]
  __int64 v97; // [rsp+380h] [rbp-48h]

  v72 = a2;
  v75 = a1;
  v69 = 0LL;
  P = 0LL;
  v47[0] = 0;
  v2 = a2 + 8376;
  v58 = a2 + 8376;
  if ( byte_1C008EA38 )
  {
    if ( *(_QWORD *)v2 )
    {
      FsLibSummarizeVolumePerfDataForEventLog(
        (unsigned int)&qword_1C008E970,
        a2 + 8376,
        NtfsPerformanceFrequency.LowPart,
        (unsigned int)&v76,
        (__int64)&v59);
      v3 = *(_WORD *)qword_1C008E9F8;
      LOWORD(v4) = *(_WORD *)(qword_1C008E9F8 + 2);
      v48 = v4;
      v5 = *(_WORD *)(qword_1C008E9F8 + 4);
      v49 = v5;
      if ( v3 || (_WORD)v4 || v5 )
      {
        v6 = *(_QWORD **)v2;
        v7 = *(_QWORD *)(*(_QWORD *)v2 + 24LL);
        v8 = *(_WORD *)(v7 + 14);
        if ( v8 >= 8u )
          v8 = 8;
        if ( v8 )
          memmove(&v91, *(const void **)(v7 + 24), 8LL * v8);
        memset(&v91 + v8, 0, 64 - 8LL * v8);
        v9 = v6[7];
        v10 = *(_WORD *)(v9 + 14);
        if ( v10 >= 8u )
          v10 = 8;
        if ( v10 )
          memmove(&v84, *(const void **)(v9 + 24), 8LL * v10);
        memset(&v84 + v10, 0, 64 - 8LL * v10);
        v11 = v6[11];
        v12 = *(_WORD *)(v11 + 14);
        if ( v12 >= 8u )
          v12 = 8;
        if ( v12 )
          memmove(&v77, *(const void **)(v11 + 24), 8LL * v12);
        memset(&v77 + v12, 0, 64 - 8LL * v12);
        v51 = v3 + v4 + v5;
        v50 = v3 + v4;
        v71 = 0LL;
        v60 = 0LL;
        v62 = 0LL;
        v61 = 0LL;
        v52 = 0LL;
        v63 = 0LL;
        v64 = 0LL;
        v54 = 0LL;
        v65 = 0LL;
        v66 = 0LL;
        v55 = 0LL;
        v13 = 0LL;
        v67 = 0LL;
        v14 = 0LL;
        v56 = 0LL;
        v15 = 0LL;
        v68 = 0LL;
        v16 = 0LL;
        v57 = 0LL;
        v17 = *(_WORD *)(v6[3] + 14LL) + 1;
        v18 = 0;
        if ( v3 )
        {
          v19 = 0LL;
          v4 = 0LL;
          do
          {
            v20 = *(_WORD *)(qword_1C008E9E8 + 2LL * v18) / v17;
            v21 = v20 - 12;
            if ( (v20 >= 0xCu ? 0x10 : 0) == 0 )
              v21 = *(_WORD *)(qword_1C008E9E8 + 2LL * v18) / v17;
            v22 = (v20 >= 0xCu ? 0x10 : 0) | v21 & 0xF;
            if ( (v22 & 0xF0) != 0 )
            {
              if ( (v22 & 2) == 0 )
              {
                v4 += *(_QWORD *)(qword_1C008E9C0 + 8LL * v18);
                v68 += *(_QWORD *)(qword_1C008E9C8 + 8LL * v18);
                v15 += *(_QWORD *)(qword_1C008E9D0 + 8LL * v18);
              }
            }
            else if ( (v22 & 4) == 0 )
            {
              v19 += *(_QWORD *)(qword_1C008E9C0 + 8LL * v18);
              v67 += *(_QWORD *)(qword_1C008E9C8 + 8LL * v18);
              v13 += *(_QWORD *)(qword_1C008E9D0 + 8LL * v18);
            }
            ++v18;
          }
          while ( v18 < v3 );
          v57 = v4;
          v56 = v19;
          v2 = v58;
          LOWORD(v4) = v48;
          v5 = v49;
          v14 = v56;
          v16 = v57;
        }
        if ( v16 <= 0 )
          v58 = 0LL;
        else
          v58 = v15 / v16;
        if ( v14 <= 0 )
          v73 = 0LL;
        else
          v73 = v13 / v14;
        v23 = *(_QWORD *)v2;
        v74 = *(_QWORD *)v2;
        v24 = 0;
        v25 = v52;
        v26 = v52;
        if ( (_WORD)v4 )
        {
          v27 = (unsigned __int16)(*(_WORD *)(*(_QWORD *)(v23 + 56) + 14LL) + 1);
          v28 = v52;
          v29 = v52;
          v30 = v52;
          v31 = v52;
          do
          {
            v32 = (unsigned __int8)(v24 + v3);
            if ( *(unsigned __int16 *)(qword_1C008E9E8 + 2 * v32) / v27 )
            {
              v28 += *(_QWORD *)(qword_1C008E9C0 + 8 * v32);
              v66 += *(_QWORD *)(qword_1C008E9C8 + 8 * v32);
              v65 += *(_QWORD *)(qword_1C008E9D8 + 8LL * v24);
              v26 += *(_QWORD *)(qword_1C008E9D0 + 8 * v32);
              LOWORD(v4) = v48;
            }
            else
            {
              v29 += *(_QWORD *)(qword_1C008E9C0 + 8 * v32);
              v31 += *(_QWORD *)(qword_1C008E9C8 + 8 * v32);
              v30 += *(_QWORD *)(qword_1C008E9D8 + 8LL * v24);
              v25 += *(_QWORD *)(qword_1C008E9D0 + 8 * v32);
            }
            ++v24;
          }
          while ( v24 < (unsigned __int16)v4 );
          v64 = v31;
          v63 = v30;
          v54 = v29;
          v55 = v28;
          v23 = v74;
          v5 = v49;
        }
        if ( v54 <= 0 )
          v33 = 0LL;
        else
          v33 = v25 / v54;
        v52 = v33;
        if ( v55 > 0 )
          v34 = v26 / v55;
        else
          v34 = 0LL;
        v53 = v34;
        v35 = 0;
        if ( v5 )
        {
          v36 = (unsigned __int16)(*(_WORD *)(*(_QWORD *)(v23 + 88) + 14LL) + 1);
          v37 = v4 + v3;
          v38 = v60;
          v39 = v60;
          v40 = v60;
          v4 = v60;
          do
          {
            v41 = (unsigned __int8)(v35 + v37);
            if ( *(unsigned __int16 *)(qword_1C008E9E8 + 2 * v41) / v36 )
            {
              v39 += *(_QWORD *)(qword_1C008E9C0 + 8 * v41);
              v4 += *(_QWORD *)(qword_1C008E9D0 + 8 * v41);
            }
            else
            {
              v38 += *(_QWORD *)(qword_1C008E9C0 + 8 * v41);
              v40 += *(_QWORD *)(qword_1C008E9D0 + 8 * v41);
            }
            ++v35;
          }
          while ( v35 < v5 );
          v62 = v4;
          v61 = v39;
          v60 = v38;
          LOBYTE(v4) = v48;
          LOBYTE(v34) = v53;
          LOBYTE(v33) = v52;
        }
        else
        {
          v40 = v71;
        }
        v42 = v60;
        if ( v60 > 0 )
          v43 = v40 / v60;
        else
          LOBYTE(v43) = 0;
        v44 = v61;
        if ( v61 <= 0 )
          LOBYTE(v45) = 0;
        else
          v45 = v62 / v61;
        LOBYTE(v14) = 1;
        NtfsRepairGetVolumeId(v75, v72, v14, (unsigned int)&v69, (__int64)v47);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
          McTemplateK0qjqzr2tqxiiiiiiiiiiiiiiiiiiiiiqixxxxxxxxxxxxxxxxxxxxuuuXR50XR50XR51XR52HR50(
            v72 + 7744,
            (unsigned __int16)v69 >> 1,
            (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v72 + 248) + 16LL) + 48LL) >> 8) & 1,
            v72,
            v72 + 7744,
            (unsigned __int16)v69 >> 1,
            (__int64)P,
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v72 + 248) + 16LL) + 48LL)) & 1,
            v46,
            *(_QWORD *)(v72 + 8496),
            v91,
            v92,
            v93,
            v94,
            v95,
            v96,
            v97,
            v84,
            v85,
            v86,
            v87,
            v88,
            v89,
            v90,
            v77,
            v78,
            v79,
            v80,
            v81,
            v82,
            v83,
            v59,
            v76,
            v57,
            v68,
            v58,
            v56,
            v67,
            v73,
            v44,
            v45,
            0LL,
            0LL,
            v42,
            v43,
            v55,
            v66,
            v65,
            v34,
            v54,
            v64,
            v63,
            v33,
            v51,
            v50,
            v4,
            qword_1C008E9C0,
            qword_1C008E9D0,
            qword_1C008E9C8,
            qword_1C008E9D8,
            qword_1C008E9E8);
        if ( v47[0] )
          ExFreePoolWithTag(P, 0);
      }
    }
  }
}
