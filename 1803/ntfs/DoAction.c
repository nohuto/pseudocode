/*
 * XREFs of DoAction @ 0x1C01E15D4
 * Callers:
 *     NtfsAbortTransaction @ 0x1C01E3CAC (NtfsAbortTransaction.c)
 *     RedoPass @ 0x1C01E5AA8 (RedoPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_qqq @ 0x1C003D2C8 (WPP_SF_qqq.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C00550D0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00B03C8 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C00B8460 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsAddCachedRun @ 0x1C00B8574 (NtfsAddCachedRun.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C00BB4E0 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsCheckFileRecord @ 0x1C00D7880 (NtfsCheckFileRecord.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C00DBD14 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsRestartInsertAttribute @ 0x1C00ED51C (NtfsRestartInsertAttribute.c)
 *     NtfsRestartChangeMapping @ 0x1C00EFD50 (NtfsRestartChangeMapping.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C0112DA4 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C01130B8 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C01346C0 (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsRestartChangeValue @ 0x1C013B540 (NtfsRestartChangeValue.c)
 *     NtfsCheckIndexBuffer @ 0x1C01A3678 (NtfsCheckIndexBuffer.c)
 *     NtOfsRestartUpdateRelativeDataInIndex @ 0x1C01D69FC (NtOfsRestartUpdateRelativeDataInIndex.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C01D826C (NtfsRestartDeleteSimpleAllocation.c)
 *     OpenAttributeForRestart @ 0x1C01E4314 (OpenAttributeForRestart.c)
 *     PinAttributeForRestart @ 0x1C01E5734 (PinAttributeForRestart.c)
 *     PinMftRecordForRestart @ 0x1C01E57F8 (PinMftRecordForRestart.c)
 */

void __fastcall DoAction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int *Src,
        size_t Size,
        unsigned int a7,
        _QWORD *a8,
        unsigned __int16 *a9,
        PVOID *a10,
        __int64 a11)
{
  PVOID *v14; // rbx
  _QWORD *v15; // r12
  int v16; // r9d
  int v17; // r9d
  int v18; // r9d
  int v19; // r9d
  int v20; // r9d
  __int64 v21; // rax
  __int64 v22; // r10
  __int64 v23; // rdx
  _DWORD *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  unsigned int v27; // r9d
  unsigned int v28; // edx
  unsigned int v29; // r8d
  BOOL v30; // eax
  __int64 v31; // r8
  __int64 v32; // rdx
  _DWORD *v33; // rcx
  unsigned int v34; // r9d
  __int64 v35; // rax
  __int64 v36; // r10
  __int64 v37; // rdx
  _DWORD *v38; // rcx
  unsigned int v39; // r8d
  __int64 v40; // rax
  __int64 v41; // r8
  __int64 v42; // rax
  PVOID *v43; // r10
  __int64 v44; // rdx
  _DWORD *v45; // rcx
  unsigned int v46; // r8d
  __int64 v47; // rax
  unsigned int v48; // r9d
  PVOID *v49; // rcx
  PVOID *v50; // rdx
  __int64 v51; // rcx
  unsigned int v52; // r8d
  int v53; // eax
  size_t v54; // r8
  char *v55; // rcx
  size_t v56; // r15
  __int64 v57; // r9
  unsigned int *v58; // rdx
  int v59; // r9d
  int v60; // r9d
  int v61; // r9d
  int v62; // r9d
  int v63; // eax
  int v64; // eax
  __int64 v65; // r10
  __int64 v66; // rcx
  unsigned int v67; // r8d
  __int64 v68; // r9
  unsigned int v69; // r14d
  bool v70; // zf
  unsigned __int16 v71; // r11
  const void **v72; // r9
  __int64 v73; // r11
  int v74; // r10d
  __int64 v75; // rdx
  _DWORD *v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rax
  char *v79; // r9
  unsigned int *v80; // rcx
  __int64 v81; // r8
  unsigned int v82; // edx
  char *v83; // r8
  unsigned int v84; // r11d
  bool v85; // zf
  unsigned __int16 v86; // cx
  __int64 v87; // r8
  __int64 v88; // rdx
  _DWORD *v89; // rcx
  __int64 v90; // r9
  __int64 v91; // rax
  char *v92; // r10
  unsigned int *v93; // rcx
  __int64 v94; // r9
  unsigned int v95; // edx
  char *v96; // r9
  unsigned int v97; // r11d
  bool v98; // zf
  unsigned __int16 v99; // cx
  const void **v100; // rdx
  __int64 v101; // r9
  PVOID *v102; // r8
  __int64 v103; // rdx
  _DWORD *v104; // rcx
  __int64 v105; // r9
  __int64 v106; // rax
  _QWORD *v107; // rcx
  unsigned int *v108; // rdx
  PVOID *v109; // r8
  __int64 v110; // rdx
  _DWORD *v111; // rcx
  __int64 v112; // r9
  __int64 v113; // rax
  char *v114; // rax
  unsigned int v115; // ecx
  int v116; // r11d
  __int64 v117; // rdx
  unsigned int v118; // r9d
  __int64 v119; // rdx
  int v120; // eax
  int v121; // eax
  __int64 v122; // r9
  __int64 v123; // rdx
  unsigned int v124; // ecx
  __int64 v125; // r8
  __int64 v126; // r10
  bool v127; // zf
  unsigned __int16 v128; // r11
  int v129; // r9d
  int v130; // r9d
  int v131; // r9d
  int v132; // r9d
  int v133; // r9d
  unsigned int *v134; // r15
  unsigned int v135; // r8d
  signed __int64 v136; // rcx
  signed __int64 v137; // rax
  LONGLONG v138; // rdi
  __int64 *i; // rbx
  int v140; // eax
  int v141; // eax
  __int64 v142; // rdx
  unsigned int v143; // ecx
  __int64 v144; // r8
  char *v145; // r9
  bool v146; // zf
  unsigned __int16 v147; // r10
  __int64 v148; // rcx
  __int64 v149; // rdx
  _DWORD *v150; // rcx
  __int64 v151; // r8
  __int64 v152; // rax
  __int64 v153; // rax
  unsigned int *v154; // rcx
  __int64 v155; // r8
  unsigned int v156; // edx
  char *v157; // r8
  __int64 v158; // rcx
  bool v159; // zf
  unsigned __int16 v160; // r10
  int v161; // eax
  int v162; // eax
  __int64 v163; // r10
  __int64 v164; // rdx
  unsigned int v165; // ecx
  __int64 v166; // r8
  unsigned int v167; // r11d
  bool v168; // zf
  unsigned __int16 v169; // r9
  char *v170; // r8
  __int64 v171; // rdx
  _DWORD *v172; // rcx
  __int64 v173; // r8
  __int64 v174; // rax
  char *v175; // r9
  __int64 v176; // rax
  unsigned int v177; // edx
  char *v178; // r8
  unsigned int v179; // r11d
  bool v180; // zf
  unsigned __int16 v181; // cx
  int v182; // eax
  int v183; // eax
  __int64 v184; // r14
  __int64 v185; // rdx
  __int64 v186; // r8
  unsigned int v187; // ecx
  __int64 v188; // r9
  unsigned int v189; // r10d
  bool v190; // zf
  unsigned __int16 v191; // r11
  unsigned int *v192; // r15
  unsigned int v193; // r8d
  signed __int64 v194; // rcx
  signed __int64 v195; // rax
  int v196; // r9d
  int v197; // r9d
  int v198; // r9d
  int v199; // r9d
  int v200; // eax
  int v201; // eax
  __int64 v202; // rdx
  unsigned int v203; // ecx
  __int64 v204; // r8
  __int64 v205; // r9
  bool v206; // zf
  unsigned __int16 v207; // r10
  int v208; // r8d
  unsigned __int16 *v209; // rcx
  __int64 v210; // rdx
  _DWORD *v211; // rcx
  __int64 v212; // r8
  __int64 v213; // rax
  char *v214; // r9
  __int64 v215; // rax
  unsigned int *v216; // rcx
  __int64 v217; // r8
  unsigned int v218; // edx
  char *v219; // r8
  __int64 v220; // rcx
  bool v221; // zf
  unsigned __int16 v222; // r10
  int v223; // eax
  int v224; // eax
  __int64 v225; // rdx
  unsigned int v226; // ecx
  __int64 v227; // r8
  __int64 v228; // r9
  bool v229; // zf
  unsigned __int16 v230; // r10
  char *v231; // rdx
  __int64 v232; // rdx
  _DWORD *v233; // rcx
  __int64 v234; // r8
  __int64 v235; // rax
  char *v236; // r9
  __int64 v237; // rax
  unsigned int v238; // edx
  __int64 v239; // r8
  __int64 v240; // rcx
  bool v241; // zf
  unsigned __int16 v242; // r10
  PULONG Index; // [rsp+30h] [rbp-98h]
  __int64 v244; // [rsp+50h] [rbp-78h] BYREF
  __int64 v245; // [rsp+58h] [rbp-70h] BYREF
  PULONG BitMapBuffer; // [rsp+60h] [rbp-68h] BYREF
  LONGLONG Lbn; // [rsp+68h] [rbp-60h] BYREF
  PULONG v248; // [rsp+70h] [rbp-58h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+78h] [rbp-50h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+80h] [rbp-48h] BYREF
  _RTL_BITMAP v251; // [rsp+90h] [rbp-38h] BYREF
  __int64 v252; // [rsp+E8h] [rbp+20h] BYREF

  v14 = a10;
  *a10 = 0LL;
  v15 = (_QWORD *)a11;
  *(_QWORD *)a11 = 0LL;
  if ( a4 > 15 )
  {
    if ( a4 <= 22 )
    {
      if ( a4 == 22 )
      {
        OpenAttributeForRestart(a1, a2, a3, &a9);
        PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&v248, (__int64)&a9);
        v192 = Src;
        v193 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 480);
        if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + Src[1] + 7) >> 3) > v193 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x1D001E11E6LL;
          goto LABEL_700;
        }
        RtlInitializeBitMap(&v251, v248, 8 * v193);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qqq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_be329fa89f2833398793417dbc116280_Traceguids,
            a1,
            a2,
            &v251);
        }
        NtfsRestartClearBitsInBitMap(a1, &v251, *v192, v192[1]);
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
        {
          *(_QWORD *)(a2 + 296) += v192[1];
          v194 = *(_QWORD *)(a2 + 296);
          v195 = *(_QWORD *)(a2 + 7936);
          if ( v195 < v194 )
            _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 7936), v194, v195);
          NtfsAddCachedRun(
            a1,
            *(_QWORD *)(a1 + 64),
            *v192
          + (unsigned __int64)(8
                             * ((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 480)))),
            v192[1],
            2);
        }
        return;
      }
      v129 = a4 - 16;
      if ( !v129 )
      {
        PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, (__int64)&a9);
        if ( *(_DWORD *)a11 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xC001E107DLL;
          goto LABEL_700;
        }
        if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
          goto LABEL_99;
        if ( a9 )
          v182 = *a9;
        else
          v182 = 0;
        if ( v182 != 1795 && (!a9 ? (v183 = 0) : (v183 = *a9), v183 != 1796)
          || !NtfsCheckIndexBuffer((__int64)a9, a11, 0LL) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xE001E107ELL;
          goto LABEL_700;
        }
        v184 = a11;
        v185 = a11 + 24;
        v186 = *(unsigned int *)(a11 + 24);
        v187 = v186 + 24;
        v188 = a11 + 24 + v186;
        v189 = *(unsigned __int16 *)(a3 + 18);
        v190 = (_DWORD)v186 + 24 == v189;
        if ( (int)v186 + 24 < v189 )
        {
          do
          {
            if ( (unsigned int)v186 >= *(_DWORD *)(a11 + 28) )
              break;
            v191 = *(_WORD *)(v188 + 8);
            if ( !v191 )
              break;
            v187 += v191;
            LODWORD(v186) = v191 + (_DWORD)v186;
            v188 += v191;
          }
          while ( v187 < v189 );
          v190 = v187 == v189;
        }
        if ( !v190 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x19001E1081LL;
          goto LABEL_700;
        }
        v54 = (unsigned int)Size;
        if ( v189 + (unsigned int)Size > *(_DWORD *)(a11 + 32) + 24 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x1C001E1082LL;
          goto LABEL_700;
        }
        *v15 = a11 + 8;
        v55 = (char *)(v184 + *(unsigned __int16 *)(a3 + 18));
        *(_DWORD *)(v185 + 4) = v54 + v184 + *(unsigned __int16 *)(a3 + 18) - v185;
        goto LABEL_532;
      }
      v130 = v129 - 1;
      if ( v130 )
      {
        v131 = v130 - 1;
        if ( v131 )
        {
          v132 = v131 - 1;
          if ( v132 )
          {
            v133 = v132 - 1;
            if ( v133 )
            {
              if ( v133 != 1 )
                return;
              OpenAttributeForRestart(a1, a2, a3, &a9);
              PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&BitMapBuffer, (__int64)&a9);
              v134 = Src;
              v135 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 480);
              if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + Src[1] + 7) >> 3) > v135 )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x1D001E1138LL;
                goto LABEL_700;
              }
              RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v135);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                WPP_SF_qqq(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xBu,
                  (__int64)&WPP_be329fa89f2833398793417dbc116280_Traceguids,
                  a1,
                  a2,
                  &BitMapHeader);
              }
              NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, *v134, v134[1]);
              if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
              {
                *(_QWORD *)(a2 + 296) -= v134[1];
                v136 = *(_QWORD *)(a2 + 296);
                v137 = *(_QWORD *)(a2 + 7928);
                if ( v137 > v136 )
                  _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 7928), v136, v137);
                v138 = *v134
                     + (unsigned __int64)(8
                                        * ((*(unsigned __int16 *)(a3 + 20) << 9)
                                         + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 480))));
                for ( i = *(__int64 **)(a2 + 1592); i != (__int64 *)(a2 + 1592); i = (__int64 *)*i )
                {
                  if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(i + 2), v138, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL)
                    && Lbn != -1 )
                  {
                    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(i + 2), v138, v134[1]);
                    i[6] -= v134[1];
                    *(_QWORD *)(a2 + 304) -= v134[1];
                    if ( (i[7] & 0x20) != 0 )
                    {
                      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
                      *(_QWORD *)(a2 + 320) -= v134[1];
                      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
                    }
                    return;
                  }
                }
              }
              return;
            }
            PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, (__int64)&a9);
            if ( *(_DWORD *)a11 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E1103LL;
              goto LABEL_700;
            }
            if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
              goto LABEL_99;
            if ( a9 )
              v140 = *a9;
            else
              v140 = 0;
            if ( v140 != 1795 && (!a9 ? (v141 = 0) : (v141 = *a9), v141 != 1796)
              || !NtfsCheckIndexBuffer((__int64)a9, a11, 0LL) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xE001E1104LL;
              goto LABEL_700;
            }
            v142 = *(unsigned int *)(a11 + 24);
            v143 = v142 + 24;
            v144 = a11 + 24 + v142;
            v145 = (char *)*(unsigned __int16 *)(a3 + 18);
            v146 = (_DWORD)v142 + 24 == (_DWORD)v145;
            if ( (int)v142 + 24 < (unsigned int)v145 )
            {
              do
              {
                if ( (unsigned int)v142 >= *(_DWORD *)(a11 + 28) )
                  break;
                v147 = *(_WORD *)(v144 + 8);
                if ( !v147 )
                  break;
                v143 += v147;
                LODWORD(v142) = v147 + (_DWORD)v142;
                v144 += v147;
              }
              while ( v143 < (unsigned int)v145 );
              v146 = v143 == (_DWORD)v145;
            }
            if ( !v146 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x19001E1107LL;
              goto LABEL_700;
            }
            v148 = a11 + 24;
          }
          else
          {
            PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
            if ( *(_DWORD *)a10 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E10E1LL;
              goto LABEL_700;
            }
            if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
              goto LABEL_99;
            if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v252) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E10E2LL;
              goto LABEL_700;
            }
            v149 = *((unsigned __int16 *)a10 + 10);
            v150 = (_DWORD *)((char *)a10 + v149);
            v151 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v149 < (unsigned int)v151 )
            {
              if ( *v150 == -1 )
                break;
              v152 = (unsigned int)v150[1];
              if ( !(_DWORD)v152 )
                break;
              LODWORD(v149) = v152 + v149;
              v150 = (_DWORD *)((char *)v150 + v152);
            }
            if ( (_DWORD)v149 != (_DWORD)v151 || *v150 != 144 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x17001E10E3LL;
              goto LABEL_700;
            }
            v145 = (char *)a10 + v151;
            v153 = *(unsigned __int16 *)((char *)a10 + v151 + 20);
            v154 = (unsigned int *)((char *)a10 + v151 + v153 + 16);
            v155 = *v154;
            v156 = v155 + v153 + 16;
            v157 = (char *)v154 + v155;
            v158 = *(unsigned __int16 *)(a3 + 18);
            v159 = v156 == (_DWORD)v158;
            if ( v156 < (unsigned int)v158 )
            {
              do
              {
                if ( v156 >= *((_DWORD *)v145 + 1) )
                  break;
                v160 = *((_WORD *)v157 + 4);
                if ( !v160 )
                  break;
                v156 += v160;
                v157 += v160;
              }
              while ( v156 < (unsigned int)v158 );
              v159 = v156 == (_DWORD)v158;
            }
            if ( !v159 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x18001E10E8LL;
              goto LABEL_700;
            }
            v148 = v158 + 24;
          }
          v55 = &v145[v148];
          v54 = 56LL;
LABEL_532:
          v58 = Src;
          goto LABEL_533;
        }
        PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, (__int64)&a9);
        if ( *(_DWORD *)a11 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xC001E10C3LL;
          goto LABEL_700;
        }
        if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
          goto LABEL_99;
        if ( a9 )
          v161 = *a9;
        else
          v161 = 0;
        if ( v161 != 1795 && (!a9 ? (v162 = 0) : (v162 = *a9), v162 != 1796)
          || !NtfsCheckIndexBuffer((__int64)a9, a11, 0LL) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xE001E10C4LL;
          goto LABEL_700;
        }
        v163 = a11;
        v164 = *(unsigned int *)(a11 + 24);
        v165 = v164 + 24;
        v166 = a11 + 24 + v164;
        v167 = *(unsigned __int16 *)(a3 + 18);
        v168 = (_DWORD)v164 + 24 == v167;
        if ( (int)v164 + 24 < v167 )
        {
          do
          {
            if ( (unsigned int)v164 >= *(_DWORD *)(a11 + 28) )
              break;
            v169 = *(_WORD *)(v166 + 8);
            if ( !v169 )
              break;
            v165 += v169;
            LODWORD(v164) = v169 + (_DWORD)v164;
            v166 += v169;
          }
          while ( v165 < v167 );
          v168 = v165 == v167;
        }
        if ( !v168 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x19001E10C7LL;
          goto LABEL_700;
        }
        *v15 = a11 + 8;
        v170 = (char *)(v163 + *(unsigned __int16 *)(a3 + 18));
      }
      else
      {
        PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
        if ( *(_DWORD *)a10 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xC001E109ELL;
          goto LABEL_700;
        }
        if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
          goto LABEL_99;
        if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v252) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E109FLL;
          goto LABEL_700;
        }
        v171 = *((unsigned __int16 *)a10 + 10);
        v172 = (_DWORD *)((char *)a10 + v171);
        v173 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v171 < (unsigned int)v173 )
        {
          if ( *v172 == -1 )
            break;
          v174 = (unsigned int)v172[1];
          if ( !(_DWORD)v174 )
            break;
          LODWORD(v171) = v174 + v171;
          v172 = (_DWORD *)((char *)v172 + v174);
        }
        if ( (_DWORD)v171 != (_DWORD)v173 || *v172 != 144 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x17001E10A0LL;
          goto LABEL_700;
        }
        v175 = (char *)a10 + v173;
        v176 = *(unsigned __int16 *)((char *)a10 + v173 + 20);
        v177 = v176 + 16 + *(_DWORD *)((char *)a10 + v173 + v176 + 16);
        v178 = (char *)a10 + v173 + v176 + *(unsigned int *)((char *)a10 + v173 + v176 + 16) + 16;
        v179 = *(unsigned __int16 *)(a3 + 18);
        v180 = v177 == v179;
        if ( v177 < v179 )
        {
          do
          {
            if ( v177 >= *((_DWORD *)v175 + 1) )
              break;
            v181 = *((_WORD *)v178 + 4);
            if ( !v181 )
              break;
            v177 += v181;
            v178 += v181;
          }
          while ( v177 < v179 );
          v180 = v177 == v179;
        }
        if ( !v180 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x18001E10A6LL;
          goto LABEL_700;
        }
        *v15 = a10 + 1;
        v170 = &v175[*(unsigned __int16 *)(a3 + 18)];
      }
      *(_QWORD *)&v170[*((unsigned __int16 *)v170 + 4) - 8] = *(_QWORD *)Src;
      return;
    }
    v196 = a4 - 33;
    if ( v196 )
    {
      v197 = v196 - 1;
      if ( v197 )
      {
        v198 = v197 - 1;
        if ( v198 )
        {
          v199 = v198 - 1;
          if ( v199 )
          {
            if ( v199 != 1 )
              return;
            PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
            v50 = a10;
            if ( *(_DWORD *)a10 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E12BCLL;
              goto LABEL_700;
            }
            if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
            {
              if ( *((_DWORD *)a10 + 6) > (unsigned int)*(unsigned __int16 *)(a3 + 16) )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x11001E12BDLL);
                v50 = a10;
              }
              if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) > *(_DWORD *)(a2 + 352) )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xF001E12BELL;
                goto LABEL_700;
              }
              *v15 = v50 + 1;
              v54 = (unsigned int)Size;
              v51 = *(unsigned __int16 *)(a3 + 16);
LABEL_126:
              v55 = (char *)v50 + v51;
LABEL_127:
              memset(v55, 0, v54);
              return;
            }
            goto LABEL_99;
          }
          PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, (__int64)&a9);
          if ( *(_DWORD *)a11 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xC001E129FLL;
            goto LABEL_700;
          }
          if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
            goto LABEL_99;
          if ( a9 )
            v200 = *a9;
          else
            v200 = 0;
          if ( v200 != 1795 && (!a9 ? (v201 = 0) : (v201 = *a9), v201 != 1796)
            || !NtfsCheckIndexBuffer((__int64)a9, a11, 0LL) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xE001E12A0LL;
            goto LABEL_700;
          }
          v202 = *(unsigned int *)(a11 + 24);
          v203 = v202 + 24;
          v204 = a11 + 24 + v202;
          v205 = *(unsigned __int16 *)(a3 + 18);
          v206 = (_DWORD)v202 + 24 == (_DWORD)v205;
          if ( (int)v202 + 24 < (unsigned int)v205 )
          {
            do
            {
              if ( (unsigned int)v202 >= *(_DWORD *)(a11 + 28) )
                break;
              v207 = *(_WORD *)(v204 + 8);
              if ( !v207 )
                break;
              v203 += v207;
              LODWORD(v202) = v207 + (_DWORD)v202;
              v204 += v207;
            }
            while ( v203 < (unsigned int)v205 );
            v206 = v203 == (_DWORD)v205;
          }
          if ( !v206 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x19001E12A3LL;
            goto LABEL_700;
          }
          v208 = Size;
          if ( (unsigned int)Size < 4 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x1E001E12A4LL;
            goto LABEL_700;
          }
          v209 = (unsigned __int16 *)(a11 + v205);
        }
        else
        {
          PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
          if ( *(_DWORD *)a10 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xC001E1284LL;
            goto LABEL_700;
          }
          if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
            goto LABEL_99;
          if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v252) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xD001E1285LL;
            goto LABEL_700;
          }
          v210 = *((unsigned __int16 *)a10 + 10);
          v211 = (_DWORD *)((char *)a10 + v210);
          v212 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v210 < (unsigned int)v212 )
          {
            if ( *v211 == -1 )
              break;
            v213 = (unsigned int)v211[1];
            if ( !(_DWORD)v213 )
              break;
            LODWORD(v210) = v213 + v210;
            v211 = (_DWORD *)((char *)v211 + v213);
          }
          if ( (_DWORD)v210 != (_DWORD)v212 || *v211 != 144 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x17001E1286LL;
            goto LABEL_700;
          }
          v214 = (char *)a10 + v212;
          v215 = *(unsigned __int16 *)((char *)a10 + v212 + 20);
          v216 = (unsigned int *)((char *)a10 + v212 + v215 + 16);
          v217 = *v216;
          v218 = v217 + v215 + 16;
          v219 = (char *)v216 + v217;
          v220 = *(unsigned __int16 *)(a3 + 18);
          v221 = v218 == (_DWORD)v220;
          if ( v218 < (unsigned int)v220 )
          {
            do
            {
              if ( v218 >= *((_DWORD *)v214 + 1) )
                break;
              v222 = *((_WORD *)v219 + 4);
              if ( !v222 )
                break;
              v218 += v222;
              v219 += v222;
            }
            while ( v218 < (unsigned int)v220 );
            v221 = v218 == (_DWORD)v220;
          }
          if ( !v221 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x18001E128BLL;
            goto LABEL_700;
          }
          v208 = Size;
          if ( (unsigned int)Size < 4 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x1E001E128CLL;
            goto LABEL_700;
          }
          v209 = (unsigned __int16 *)&v214[v220];
        }
        NtOfsRestartUpdateRelativeDataInIndex(v209, Src, v208);
        return;
      }
      PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, (__int64)&a9);
      if ( *(_DWORD *)a11 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xC001E1268LL;
        goto LABEL_700;
      }
      if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
        goto LABEL_99;
      if ( a9 )
        v223 = *a9;
      else
        v223 = 0;
      if ( v223 != 1795 && (!a9 ? (v224 = 0) : (v224 = *a9), v224 != 1796)
        || !NtfsCheckIndexBuffer((__int64)a9, a11, 0LL) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xE001E1269LL;
        goto LABEL_700;
      }
      v225 = *(unsigned int *)(a11 + 24);
      v226 = v225 + 24;
      v227 = a11 + 24 + v225;
      v228 = *(unsigned __int16 *)(a3 + 18);
      v229 = (_DWORD)v225 + 24 == (_DWORD)v228;
      if ( (int)v225 + 24 < (unsigned int)v228 )
      {
        do
        {
          if ( (unsigned int)v225 >= *(_DWORD *)(a11 + 28) )
            break;
          v230 = *(_WORD *)(v227 + 8);
          if ( !v230 )
            break;
          v226 += v230;
          LODWORD(v225) = v230 + (_DWORD)v225;
          v227 += v230;
        }
        while ( v226 < (unsigned int)v228 );
        v229 = v226 == (_DWORD)v228;
      }
      if ( !v229 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x19001E126CLL;
        goto LABEL_700;
      }
      v231 = (char *)(a11 + v228);
    }
    else
    {
      PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
      if ( *(_DWORD *)a10 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xC001E1247LL;
        goto LABEL_700;
      }
      if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
        goto LABEL_99;
      if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v252) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xD001E1248LL;
        goto LABEL_700;
      }
      v232 = *((unsigned __int16 *)a10 + 10);
      v233 = (_DWORD *)((char *)a10 + v232);
      v234 = *(unsigned __int16 *)(a3 + 16);
      while ( (unsigned int)v232 < (unsigned int)v234 )
      {
        if ( *v233 == -1 )
          break;
        v235 = (unsigned int)v233[1];
        if ( !(_DWORD)v235 )
          break;
        LODWORD(v232) = v235 + v232;
        v233 = (_DWORD *)((char *)v233 + v235);
      }
      if ( (_DWORD)v232 != (_DWORD)v234 || *v233 != 144 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x17001E1249LL;
        goto LABEL_700;
      }
      v236 = (char *)a10 + v234;
      v237 = *(unsigned __int16 *)((char *)a10 + v234 + 20);
      v238 = v237 + 16 + *(_DWORD *)((char *)a10 + v234 + v237 + 16);
      v239 = (__int64)&v236[v237 + 16 + *(unsigned int *)&v236[v237 + 16]];
      v240 = *(unsigned __int16 *)(a3 + 18);
      v241 = v238 == (_DWORD)v240;
      if ( v238 < (unsigned int)v240 )
      {
        do
        {
          if ( v238 >= *((_DWORD *)v236 + 1) )
            break;
          v242 = *(_WORD *)(v239 + 8);
          if ( !v242 )
            break;
          v238 += v242;
          v239 += v242;
        }
        while ( v238 < (unsigned int)v240 );
        v241 = v238 == (_DWORD)v240;
      }
      if ( !v241 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x18001E124ELL;
        goto LABEL_700;
      }
      v231 = &v236[v240];
    }
    v54 = (unsigned int)Size;
    v55 = &v231[*(unsigned __int16 *)v231];
    goto LABEL_532;
  }
  if ( a4 == 15 )
  {
    PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, (__int64)&a9);
    if ( *(_DWORD *)a11 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0xC001E1060LL;
      goto LABEL_700;
    }
    if ( !a8 || *(_DWORD *)a11 != HoleSignature && *a8 > *(_QWORD *)(a11 + 8) )
    {
      if ( a9 )
        v120 = *a9;
      else
        v120 = 0;
      if ( (v120 == 1795 || (!a9 ? (v121 = 0) : (v121 = *a9), v121 == 1796))
        && NtfsCheckIndexBuffer((__int64)a9, a11, 0LL) )
      {
        v122 = a11;
        v123 = *(unsigned int *)(a11 + 24);
        v124 = v123 + 24;
        v125 = a11 + 24 + v123;
        v126 = *(unsigned __int16 *)(a3 + 18);
        v127 = (_DWORD)v123 + 24 == (_DWORD)v126;
        if ( (int)v123 + 24 < (unsigned int)v126 )
        {
          do
          {
            if ( (unsigned int)v123 >= *(_DWORD *)(a11 + 28) )
              break;
            v128 = *(_WORD *)(v125 + 8);
            if ( !v128 )
              break;
            v124 += v128;
            LODWORD(v123) = v128 + (_DWORD)v123;
            v125 += v128;
          }
          while ( v124 < (unsigned int)v126 );
          v127 = v124 == (_DWORD)v126;
        }
        if ( v127 )
        {
          *v15 = a11 + 8;
          NtfsRestartDeleteSimpleAllocation((unsigned __int16 *)(v122 + v126), v122);
          return;
        }
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x19001E1064LL;
      }
      else
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xE001E1061LL;
      }
      goto LABEL_700;
    }
    goto LABEL_99;
  }
  if ( a4 > 8 )
  {
    v59 = a4 - 9;
    if ( v59 )
    {
      v60 = v59 - 2;
      if ( v60 )
      {
        v61 = v60 - 1;
        if ( v61 )
        {
          v62 = v61 - 1;
          if ( v62 )
          {
            if ( v62 != 1 )
              return;
            PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, (__int64)&a9);
            if ( *(_DWORD *)a11 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E103DLL;
              goto LABEL_700;
            }
            if ( !a8 || *(_DWORD *)a11 != HoleSignature && *a8 > *(_QWORD *)(a11 + 8) )
            {
              if ( a9 )
                v63 = *a9;
              else
                v63 = 0;
              if ( (v63 == 1795 || (!a9 ? (v64 = 0) : (v64 = *a9), v64 == 1796))
                && NtfsCheckIndexBuffer((__int64)a9, a11, 0LL) )
              {
                v65 = a11;
                v66 = *(unsigned int *)(a11 + 24);
                v67 = v66 + 24;
                v68 = a11 + 24 + v66;
                v69 = *(unsigned __int16 *)(a3 + 18);
                v70 = (_DWORD)v66 + 24 == v69;
                if ( (int)v66 + 24 < v69 )
                {
                  do
                  {
                    if ( (unsigned int)v66 >= *(_DWORD *)(a11 + 28) )
                      break;
                    v71 = *(_WORD *)(v68 + 8);
                    if ( !v71 )
                      break;
                    v67 += v71;
                    LODWORD(v66) = v71 + (_DWORD)v66;
                    v68 += v71;
                  }
                  while ( v67 < v69 );
                  v70 = v67 == v69;
                }
                if ( v70 )
                {
                  v72 = (const void **)Src;
                  v73 = *((unsigned __int16 *)Src + 4);
                  if ( (unsigned __int64)Src + v73 <= a3 + (unsigned __int64)a7
                    && (unsigned int)v73 <= *(_DWORD *)(a11 + 32) - *(_DWORD *)(a11 + 28) )
                  {
                    *v15 = a11 + 8;
                    NtfsRestartInsertSimpleAllocation(v72, v65, (_WORD *)(v65 + *(unsigned __int16 *)(a3 + 18)));
                    return;
                  }
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x1B001E1044LL;
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x19001E1043LL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xE001E103ELL;
              }
              goto LABEL_700;
            }
          }
          else
          {
            PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
            if ( *(_DWORD *)a10 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E100CLL;
              goto LABEL_700;
            }
            if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
            {
              if ( NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v252) )
              {
                v74 = (int)a10;
                v75 = *((unsigned __int16 *)a10 + 10);
                v76 = (_DWORD *)((char *)a10 + v75);
                v77 = *(unsigned __int16 *)(a3 + 16);
                while ( (unsigned int)v75 < (unsigned int)v77 )
                {
                  if ( *v76 == -1 )
                    break;
                  v78 = (unsigned int)v76[1];
                  if ( !(_DWORD)v78 )
                    break;
                  LODWORD(v75) = v78 + v75;
                  v76 = (_DWORD *)((char *)v76 + v78);
                }
                if ( (_DWORD)v75 == (_DWORD)v77 && *v76 == 144 )
                {
                  v79 = (char *)a10 + v77;
                  v80 = (unsigned int *)((char *)a10 + v77 + *(unsigned __int16 *)((char *)a10 + v77 + 20) + 16);
                  v81 = *v80;
                  v82 = v81 + (_DWORD)v80 - (_DWORD)v79;
                  v83 = (char *)v80 + v81;
                  v84 = *(unsigned __int16 *)(a3 + 18);
                  v85 = v82 == v84;
                  if ( v82 < v84 )
                  {
                    do
                    {
                      if ( v82 >= *((_DWORD *)v79 + 1) )
                        break;
                      v86 = *((_WORD *)v83 + 4);
                      if ( !v86 )
                        break;
                      v82 += v86;
                      v83 += v86;
                    }
                    while ( v82 < v84 );
                    v85 = v82 == v84;
                  }
                  if ( v85 )
                  {
                    *v15 = a10 + 1;
                    if ( (unsigned __int8)NtfsRestartDeleteSimpleRoot(
                                            a1,
                                            (unsigned __int16 *)&v79[*(unsigned __int16 *)(a3 + 18)],
                                            v74,
                                            (__int64)v79,
                                            1) )
                      return;
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x167001E1026LL;
                  }
                  else
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x18001E1014LL;
                  }
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x17001E100ELL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xD001E100DLL;
              }
              goto LABEL_700;
            }
          }
        }
        else
        {
          PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
          if ( *(_DWORD *)a10 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xC001E0FDDLL;
            goto LABEL_700;
          }
          if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
          {
            if ( NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v252) )
            {
              v87 = (__int64)a10;
              v88 = *((unsigned __int16 *)a10 + 10);
              v89 = (_DWORD *)((char *)a10 + v88);
              v90 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v88 < (unsigned int)v90 )
              {
                if ( *v89 == -1 )
                  break;
                v91 = (unsigned int)v89[1];
                if ( !(_DWORD)v91 )
                  break;
                LODWORD(v88) = v91 + v88;
                v89 = (_DWORD *)((char *)v89 + v91);
              }
              if ( (_DWORD)v88 == (_DWORD)v90 && *v89 == 144 )
              {
                v92 = (char *)a10 + v90;
                v93 = (unsigned int *)((char *)a10 + v90 + *(unsigned __int16 *)((char *)a10 + v90 + 20) + 16);
                v94 = *v93;
                v95 = v94 + (_DWORD)v93 - (_DWORD)v92;
                v96 = (char *)v93 + v94;
                v97 = *(unsigned __int16 *)(a3 + 18);
                v98 = v95 == v97;
                if ( v95 < v97 )
                {
                  do
                  {
                    if ( v95 >= *((_DWORD *)v92 + 1) )
                      break;
                    v99 = *((_WORD *)v96 + 4);
                    if ( !v99 )
                      break;
                    v95 += v99;
                    v96 += v99;
                  }
                  while ( v95 < v97 );
                  v98 = v95 == v97;
                }
                if ( v98 )
                {
                  v100 = (const void **)Src;
                  v101 = *((unsigned __int16 *)Src + 4);
                  if ( (unsigned __int64)Src + v101 > a3 + (unsigned __int64)a7
                    || (unsigned int)v101 > *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x1A001E0FE8LL;
                  }
                  else
                  {
                    *v15 = a10 + 1;
                    if ( NtfsRestartInsertSimpleRoot(a1, v100, v87, (__int64)v92, &v92[*(unsigned __int16 *)(a3 + 18)]) )
                      return;
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x1F001E0FF7LL;
                  }
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x18001E0FE7LL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x17001E0FDFLL;
              }
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E0FDELL;
            }
            goto LABEL_700;
          }
        }
      }
      else
      {
        PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
        if ( *(_DWORD *)a10 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xC001E0FB2LL;
          goto LABEL_700;
        }
        if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
        {
          if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v252) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xD001E0FB3LL;
            goto LABEL_700;
          }
          v102 = a10;
          v103 = *((unsigned __int16 *)a10 + 10);
          v104 = (_DWORD *)((char *)a10 + v103);
          v105 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v103 < (unsigned int)v105 )
          {
            if ( *v104 == -1 )
              break;
            v106 = (unsigned int)v104[1];
            if ( !(_DWORD)v106 )
              break;
            LODWORD(v103) = v106 + v103;
            v104 = (_DWORD *)((char *)v104 + v106);
          }
          if ( (_DWORD)v103 != (_DWORD)v105 || *v104 == -1 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x10001E0FB4LL;
            goto LABEL_700;
          }
          if ( !*((_BYTE *)a10 + v105 + 8) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x16001E0FB5LL;
            goto LABEL_700;
          }
          *v15 = a10 + 1;
          v107 = (PVOID *)((char *)v102 + *(unsigned __int16 *)(a3 + 16));
          v108 = Src;
          v107[5] = *(_QWORD *)Src;
          v107[6] = *((_QWORD *)v108 + 2);
          v107[7] = *((_QWORD *)v108 + 1);
          if ( (unsigned int)Size >= 0x20 )
            v107[8] = *((_QWORD *)v108 + 3);
          return;
        }
      }
    }
    else
    {
      PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
      if ( *(_DWORD *)a10 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xC001E0F66LL;
        goto LABEL_700;
      }
      if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
      {
        if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v252) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E0F67LL;
          goto LABEL_700;
        }
        v109 = a10;
        v110 = *((unsigned __int16 *)a10 + 10);
        v111 = (_DWORD *)((char *)a10 + v110);
        v112 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v110 < (unsigned int)v112 )
        {
          if ( *v111 == -1 )
            break;
          v113 = (unsigned int)v111[1];
          if ( !(_DWORD)v113 )
            break;
          LODWORD(v110) = v113 + v110;
          v111 = (_DWORD *)((char *)v111 + v113);
        }
        if ( (_DWORD)v110 != (_DWORD)v112 || *v111 == -1 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x10001E0F68LL;
          goto LABEL_700;
        }
        v114 = (char *)a10 + v112;
        v115 = *(unsigned __int16 *)(a3 + 18);
        v116 = Size;
        v117 = v115 + (unsigned int)Size;
        if ( *(_DWORD *)((char *)a10 + v112) == -1
          || !v114[8]
          || (unsigned __int16)v115 < *((_WORD *)v114 + 16)
          || (v118 = *((_DWORD *)v114 + 1), v115 > v118)
          || (unsigned int)v117 > v118
          && (v117 = (unsigned int)v117 - v118, (unsigned int)v117 > *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6)) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x15001E0F69LL;
          goto LABEL_700;
        }
        *v15 = a10 + 1;
        if ( a9 )
        {
          v244 = *(_QWORD *)(*((_QWORD *)a9 + 21) + 8LL);
        }
        else if ( *((_DWORD *)v109 + 8) )
        {
          v244 = (__int64)v109[4];
        }
        else
        {
          v119 = (__int64)((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 480))) >> *(_BYTE *)(a2 + 484);
          LODWORD(v244) = v119;
          v117 = v119 >> 32;
          WORD2(v244) = v117;
          HIWORD(v244) = *((_WORD *)v109 + 8);
        }
        LODWORD(Index) = v116;
        NtfsRestartChangeMapping(
          a1,
          v117,
          (__int64)v109,
          *(unsigned __int16 *)(a3 + 16),
          *(unsigned __int16 *)(a3 + 18),
          Src,
          (size_t)Index,
          (__int64)&v244,
          (__int64)a9);
        return;
      }
    }
LABEL_99:
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    return;
  }
  if ( a4 == 8 )
  {
    v56 = (unsigned int)Size;
    PinAttributeForRestart(a1, a2, a3, Size, (__int64)v14, (__int64)&v245, (__int64)&a9);
    v57 = *(unsigned __int16 *)(a3 + 16);
    if ( *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 480) < (unsigned int)v57
                                                                 + (_DWORD)v56
                                                                 + (*(unsigned __int16 *)(a3 + 20) << 9) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x14001E0F50LL;
      goto LABEL_700;
    }
    v54 = v56;
    v55 = (char *)(v245 + v57);
LABEL_141:
    v58 = Src;
    if ( !Src )
      goto LABEL_127;
LABEL_533:
    memmove(v55, v58, v54);
    return;
  }
  v16 = a4 - 2;
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            if ( v20 != 1 )
              return;
            PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
            if ( *(_DWORD *)a10 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E0F26LL;
LABEL_700:
              NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, v21);
              return;
            }
            if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
            {
              if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v252) )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xD001E0F27LL;
                goto LABEL_700;
              }
              v22 = (__int64)a10;
              v23 = *((unsigned __int16 *)a10 + 10);
              v24 = (_DWORD *)((char *)a10 + v23);
              v25 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v23 < (unsigned int)v25 )
              {
                if ( *v24 == -1 )
                  break;
                v26 = (unsigned int)v24[1];
                if ( !(_DWORD)v26 )
                  break;
                LODWORD(v23) = v26 + v23;
                v24 = (_DWORD *)((char *)v24 + v26);
              }
              if ( (_DWORD)v23 != (_DWORD)v25 || *v24 == -1 )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x10001E0F28LL;
                goto LABEL_700;
              }
              v27 = Size;
              v28 = Size + *(unsigned __int16 *)(a3 + 18);
              v29 = *(_DWORD *)((char *)a10 + v25 + 4);
              if ( *(_WORD *)(a3 + 6) == *(_WORD *)(a3 + 10) )
              {
                v30 = v28 > v29;
              }
              else
              {
                if ( v28 > v29 && v28 - v29 > *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
                {
LABEL_35:
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x13001E0F29LL;
                  goto LABEL_700;
                }
                v30 = 0;
              }
              if ( !v30 )
              {
                *v15 = a10 + 1;
                NtfsRestartChangeValue(
                  v22,
                  *(unsigned __int16 *)(a3 + 16),
                  *(unsigned __int16 *)(a3 + 18),
                  Src,
                  v27,
                  *(_WORD *)(a3 + 6) != *(_WORD *)(a3 + 10));
                return;
              }
              goto LABEL_35;
            }
          }
          else
          {
            PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
            if ( *(_DWORD *)a10 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E0F0CLL;
              goto LABEL_700;
            }
            if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
            {
              if ( NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v252) )
              {
                v31 = (__int64)a10;
                v32 = *((unsigned __int16 *)a10 + 10);
                v33 = (_DWORD *)((char *)a10 + v32);
                v34 = *(unsigned __int16 *)(a3 + 16);
                while ( (unsigned int)v32 < v34 )
                {
                  if ( *v33 == -1 )
                    break;
                  v35 = (unsigned int)v33[1];
                  if ( !(_DWORD)v35 )
                    break;
                  LODWORD(v32) = v35 + v32;
                  v33 = (_DWORD *)((char *)v33 + v35);
                }
                if ( (_DWORD)v32 == v34 && *v33 != -1 )
                {
                  *v15 = a10 + 1;
                  NtfsRestartRemoveAttribute(v31, *(unsigned __int16 *)(a3 + 16));
                  return;
                }
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x10001E0F0ELL;
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xD001E0F0DLL;
              }
              goto LABEL_700;
            }
          }
        }
        else
        {
          PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
          if ( *(_DWORD *)a10 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xC001E0EEDLL;
            goto LABEL_700;
          }
          if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
          {
            if ( NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v252) )
            {
              v36 = (__int64)a10;
              v37 = *((unsigned __int16 *)a10 + 10);
              v38 = (_DWORD *)((char *)a10 + v37);
              v39 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v37 < v39 )
              {
                if ( *v38 == -1 )
                  break;
                v40 = (unsigned int)v38[1];
                if ( !(_DWORD)v40 )
                  break;
                LODWORD(v37) = v40 + v37;
                v38 = (_DWORD *)((char *)v38 + v40);
              }
              if ( (_DWORD)v37 == v39 )
              {
                if ( (unsigned int)Size >= 0x18 )
                {
                  v41 = (__int64)Src;
                  v42 = Src[1];
                  if ( (v42 & 7) == 0
                    && (unsigned __int64)Src + v42 <= a3 + (unsigned __int64)a7
                    && (unsigned int)Size <= *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
                  {
                    *v15 = a10 + 1;
                    NtfsRestartInsertAttribute(v36, *(unsigned __int16 *)(a3 + 16), v41, 0LL, 0LL, 0);
                    return;
                  }
                }
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x12001E0EF0LL;
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x10001E0EEFLL;
              }
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E0EEELL;
            }
            goto LABEL_700;
          }
        }
      }
      else
      {
        PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
        if ( *(_DWORD *)a10 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xC001E0ECFLL;
          goto LABEL_700;
        }
        if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
        {
          if ( NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v252) )
          {
            v43 = a10;
            v44 = *((unsigned __int16 *)a10 + 10);
            v45 = (_DWORD *)((char *)a10 + v44);
            v46 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v44 < v46 )
            {
              if ( *v45 == -1 )
                break;
              v47 = (unsigned int)v45[1];
              if ( !(_DWORD)v47 )
                break;
              LODWORD(v44) = v47 + v44;
              v45 = (_DWORD *)((char *)v45 + v47);
            }
            if ( (_DWORD)v44 == v46 )
            {
              v48 = Size;
              if ( v46 + (unsigned int)Size <= *(_DWORD *)(a2 + 352) )
              {
                *v15 = a10 + 1;
                NtfsRestartWriteEndOfFileRecord((__int64)v43, (char *)v43 + *(unsigned __int16 *)(a3 + 16), Src, v48);
                return;
              }
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xF001E0ED2LL;
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x10001E0ED1LL;
            }
          }
          else
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xD001E0ED0LL;
          }
          goto LABEL_700;
        }
      }
      goto LABEL_99;
    }
    PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
    v49 = a10;
    if ( *(_DWORD *)a10 == FileSignature && a8 && (__int64)a10[1] >= *a8 )
      return;
    *v15 = a10 + 1;
    *((_WORD *)v49 + 11) &= ~1u;
    ++*((_WORD *)a10 + 8);
    v50 = a10;
    v51 = *((unsigned int *)a10 + 6);
    if ( (unsigned int)v51 < 0x18 )
      return;
    v52 = *(_DWORD *)(a2 + 352);
    if ( (unsigned int)v51 > v52 )
      return;
    v53 = *((_DWORD *)a10 + 7);
    if ( v53 != v52 )
      return;
    v54 = (unsigned int)(v53 - v51);
    goto LABEL_126;
  }
  if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) > *(_DWORD *)(a2 + 352) )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v21 = 0xF001E0E73LL;
    goto LABEL_700;
  }
  PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
  v55 = (char *)a10;
  if ( *(_DWORD *)a10 != FileSignature || !a8 || (__int64)a10[1] < *a8 )
  {
    *v15 = a10 + 1;
    v54 = (unsigned int)Size;
    goto LABEL_141;
  }
}
