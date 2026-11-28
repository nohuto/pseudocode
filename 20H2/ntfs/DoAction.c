/*
 * XREFs of DoAction @ 0x1C0174E2C
 * Callers:
 *     NtfsAbortTransaction @ 0x1C0174660 (NtfsAbortTransaction.c)
 *     RedoPass @ 0x1C0240138 (RedoPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_qqq @ 0x1C0043EE8 (WPP_SF_qqq.c)
 *     WPP_SF_qDLi @ 0x1C004F8BC (WPP_SF_qDLi.c)
 *     WPP_SF_qDLiD @ 0x1C004F930 (WPP_SF_qDLiD.c)
 *     WPP_SF_qDLiDDL @ 0x1C004F9B8 (WPP_SF_qDLiDDL.c)
 *     WPP_SF_qDLii @ 0x1C004FA5C (WPP_SF_qDLii.c)
 *     WPP_SF_qDLiiiiiiiii @ 0x1C004FAE4 (WPP_SF_qDLiiiiiiiii.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C005E67C (NtfsPostVcbIsCorrupt.c)
 *     NtfsCheckFileRecord @ 0x1C00DDC20 (NtfsCheckFileRecord.c)
 *     NtfsRestartChangeValue @ 0x1C00FB494 (NtfsRestartChangeValue.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00FB53C (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x1C0109880 (NtfsRestartInsertAttribute.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C010DE70 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsAddCachedRun @ 0x1C0111AD8 (NtfsAddCachedRun.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C014FD64 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C0150074 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartChangeMapping @ 0x1C015839C (NtfsRestartChangeMapping.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C01727B4 (NtfsRestartWriteEndOfFileRecord.c)
 *     PinAttributeForRestart @ 0x1C01743E0 (PinAttributeForRestart.c)
 *     OpenAttributeForRestart @ 0x1C017508C (OpenAttributeForRestart.c)
 *     PinMftRecordForRestart @ 0x1C0175614 (PinMftRecordForRestart.c)
 *     NtfsRestartZeroEndOfFileRecord @ 0x1C01F40BC (NtfsRestartZeroEndOfFileRecord.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C01F7D4C (NtfsRestartSetBitsInBitMap.c)
 *     NtfsCheckIndexBuffer @ 0x1C01FAEF8 (NtfsCheckIndexBuffer.c)
 *     NtOfsRestartUpdateRelativeDataInIndex @ 0x1C022F80C (NtOfsRestartUpdateRelativeDataInIndex.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C0231144 (NtfsRestartInsertSimpleAllocation.c)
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
        _QWORD *a11)
{
  PVOID *v14; // rbx
  _QWORD *v15; // r12
  int v16; // r9d
  int v17; // r9d
  _WORD *v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // r8d
  int v21; // eax
  size_t v22; // r8
  char *v23; // rcx
  unsigned int *v24; // r15
  unsigned int v25; // r8d
  int v26; // r9d
  int v27; // r9d
  int v28; // r9d
  __int64 v29; // rax
  PVOID v30; // r10
  __int64 v31; // rdx
  _DWORD *v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rax
  unsigned int v35; // r9d
  unsigned int v36; // edx
  unsigned int v37; // r8d
  BOOL v38; // eax
  PVOID v39; // r8
  __int64 v40; // rdx
  _DWORD *v41; // rcx
  unsigned int v42; // r9d
  __int64 v43; // rax
  _DWORD *v44; // r10
  __int64 v45; // rdx
  _DWORD *v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rax
  unsigned int *v49; // r14
  __int64 v50; // rax
  char *v51; // r10
  __int64 v52; // rdx
  _DWORD *v53; // rcx
  unsigned int v54; // r8d
  __int64 v55; // rax
  unsigned int v56; // r15d
  char *v57; // rbx
  size_t v58; // r15
  __int64 v59; // r9
  unsigned int *v60; // rdx
  int v61; // r9d
  int v62; // r9d
  int v63; // r9d
  int v64; // r9d
  int v65; // eax
  int v66; // eax
  __int64 v67; // rcx
  unsigned int v68; // r8d
  char *v69; // r9
  unsigned int v70; // r14d
  bool v71; // zf
  __int64 v72; // r11
  unsigned int *v73; // r9
  __int64 v74; // r8
  int v75; // r10d
  __int64 v76; // rdx
  _DWORD *v77; // rcx
  __int64 v78; // r8
  __int64 v79; // rax
  char *v80; // r9
  __int64 v81; // rax
  unsigned int v82; // edx
  char *v83; // r8
  unsigned int v84; // r11d
  bool v85; // zf
  __int64 v86; // rcx
  PVOID v87; // r8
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
  __int64 v99; // rcx
  const void **v100; // rdx
  __int64 v101; // r9
  _DWORD *v102; // r9
  __int64 v103; // rdx
  _DWORD *v104; // rcx
  __int64 v105; // r8
  __int64 v106; // rax
  _QWORD *v107; // rbx
  unsigned int *v108; // rcx
  _WORD *v109; // r10
  __int64 v110; // rdx
  _DWORD *v111; // rcx
  __int64 v112; // r8
  __int64 v113; // rax
  char *v114; // rax
  unsigned int v115; // ecx
  int v116; // r15d
  __int64 v117; // rdx
  unsigned int v118; // r8d
  __int64 v119; // r8
  unsigned __int64 v120; // rax
  __int64 v121; // rdx
  int v122; // eax
  int v123; // eax
  _QWORD *v124; // r11
  char *v125; // r14
  __int64 v126; // rdx
  unsigned int v127; // ecx
  char *v128; // r8
  __int64 v129; // r9
  bool v130; // zf
  __int64 v131; // r10
  char *v132; // rcx
  __int64 v133; // rbx
  int v134; // r9d
  int v135; // r9d
  int v136; // r9d
  int v137; // r9d
  int v138; // r9d
  unsigned int *v139; // r15
  unsigned int v140; // r8d
  signed __int64 v141; // rcx
  signed __int64 v142; // rax
  LONGLONG v143; // rdi
  __int64 *i; // rbx
  int v145; // eax
  int v146; // eax
  __int64 v147; // rdx
  unsigned int v148; // ecx
  char *v149; // r8
  unsigned __int64 v150; // r9
  bool v151; // zf
  __int64 v152; // r10
  char *v153; // rcx
  __int64 v154; // rdx
  _DWORD *v155; // rcx
  __int64 v156; // r8
  __int64 v157; // rax
  __int64 v158; // rax
  unsigned int *v159; // rcx
  __int64 v160; // r8
  unsigned int v161; // edx
  char *v162; // r8
  __int64 v163; // rcx
  bool v164; // zf
  __int64 v165; // r10
  int v166; // eax
  int v167; // eax
  _QWORD *v168; // r10
  __int64 v169; // rdx
  unsigned int v170; // ecx
  char *v171; // r8
  unsigned int v172; // r11d
  bool v173; // zf
  __int64 v174; // r9
  char *v175; // r8
  __int64 v176; // rdx
  _DWORD *v177; // rcx
  __int64 v178; // r8
  __int64 v179; // rax
  char *v180; // r9
  __int64 v181; // rax
  unsigned int v182; // edx
  char *v183; // r8
  unsigned int v184; // r11d
  bool v185; // zf
  __int64 v186; // rcx
  int v187; // eax
  int v188; // eax
  _QWORD *v189; // r14
  char *v190; // rdx
  __int64 v191; // r8
  unsigned int v192; // ecx
  char *v193; // r9
  unsigned int v194; // r10d
  bool v195; // zf
  __int64 v196; // r11
  char *v197; // rdx
  signed __int64 v198; // rcx
  signed __int64 v199; // rax
  int v200; // r9d
  int v201; // r9d
  int v202; // r9d
  int v203; // r9d
  char *v204; // rcx
  int v205; // eax
  int v206; // eax
  __int64 v207; // rdx
  unsigned int v208; // ecx
  char *v209; // r8
  __int64 v210; // r9
  bool v211; // zf
  __int64 v212; // r10
  char *v213; // rcx
  __int64 v214; // rdx
  _DWORD *v215; // rcx
  __int64 v216; // r8
  __int64 v217; // rax
  char *v218; // r9
  __int64 v219; // rax
  unsigned int *v220; // rcx
  __int64 v221; // r8
  unsigned int v222; // edx
  char *v223; // r8
  __int64 v224; // rcx
  bool v225; // zf
  __int64 v226; // r10
  int v227; // eax
  int v228; // eax
  __int64 v229; // rdx
  unsigned int v230; // ecx
  char *v231; // r8
  __int64 v232; // r9
  bool v233; // zf
  __int64 v234; // r10
  __int64 v235; // rdx
  _DWORD *v236; // rcx
  __int64 v237; // r8
  __int64 v238; // rax
  char *v239; // r9
  __int64 v240; // rax
  unsigned int v241; // edx
  __int64 v242; // r8
  __int64 v243; // rcx
  bool v244; // zf
  __int64 v245; // r10
  PLONGLONG StartingLbn; // [rsp+20h] [rbp-D8h]
  PLONGLONG StartingLbna; // [rsp+20h] [rbp-D8h]
  PLONGLONG StartingLbnb; // [rsp+20h] [rbp-D8h]
  PLONGLONG StartingLbnc; // [rsp+20h] [rbp-D8h]
  PLONGLONG StartingLbnd; // [rsp+20h] [rbp-D8h]
  PLONGLONG StartingLbne; // [rsp+20h] [rbp-D8h]
  PLONGLONG SectorCountFromStartingLbn; // [rsp+28h] [rbp-D0h]
  PLONGLONG SectorCountFromStartingLbna; // [rsp+28h] [rbp-D0h]
  PLONGLONG SectorCountFromStartingLbnb; // [rsp+28h] [rbp-D0h]
  PLONGLONG SectorCountFromStartingLbnc; // [rsp+28h] [rbp-D0h]
  PULONG Index; // [rsp+30h] [rbp-C8h]
  PVOID v257; // [rsp+80h] [rbp-78h] BYREF
  _QWORD *v258; // [rsp+88h] [rbp-70h] BYREF
  PULONG v259; // [rsp+90h] [rbp-68h] BYREF
  LONGLONG Lbn; // [rsp+98h] [rbp-60h] BYREF
  PULONG BitMapBuffer; // [rsp+A0h] [rbp-58h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+A8h] [rbp-50h] BYREF
  _RTL_BITMAP v263; // [rsp+B0h] [rbp-48h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v265; // [rsp+118h] [rbp+20h] BYREF

  v257 = 0LL;
  v258 = 0LL;
  LODWORD(v265) = 0;
  v14 = a10;
  *a10 = 0LL;
  v15 = a11;
  *a11 = 0LL;
  if ( a4 > 15 )
  {
    if ( a4 > 22 )
    {
      v200 = a4 - 33;
      if ( v200 )
      {
        v201 = v200 - 1;
        if ( v201 )
        {
          v202 = v201 - 1;
          if ( v202 )
          {
            v203 = v202 - 1;
            if ( v203 )
            {
              if ( v203 != 1 )
                return;
              PinMftRecordForRestart(a1, a2, &v257);
              v204 = (char *)v257;
              if ( *(_DWORD *)v257 == BaadSignature )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v29 = 0x23C001E12ABLL;
                goto LABEL_746;
              }
              if ( !a8 || *(_DWORD *)v257 != HoleSignature && *a8 > *((_QWORD *)v257 + 1) )
              {
                if ( *((_DWORD *)v257 + 6) > (unsigned int)*(unsigned __int16 *)(a3 + 16) )
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x11001E12ACLL);
                  v204 = (char *)v257;
                }
                if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) <= *(_DWORD *)(a2 + 360) )
                {
                  *v15 = v204 + 8;
                  NtfsRestartZeroEndOfFileRecord(v204, *(unsigned __int16 *)(a3 + 16));
                  return;
                }
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v29 = 0xF001E12ADLL;
                goto LABEL_746;
              }
              goto LABEL_123;
            }
            PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&v258, (__int64 *)&a9);
            if ( *(_DWORD *)v258 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v29 = 0x23B001E128ELL;
              goto LABEL_746;
            }
            if ( a8 && (*(_DWORD *)v258 == HoleSignature || *a8 <= v258[1]) )
              goto LABEL_123;
            if ( a9 )
              v205 = *a9;
            else
              v205 = 0;
            if ( v205 != 1795 && (!a9 ? (v206 = 0) : (v206 = *a9), v206 != 1796)
              || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v258, 0LL) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v29 = 0xE001E128FLL;
              goto LABEL_746;
            }
            v207 = *((unsigned int *)v258 + 6);
            v208 = v207 + 24;
            v209 = (char *)v258 + v207 + 24;
            v210 = *(unsigned __int16 *)(a3 + 18);
            v211 = (_DWORD)v207 + 24 == (_DWORD)v210;
            if ( (int)v207 + 24 < (unsigned int)v210 )
            {
              do
              {
                if ( (unsigned int)v207 >= *((_DWORD *)v258 + 7) )
                  break;
                v212 = *((unsigned __int16 *)v209 + 4);
                if ( !(_WORD)v212 )
                  break;
                v208 += v212;
                LODWORD(v207) = v212 + v207;
                v209 += v212;
              }
              while ( v208 < (unsigned int)v210 );
              v211 = v208 == (_DWORD)v210;
            }
            if ( !v211 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v29 = 0x19001E1292LL;
              goto LABEL_746;
            }
            if ( (unsigned int)Size < 4 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v29 = 0x1E001E1293LL;
              goto LABEL_746;
            }
            v213 = (char *)v258 + v210;
          }
          else
          {
            PinMftRecordForRestart(a1, a2, &v257);
            if ( *(_DWORD *)v257 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v29 = 0x23A001E1273LL;
              goto LABEL_746;
            }
            if ( a8 && (*(_DWORD *)v257 == HoleSignature || *a8 <= *((_QWORD *)v257 + 1)) )
              goto LABEL_123;
            if ( !NtfsCheckFileRecord(a1, (__int64)v257, 0LL, 0LL, 0, &v265) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v29 = 0xD001E1274LL;
              goto LABEL_746;
            }
            v214 = *((unsigned __int16 *)v257 + 10);
            v215 = (char *)v257 + v214;
            v216 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v214 < (unsigned int)v216 )
            {
              if ( *v215 == -1 )
                break;
              v217 = (unsigned int)v215[1];
              if ( !(_DWORD)v217 )
                break;
              LODWORD(v214) = v217 + v214;
              v215 = (_DWORD *)((char *)v215 + v217);
            }
            if ( (_DWORD)v214 != (_DWORD)v216 || *v215 != 144 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v29 = 0x17001E1275LL;
              goto LABEL_746;
            }
            v218 = (char *)v257 + v216;
            v219 = *(unsigned __int16 *)((char *)v257 + v216 + 20);
            v220 = (unsigned int *)((char *)v257 + v216 + v219 + 16);
            v221 = *v220;
            v222 = v221 + v219 + 16;
            v223 = (char *)v220 + v221;
            v224 = *(unsigned __int16 *)(a3 + 18);
            v225 = v222 == (_DWORD)v224;
            if ( v222 < (unsigned int)v224 )
            {
              do
              {
                if ( v222 >= *((_DWORD *)v218 + 1) )
                  break;
                v226 = *((unsigned __int16 *)v223 + 4);
                if ( !(_WORD)v226 )
                  break;
                v222 += v226;
                v223 += v226;
              }
              while ( v222 < (unsigned int)v224 );
              v225 = v222 == (_DWORD)v224;
            }
            if ( !v225 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v29 = 0x18001E127ALL;
              goto LABEL_746;
            }
            if ( (unsigned int)Size < 4 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v29 = 0x1E001E127BLL;
              goto LABEL_746;
            }
            v213 = &v218[v224];
          }
          NtOfsRestartUpdateRelativeDataInIndex(v213, Src);
          return;
        }
        PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&v258, (__int64 *)&a9);
        if ( *(_DWORD *)v258 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v29 = 0x239001E1257LL;
          goto LABEL_746;
        }
        if ( a8 && (*(_DWORD *)v258 == HoleSignature || *a8 <= v258[1]) )
          goto LABEL_123;
        if ( a9 )
          v227 = *a9;
        else
          v227 = 0;
        if ( v227 != 1795 && (!a9 ? (v228 = 0) : (v228 = *a9), v228 != 1796)
          || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v258, 0LL) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v29 = 0xE001E1258LL;
          goto LABEL_746;
        }
        v229 = *((unsigned int *)v258 + 6);
        v230 = v229 + 24;
        v231 = (char *)v258 + v229 + 24;
        v232 = *(unsigned __int16 *)(a3 + 18);
        v233 = (_DWORD)v229 + 24 == (_DWORD)v232;
        if ( (int)v229 + 24 < (unsigned int)v232 )
        {
          do
          {
            if ( (unsigned int)v229 >= *((_DWORD *)v258 + 7) )
              break;
            v234 = *((unsigned __int16 *)v231 + 4);
            if ( !(_WORD)v234 )
              break;
            v230 += v234;
            LODWORD(v229) = v234 + v229;
            v231 += v234;
          }
          while ( v230 < (unsigned int)v232 );
          v233 = v230 == (_DWORD)v232;
        }
        if ( !v233 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v29 = 0x19001E125BLL;
          goto LABEL_746;
        }
        v197 = (char *)v258 + v232;
      }
      else
      {
        PinMftRecordForRestart(a1, a2, &v257);
        if ( *(_DWORD *)v257 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v29 = 0x238001E1236LL;
          goto LABEL_746;
        }
        if ( a8 && (*(_DWORD *)v257 == HoleSignature || *a8 <= *((_QWORD *)v257 + 1)) )
          goto LABEL_123;
        if ( !NtfsCheckFileRecord(a1, (__int64)v257, 0LL, 0LL, 0, &v265) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v29 = 0xD001E1237LL;
          goto LABEL_746;
        }
        v235 = *((unsigned __int16 *)v257 + 10);
        v236 = (char *)v257 + v235;
        v237 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v235 < (unsigned int)v237 )
        {
          if ( *v236 == -1 )
            break;
          v238 = (unsigned int)v236[1];
          if ( !(_DWORD)v238 )
            break;
          LODWORD(v235) = v238 + v235;
          v236 = (_DWORD *)((char *)v236 + v238);
        }
        if ( (_DWORD)v235 != (_DWORD)v237 || *v236 != 144 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v29 = 0x17001E1238LL;
          goto LABEL_746;
        }
        v239 = (char *)v257 + v237;
        v240 = *(unsigned __int16 *)((char *)v257 + v237 + 20);
        v241 = v240 + 16 + *(_DWORD *)((char *)v257 + v237 + v240 + 16);
        v242 = (__int64)&v239[v240 + 16 + *(unsigned int *)&v239[v240 + 16]];
        v243 = *(unsigned __int16 *)(a3 + 18);
        v244 = v241 == (_DWORD)v243;
        if ( v241 < (unsigned int)v243 )
        {
          do
          {
            if ( v241 >= *((_DWORD *)v239 + 1) )
              break;
            v245 = *(unsigned __int16 *)(v242 + 8);
            if ( !(_WORD)v245 )
              break;
            v241 += v245;
            v242 += v245;
          }
          while ( v241 < (unsigned int)v243 );
          v244 = v241 == (_DWORD)v243;
        }
        if ( !v244 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v29 = 0x18001E123DLL;
          goto LABEL_746;
        }
        v197 = &v239[v243];
      }
      v22 = (unsigned int)Size;
      v23 = &v197[*(unsigned __int16 *)v197];
    }
    else
    {
      if ( a4 == 22 )
      {
        BitMapBuffer = 0LL;
        BitMapHeader = 0LL;
        OpenAttributeForRestart(a1, a2, a3, &a9);
        PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&BitMapBuffer, (__int64 *)&a9);
        v24 = Src;
        v25 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488);
        if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + Src[1] + 7) >> 3) <= v25 )
        {
          RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v25);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            WPP_SF_qqq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x13u,
              (__int64)&WPP_68e700daee333e48d538c4a29daf4fa8_Traceguids,
              a1,
              a2,
              &BitMapHeader);
          }
          NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, *v24, v24[1]);
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
          {
            *(_QWORD *)(a2 + 304) += v24[1];
            v198 = *(_QWORD *)(a2 + 304);
            v199 = *(_QWORD *)(a2 + 8336);
            if ( v199 < v198 )
              _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8336), v198, v199);
            NtfsAddCachedRun(
              a1,
              *(_QWORD *)(a1 + 96),
              *v24
            + (unsigned __int64)(8
                               * ((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 488)))),
              v24[1],
              2);
          }
          return;
        }
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v29 = 0x1D001E11D5LL;
        goto LABEL_746;
      }
      v134 = a4 - 16;
      if ( v134 )
      {
        v135 = v134 - 1;
        if ( v135 )
        {
          v136 = v135 - 1;
          if ( v136 )
          {
            v137 = v136 - 1;
            if ( v137 )
            {
              v138 = v137 - 1;
              if ( v138 )
              {
                if ( v138 != 1 )
                  return;
                v259 = 0LL;
                v263 = 0LL;
                OpenAttributeForRestart(a1, a2, a3, &a9);
                PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&v259, (__int64 *)&a9);
                v139 = Src;
                v140 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488);
                if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + Src[1] + 7) >> 3) <= v140 )
                {
                  RtlInitializeBitMap(&v263, v259, 8 * v140);
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
                  {
                    WPP_SF_qqq(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      0x12u,
                      (__int64)&WPP_68e700daee333e48d538c4a29daf4fa8_Traceguids,
                      a1,
                      a2,
                      &v263);
                  }
                  NtfsRestartSetBitsInBitMap(a1, &v263, *v139, v139[1]);
                  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
                  {
                    Lbn = 0LL;
                    SectorCountFromLbn = 0LL;
                    *(_QWORD *)(a2 + 304) -= v139[1];
                    v141 = *(_QWORD *)(a2 + 304);
                    v142 = *(_QWORD *)(a2 + 8328);
                    if ( v142 > v141 )
                      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8328), v141, v142);
                    v143 = *v139
                         + (unsigned __int64)(8
                                            * ((*(unsigned __int16 *)(a3 + 20) << 9)
                                             + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 488))));
                    for ( i = *(__int64 **)(a2 + 1608); i != (__int64 *)(a2 + 1608); i = (__int64 *)*i )
                    {
                      if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(i + 2), v143, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL)
                        && Lbn != -1 )
                      {
                        FsRtlRemoveBaseMcbEntry((PBASE_MCB)(i + 2), v143, v139[1]);
                        i[6] -= v139[1];
                        *(_QWORD *)(a2 + 312) -= v139[1];
                        if ( (i[7] & 0x20) != 0 )
                        {
                          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                          *(_QWORD *)(a2 + 328) -= v139[1];
                          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                        }
                        return;
                      }
                    }
                  }
                  return;
                }
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v29 = 0x1D001E1127LL;
                goto LABEL_746;
              }
              PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&v258, (__int64 *)&a9);
              if ( *(_DWORD *)v258 == BaadSignature )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v29 = 0x237001E10F2LL;
                goto LABEL_746;
              }
              if ( a8 && (*(_DWORD *)v258 == HoleSignature || *a8 <= v258[1]) )
                goto LABEL_123;
              if ( a9 )
                v145 = *a9;
              else
                v145 = 0;
              if ( v145 != 1795 && (!a9 ? (v146 = 0) : (v146 = *a9), v146 != 1796)
                || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v258, 0LL) )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v29 = 0xE001E10F3LL;
                goto LABEL_746;
              }
              v147 = *((unsigned int *)v258 + 6);
              v148 = v147 + 24;
              v149 = (char *)v258 + v147 + 24;
              v150 = *(unsigned __int16 *)(a3 + 18);
              v151 = (_DWORD)v147 + 24 == (_DWORD)v150;
              if ( (int)v147 + 24 < (unsigned int)v150 )
              {
                do
                {
                  if ( (unsigned int)v147 >= *((_DWORD *)v258 + 7) )
                    break;
                  v152 = *((unsigned __int16 *)v149 + 4);
                  if ( !(_WORD)v152 )
                    break;
                  v148 += v152;
                  LODWORD(v147) = v152 + v147;
                  v149 += v152;
                }
                while ( v148 < (unsigned int)v150 );
                v151 = v148 == (_DWORD)v150;
              }
              if ( !v151 )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v29 = 0x19001E10F6LL;
                goto LABEL_746;
              }
              v153 = (char *)(v258 + 3);
            }
            else
            {
              PinMftRecordForRestart(a1, a2, &v257);
              if ( *(_DWORD *)v257 == BaadSignature )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v29 = 0x236001E10D0LL;
                goto LABEL_746;
              }
              if ( a8 && (*(_DWORD *)v257 == HoleSignature || *a8 <= *((_QWORD *)v257 + 1)) )
                goto LABEL_123;
              if ( !NtfsCheckFileRecord(a1, (__int64)v257, 0LL, 0LL, 0, &v265) )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v29 = 0xD001E10D1LL;
                goto LABEL_746;
              }
              v154 = *((unsigned __int16 *)v257 + 10);
              v155 = (char *)v257 + v154;
              v156 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v154 < (unsigned int)v156 )
              {
                if ( *v155 == -1 )
                  break;
                v157 = (unsigned int)v155[1];
                if ( !(_DWORD)v157 )
                  break;
                LODWORD(v154) = v157 + v154;
                v155 = (_DWORD *)((char *)v155 + v157);
              }
              if ( (_DWORD)v154 != (_DWORD)v156 || *v155 != 144 )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v29 = 0x17001E10D2LL;
                goto LABEL_746;
              }
              v150 = (unsigned __int64)v257 + v156;
              v158 = *(unsigned __int16 *)((char *)v257 + v156 + 20);
              v159 = (unsigned int *)((char *)v257 + v156 + v158 + 16);
              v160 = *v159;
              v161 = v160 + v158 + 16;
              v162 = (char *)v159 + v160;
              v163 = *(unsigned __int16 *)(a3 + 18);
              v164 = v161 == (_DWORD)v163;
              if ( v161 < (unsigned int)v163 )
              {
                do
                {
                  if ( v161 >= *(_DWORD *)(v150 + 4) )
                    break;
                  v165 = *((unsigned __int16 *)v162 + 4);
                  if ( !(_WORD)v165 )
                    break;
                  v161 += v165;
                  v162 += v165;
                }
                while ( v161 < (unsigned int)v163 );
                v164 = v161 == (_DWORD)v163;
              }
              if ( !v164 )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v29 = 0x18001E10D7LL;
                goto LABEL_746;
              }
              v153 = (char *)(v163 + 24);
            }
            v23 = &v153[v150];
            v22 = 56LL;
            goto LABEL_585;
          }
          PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&v258, (__int64 *)&a9);
          if ( *(_DWORD *)v258 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v29 = 0x235001E10B2LL;
            goto LABEL_746;
          }
          if ( a8 && (*(_DWORD *)v258 == HoleSignature || *a8 <= v258[1]) )
            goto LABEL_123;
          if ( a9 )
            v166 = *a9;
          else
            v166 = 0;
          if ( v166 != 1795 && (!a9 ? (v167 = 0) : (v167 = *a9), v167 != 1796)
            || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v258, 0LL) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v29 = 0xE001E10B3LL;
            goto LABEL_746;
          }
          v168 = v258;
          v169 = *((unsigned int *)v258 + 6);
          v170 = v169 + 24;
          v171 = (char *)v258 + v169 + 24;
          v172 = *(unsigned __int16 *)(a3 + 18);
          v173 = (_DWORD)v169 + 24 == v172;
          if ( (int)v169 + 24 < v172 )
          {
            do
            {
              if ( (unsigned int)v169 >= *((_DWORD *)v258 + 7) )
                break;
              v174 = *((unsigned __int16 *)v171 + 4);
              if ( !(_WORD)v174 )
                break;
              v170 += v174;
              LODWORD(v169) = v174 + v169;
              v171 += v174;
            }
            while ( v170 < v172 );
            v173 = v170 == v172;
          }
          if ( !v173 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v29 = 0x19001E10B6LL;
            goto LABEL_746;
          }
          *v15 = v258 + 1;
          v175 = (char *)v168 + *(unsigned __int16 *)(a3 + 18);
        }
        else
        {
          PinMftRecordForRestart(a1, a2, &v257);
          if ( *(_DWORD *)v257 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v29 = 0x234001E108DLL;
            goto LABEL_746;
          }
          if ( a8 && (*(_DWORD *)v257 == HoleSignature || *a8 <= *((_QWORD *)v257 + 1)) )
            goto LABEL_123;
          if ( !NtfsCheckFileRecord(a1, (__int64)v257, 0LL, 0LL, 0, &v265) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v29 = 0xD001E108ELL;
            goto LABEL_746;
          }
          v176 = *((unsigned __int16 *)v257 + 10);
          v177 = (char *)v257 + v176;
          v178 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v176 < (unsigned int)v178 )
          {
            if ( *v177 == -1 )
              break;
            v179 = (unsigned int)v177[1];
            if ( !(_DWORD)v179 )
              break;
            LODWORD(v176) = v179 + v176;
            v177 = (_DWORD *)((char *)v177 + v179);
          }
          if ( (_DWORD)v176 != (_DWORD)v178 || *v177 != 144 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v29 = 0x17001E108FLL;
            goto LABEL_746;
          }
          v180 = (char *)v257 + v178;
          v181 = *(unsigned __int16 *)((char *)v257 + v178 + 20);
          v182 = v181 + 16 + *(_DWORD *)((char *)v257 + v178 + v181 + 16);
          v183 = (char *)v257 + v178 + v181 + *(unsigned int *)((char *)v257 + v178 + v181 + 16) + 16;
          v184 = *(unsigned __int16 *)(a3 + 18);
          v185 = v182 == v184;
          if ( v182 < v184 )
          {
            do
            {
              if ( v182 >= *((_DWORD *)v180 + 1) )
                break;
              v186 = *((unsigned __int16 *)v183 + 4);
              if ( !(_WORD)v186 )
                break;
              v182 += v186;
              v183 += v186;
            }
            while ( v182 < v184 );
            v185 = v182 == v184;
          }
          if ( !v185 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v29 = 0x18001E1095LL;
            goto LABEL_746;
          }
          *v15 = (char *)v257 + 8;
          v175 = &v180[*(unsigned __int16 *)(a3 + 18)];
        }
        *(_QWORD *)&v175[*((unsigned __int16 *)v175 + 4) - 8] = *(_QWORD *)Src;
        return;
      }
      PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&v258, (__int64 *)&a9);
      if ( *(_DWORD *)v258 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v29 = 0x233001E106CLL;
        goto LABEL_746;
      }
      if ( a8 && (*(_DWORD *)v258 == HoleSignature || *a8 <= v258[1]) )
        goto LABEL_123;
      if ( a9 )
        v187 = *a9;
      else
        v187 = 0;
      if ( v187 != 1795 && (!a9 ? (v188 = 0) : (v188 = *a9), v188 != 1796)
        || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v258, 0LL) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v29 = 0xE001E106DLL;
        goto LABEL_746;
      }
      v189 = v258;
      v190 = (char *)(v258 + 3);
      v191 = *((unsigned int *)v258 + 6);
      v192 = v191 + 24;
      v193 = (char *)v258 + v191 + 24;
      v194 = *(unsigned __int16 *)(a3 + 18);
      v195 = (_DWORD)v191 + 24 == v194;
      if ( (int)v191 + 24 < v194 )
      {
        do
        {
          if ( (unsigned int)v191 >= *((_DWORD *)v258 + 7) )
            break;
          v196 = *((unsigned __int16 *)v193 + 4);
          if ( !(_WORD)v196 )
            break;
          v192 += v196;
          LODWORD(v191) = v196 + v191;
          v193 += v196;
        }
        while ( v192 < v194 );
        v195 = v192 == v194;
      }
      if ( !v195 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v29 = 0x19001E1070LL;
        goto LABEL_746;
      }
      v22 = (unsigned int)Size;
      if ( v194 + (unsigned int)Size > *((_DWORD *)v258 + 8) + 24 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v29 = 0x1C001E1071LL;
        goto LABEL_746;
      }
      *v15 = v258 + 1;
      v23 = (char *)v189 + *(unsigned __int16 *)(a3 + 18);
      *((_DWORD *)v190 + 1) = v22 + (_DWORD)v189 + *(unsigned __int16 *)(a3 + 18) - (_DWORD)v190;
    }
LABEL_585:
    v60 = Src;
    goto LABEL_586;
  }
  if ( a4 == 15 )
  {
    PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&v258, (__int64 *)&a9);
    if ( *(_DWORD *)v258 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v29 = 0x232001E104FLL;
      goto LABEL_746;
    }
    if ( !a8 || *(_DWORD *)v258 != HoleSignature && *a8 > v258[1] )
    {
      if ( a9 )
        v122 = *a9;
      else
        v122 = 0;
      if ( (v122 == 1795 || (!a9 ? (v123 = 0) : (v123 = *a9), v123 == 1796))
        && (unsigned __int8)NtfsCheckIndexBuffer(a9, v258, 0LL) )
      {
        v124 = v258;
        v125 = (char *)(v258 + 3);
        v126 = *((unsigned int *)v258 + 6);
        v127 = v126 + 24;
        v128 = (char *)v258 + v126 + 24;
        v129 = *(unsigned __int16 *)(a3 + 18);
        v130 = (_DWORD)v126 + 24 == (_DWORD)v129;
        if ( (int)v126 + 24 < (unsigned int)v129 )
        {
          do
          {
            if ( (unsigned int)v126 >= *((_DWORD *)v258 + 7) )
              break;
            v131 = *((unsigned __int16 *)v128 + 4);
            if ( !(_WORD)v131 )
              break;
            v127 += v131;
            LODWORD(v126) = v131 + v126;
            v128 += v131;
          }
          while ( v127 < (unsigned int)v129 );
          v130 = v127 == (_DWORD)v129;
        }
        if ( v130 )
        {
          v132 = (char *)v258 + v129;
          *v15 = v258 + 1;
          v133 = *(unsigned __int16 *)((char *)v124 + v129 + 8);
          memmove(
            v132,
            (char *)v124 + v129 + v133,
            (size_t)&v125[*((unsigned int *)v125 + 1) - ((_QWORD)v124 + v129 + v133)]);
          *((_DWORD *)v125 + 1) -= v133;
          return;
        }
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v29 = 0x19001E1053LL;
      }
      else
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v29 = 0xE001E1050LL;
      }
      goto LABEL_746;
    }
    goto LABEL_123;
  }
  if ( a4 > 8 )
  {
    v61 = a4 - 9;
    if ( v61 )
    {
      v62 = v61 - 2;
      if ( v62 )
      {
        v63 = v62 - 1;
        if ( v63 )
        {
          v64 = v63 - 1;
          if ( v64 )
          {
            if ( v64 != 1 )
              return;
            PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&v258, (__int64 *)&a9);
            if ( *(_DWORD *)v258 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v29 = 0x231001E102BLL;
              goto LABEL_746;
            }
            if ( !a8 || *(_DWORD *)v258 != HoleSignature && *a8 > v258[1] )
            {
              if ( a9 )
                v65 = *a9;
              else
                v65 = 0;
              if ( (v65 == 1795 || (!a9 ? (v66 = 0) : (v66 = *a9), v66 == 1796))
                && (unsigned __int8)NtfsCheckIndexBuffer(a9, v258, 0LL) )
              {
                v67 = *((unsigned int *)v258 + 6);
                v68 = v67 + 24;
                v69 = (char *)v258 + v67 + 24;
                v70 = *(unsigned __int16 *)(a3 + 18);
                v71 = (_DWORD)v67 + 24 == v70;
                if ( (int)v67 + 24 < v70 )
                {
                  do
                  {
                    if ( (unsigned int)v67 >= *((_DWORD *)v258 + 7) )
                      break;
                    v72 = *((unsigned __int16 *)v69 + 4);
                    if ( !(_WORD)v72 )
                      break;
                    v68 += v72;
                    LODWORD(v67) = v72 + v67;
                    v69 += v72;
                  }
                  while ( v68 < v70 );
                  v71 = v68 == v70;
                }
                if ( v71 )
                {
                  v73 = Src;
                  v74 = *((unsigned __int16 *)Src + 4);
                  if ( (unsigned __int64)Src + v74 > a3 + (unsigned __int64)a7
                    || (unsigned int)v74 > *((_DWORD *)v258 + 8) - *((_DWORD *)v258 + 7) )
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v29 = 0x1B001E1032LL;
                  }
                  else
                  {
                    if ( *((__int16 *)Src + 6) >= 0 )
                    {
                      *v15 = v258 + 1;
                      NtfsRestartInsertSimpleAllocation(v73);
                      return;
                    }
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v29 = 0x23E001E1033LL;
                  }
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v29 = 0x19001E1031LL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v29 = 0xE001E102CLL;
              }
              goto LABEL_746;
            }
            goto LABEL_123;
          }
          PinMftRecordForRestart(a1, a2, &v257);
          if ( *(_DWORD *)v257 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v29 = 0x230001E0FFALL;
            goto LABEL_746;
          }
          if ( a8 && (*(_DWORD *)v257 == HoleSignature || *a8 <= *((_QWORD *)v257 + 1)) )
            goto LABEL_123;
          if ( NtfsCheckFileRecord(a1, (__int64)v257, 0LL, 0LL, 0, &v265) )
          {
            v75 = (int)v257;
            v76 = *((unsigned __int16 *)v257 + 10);
            v77 = (char *)v257 + v76;
            v78 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v76 < (unsigned int)v78 )
            {
              if ( *v77 == -1 )
                break;
              v79 = (unsigned int)v77[1];
              if ( !(_DWORD)v79 )
                break;
              LODWORD(v76) = v79 + v76;
              v77 = (_DWORD *)((char *)v77 + v79);
            }
            if ( (_DWORD)v76 == (_DWORD)v78 && *v77 == 144 )
            {
              v80 = (char *)v257 + v78;
              v81 = *(unsigned __int16 *)((char *)v257 + v78 + 20);
              v82 = v81 + 16 + *(_DWORD *)((char *)v257 + v78 + v81 + 16);
              v83 = (char *)v257 + v78 + v81 + *(unsigned int *)((char *)v257 + v78 + v81 + 16) + 16;
              v84 = *(unsigned __int16 *)(a3 + 18);
              v85 = v82 == v84;
              if ( v82 < v84 )
              {
                do
                {
                  if ( v82 >= *((_DWORD *)v80 + 1) )
                    break;
                  v86 = *((unsigned __int16 *)v83 + 4);
                  if ( !(_WORD)v86 )
                    break;
                  v82 += v86;
                  v83 += v86;
                }
                while ( v82 < v84 );
                v85 = v82 == v84;
              }
              if ( v85 )
              {
                *v15 = (char *)v257 + 8;
                if ( (unsigned __int8)NtfsRestartDeleteSimpleRoot(
                                        a1,
                                        (unsigned __int16 *)&v80[*(unsigned __int16 *)(a3 + 18)],
                                        v75,
                                        (__int64)v80,
                                        1) )
                  return;
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v29 = 0x167001E1014LL;
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v29 = 0x18001E1002LL;
              }
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v29 = 0x17001E0FFCLL;
            }
          }
          else
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v29 = 0xD001E0FFBLL;
          }
        }
        else
        {
          PinMftRecordForRestart(a1, a2, &v257);
          if ( *(_DWORD *)v257 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v29 = 0x22F001E0FCALL;
            goto LABEL_746;
          }
          if ( a8 && (*(_DWORD *)v257 == HoleSignature || *a8 <= *((_QWORD *)v257 + 1)) )
            goto LABEL_123;
          if ( NtfsCheckFileRecord(a1, (__int64)v257, 0LL, 0LL, 0, &v265) )
          {
            v87 = v257;
            v88 = *((unsigned __int16 *)v257 + 10);
            v89 = (char *)v257 + v88;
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
              v92 = (char *)v257 + v90;
              v93 = (unsigned int *)((char *)v257 + v90 + *(unsigned __int16 *)((char *)v257 + v90 + 20) + 16);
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
                  v99 = *((unsigned __int16 *)v96 + 4);
                  if ( !(_WORD)v99 )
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
                  || (unsigned int)v101 > *((_DWORD *)v257 + 7) - *((_DWORD *)v257 + 6) )
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v29 = 0x1A001E0FD5LL;
                }
                else if ( *((__int16 *)Src + 6) >= 0 )
                {
                  *v15 = (char *)v257 + 8;
                  if ( NtfsRestartInsertSimpleRoot(
                         a1,
                         v100,
                         (__int64)v87,
                         (__int64)v92,
                         &v92[*(unsigned __int16 *)(a3 + 18)]) )
                  {
                    return;
                  }
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v29 = 0x1F001E0FE5LL;
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v29 = 0x23D001E0FD6LL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v29 = 0x18001E0FD4LL;
              }
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v29 = 0x17001E0FCCLL;
            }
          }
          else
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v29 = 0xD001E0FCBLL;
          }
        }
      }
      else
      {
        PinMftRecordForRestart(a1, a2, &v257);
        if ( *(_DWORD *)v257 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v29 = 0x22E001E0F8CLL;
          goto LABEL_746;
        }
        if ( a8 && (*(_DWORD *)v257 == HoleSignature || *a8 <= *((_QWORD *)v257 + 1)) )
          goto LABEL_123;
        if ( NtfsCheckFileRecord(a1, (__int64)v257, 0LL, 0LL, 0, &v265) )
        {
          v102 = v257;
          v103 = *((unsigned __int16 *)v257 + 10);
          v104 = (char *)v257 + v103;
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
            v29 = 0x10001E0F8ELL;
          }
          else
          {
            if ( *((_BYTE *)v257 + v105 + 8) )
            {
              *v15 = (char *)v257 + 8;
              v107 = (_QWORD *)((char *)v102 + *(unsigned __int16 *)(a3 + 16));
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
              {
                LODWORD(SectorCountFromStartingLbnb) = v102[11];
                LODWORD(StartingLbnd) = *((unsigned __int16 *)v102 + 21);
                WPP_SF_qDLiiiiiiiii(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  *((unsigned __int16 *)v102 + 21),
                  *((_QWORD *)v102 + 4) & 0xFFFFFFFFFFFFLL,
                  a1,
                  StartingLbnd,
                  SectorCountFromStartingLbnb,
                  *((_QWORD *)v102 + 4) & 0xFFFFFFFFFFFFLL,
                  v107[5],
                  v107[6],
                  v107[7],
                  v107[8],
                  *(_QWORD *)Src,
                  *((_QWORD *)Src + 2),
                  *((_QWORD *)Src + 1),
                  *((_QWORD *)Src + 3));
              }
              v108 = Src;
              v107[5] = *(_QWORD *)Src;
              v107[6] = *((_QWORD *)v108 + 2);
              v107[7] = *((_QWORD *)v108 + 1);
              if ( (unsigned int)Size >= 0x20 )
                v107[8] = *((_QWORD *)v108 + 3);
              return;
            }
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v29 = 0x16001E0F8FLL;
          }
        }
        else
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v29 = 0xD001E0F8DLL;
        }
      }
      goto LABEL_746;
    }
    a10 = 0LL;
    PinMftRecordForRestart(a1, a2, &v257);
    if ( *(_DWORD *)v257 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v29 = 0x22D001E0F36LL;
      goto LABEL_746;
    }
    if ( a8 && (*(_DWORD *)v257 == HoleSignature || *a8 <= *((_QWORD *)v257 + 1)) )
      goto LABEL_123;
    if ( !NtfsCheckFileRecord(a1, (__int64)v257, 0LL, 0LL, 0, &v265) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v29 = 0xD001E0F37LL;
      goto LABEL_746;
    }
    v109 = v257;
    v110 = *((unsigned __int16 *)v257 + 10);
    v111 = (char *)v257 + v110;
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
      v29 = 0x10001E0F38LL;
      goto LABEL_746;
    }
    v114 = (char *)v257 + v112;
    v115 = *(unsigned __int16 *)(a3 + 18);
    v116 = Size;
    v117 = v115 + (unsigned int)Size;
    if ( *(_DWORD *)((char *)v257 + v112) == -1
      || !v114[8]
      || (unsigned __int16)v115 < *((_WORD *)v114 + 16)
      || (v118 = *((_DWORD *)v114 + 1), v115 > v118)
      || (unsigned int)v117 > v118
      && (v117 = (unsigned int)v117 - v118, (unsigned int)v117 > *((_DWORD *)v257 + 7) - *((_DWORD *)v257 + 6)) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v29 = 0x15001E0F39LL;
      goto LABEL_746;
    }
    *v15 = (char *)v257 + 8;
    v119 = (__int64)a9;
    if ( a9 )
    {
      v120 = *(_QWORD *)(*((_QWORD *)a9 + 21) + 8LL);
    }
    else
    {
      if ( !*((_DWORD *)v109 + 8) )
      {
        v121 = (__int64)(((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9)
                       + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 488))) >> *(_BYTE *)(a2 + 492);
        LODWORD(a10) = v121;
        v117 = v121 >> 32;
        WORD2(a10) = v117;
        HIWORD(a10) = v109[8];
        v120 = (unsigned __int64)a10;
LABEL_358:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          LODWORD(SectorCountFromStartingLbnc) = *((_DWORD *)v109 + 11);
          LODWORD(StartingLbne) = (unsigned __int16)v109[21];
          WPP_SF_qDLii(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            *((_QWORD *)v109 + 4) & 0xFFFFFFFFFFFFLL,
            (unsigned __int16)v109[21],
            a1,
            StartingLbne,
            SectorCountFromStartingLbnc,
            *((_QWORD *)v109 + 4) & 0xFFFFFFFFFFFFLL,
            v120 & 0xFFFFFFFFFFFFLL);
          v119 = (__int64)a9;
          v109 = v257;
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
          (__int64)&a10,
          v119);
        return;
      }
      v120 = *((_QWORD *)v109 + 4);
    }
    a10 = (PVOID *)v120;
    goto LABEL_358;
  }
  if ( a4 == 8 )
  {
    a11 = 0LL;
    v58 = (unsigned int)Size;
    PinAttributeForRestart(a1, a2, a3, Size, v14, (PVOID *)&a11, (__int64 *)&a9);
    v59 = *(unsigned __int16 *)(a3 + 16);
    if ( *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488) < (unsigned int)v59
                                                                 + (_DWORD)v58
                                                                 + (*(unsigned __int16 *)(a3 + 20) << 9) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v29 = 0x14001E0F20LL;
      goto LABEL_746;
    }
    v22 = v58;
    v23 = (char *)a11 + v59;
LABEL_173:
    v60 = Src;
    if ( !Src )
      goto LABEL_15;
LABEL_586:
    memmove(v23, v60, v22);
    return;
  }
  v16 = a4 - 2;
  if ( !v16 )
  {
    if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) > *(_DWORD *)(a2 + 360) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v29 = 0xF001E0E1ELL;
      goto LABEL_746;
    }
    PinMftRecordForRestart(a1, a2, &v257);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      LODWORD(StartingLbnc) = *((unsigned __int16 *)v257 + 21);
      WPP_SF_qDLi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        *((unsigned __int16 *)v257 + 21),
        a1,
        StartingLbnc,
        *((_DWORD *)v257 + 11),
        *((_QWORD *)v257 + 4) & 0xFFFFFFFFFFFFLL);
    }
    v23 = (char *)v257;
    if ( *(_DWORD *)v257 == FileSignature && a8 && *((_QWORD *)v257 + 1) >= *a8 )
      return;
    *v15 = (char *)v257 + 8;
    v22 = (unsigned int)Size;
    goto LABEL_173;
  }
  v17 = v16 - 1;
  if ( v17 )
  {
    v26 = v17 - 1;
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          if ( v28 != 1 )
            return;
          PinMftRecordForRestart(a1, a2, &v257);
          if ( *(_DWORD *)v257 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v29 = 0x22C001E0EF6LL;
            goto LABEL_746;
          }
          if ( !a8 || *(_DWORD *)v257 != HoleSignature && *a8 > *((_QWORD *)v257 + 1) )
          {
            if ( !NtfsCheckFileRecord(a1, (__int64)v257, 0LL, 0LL, 0, &v265) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v29 = 0xD001E0EF7LL;
              goto LABEL_746;
            }
            v30 = v257;
            v31 = *((unsigned __int16 *)v257 + 10);
            v32 = (char *)v257 + v31;
            v33 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v31 < (unsigned int)v33 )
            {
              if ( *v32 == -1 )
                break;
              v34 = (unsigned int)v32[1];
              if ( !(_DWORD)v34 )
                break;
              LODWORD(v31) = v34 + v31;
              v32 = (_DWORD *)((char *)v32 + v34);
            }
            if ( (_DWORD)v31 != (_DWORD)v33 || *v32 == -1 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v29 = 0x10001E0EF8LL;
              goto LABEL_746;
            }
            v35 = Size;
            v36 = Size + *(unsigned __int16 *)(a3 + 18);
            v37 = *(_DWORD *)((char *)v257 + v33 + 4);
            if ( *(_WORD *)(a3 + 6) == *(_WORD *)(a3 + 10) )
            {
              v38 = v36 > v37;
            }
            else
            {
              if ( v36 > v37 && v36 - v37 > *((_DWORD *)v257 + 7) - *((_DWORD *)v257 + 6) )
              {
LABEL_54:
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v29 = 0x13001E0EF9LL;
                goto LABEL_746;
              }
              v38 = 0;
            }
            if ( !v38 )
            {
              *v15 = (char *)v257 + 8;
              NtfsRestartChangeValue(
                (__int64)v30,
                *(unsigned __int16 *)(a3 + 16),
                *(unsigned __int16 *)(a3 + 18),
                Src,
                v35,
                *(_WORD *)(a3 + 6) != *(_WORD *)(a3 + 10));
              return;
            }
            goto LABEL_54;
          }
        }
        else
        {
          PinMftRecordForRestart(a1, a2, &v257);
          if ( *(_DWORD *)v257 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v29 = 0x22B001E0EDCLL;
            goto LABEL_746;
          }
          if ( !a8 || *(_DWORD *)v257 != HoleSignature && *a8 > *((_QWORD *)v257 + 1) )
          {
            if ( NtfsCheckFileRecord(a1, (__int64)v257, 0LL, 0LL, 0, &v265) )
            {
              v39 = v257;
              v40 = *((unsigned __int16 *)v257 + 10);
              v41 = (char *)v257 + v40;
              v42 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v40 < v42 )
              {
                if ( *v41 == -1 )
                  break;
                v43 = (unsigned int)v41[1];
                if ( !(_DWORD)v43 )
                  break;
                LODWORD(v40) = v43 + v40;
                v41 = (_DWORD *)((char *)v41 + v43);
              }
              if ( (_DWORD)v40 == v42 && *v41 != -1 )
              {
                *v15 = (char *)v257 + 8;
                NtfsRestartRemoveAttribute((__int64)v39, *(unsigned __int16 *)(a3 + 16));
                return;
              }
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v29 = 0x10001E0EDELL;
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v29 = 0xD001E0EDDLL;
            }
            goto LABEL_746;
          }
        }
LABEL_123:
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        return;
      }
      PinMftRecordForRestart(a1, a2, &v257);
      if ( *(_DWORD *)v257 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v29 = 0x22A001E0EB3LL;
        goto LABEL_746;
      }
      if ( a8 && (*(_DWORD *)v257 == HoleSignature || *a8 <= *((_QWORD *)v257 + 1)) )
        goto LABEL_123;
      if ( NtfsCheckFileRecord(a1, (__int64)v257, 0LL, 0LL, 0, &v265) )
      {
        v44 = v257;
        v45 = *((unsigned __int16 *)v257 + 10);
        v46 = (char *)v257 + v45;
        v47 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v45 < (unsigned int)v47 )
        {
          if ( *v46 == -1 )
            break;
          v48 = (unsigned int)v46[1];
          if ( !(_DWORD)v48 )
            break;
          LODWORD(v45) = v48 + v45;
          v46 = (_DWORD *)((char *)v46 + v48);
        }
        if ( (_DWORD)v45 == (_DWORD)v47 )
        {
          if ( (unsigned int)Size >= 0x18 )
          {
            v49 = Src;
            v50 = Src[1];
            if ( (v50 & 7) == 0
              && (unsigned __int64)Src + v50 <= a3 + (unsigned __int64)a7
              && (unsigned int)Size <= *((_DWORD *)v257 + 7) - *((_DWORD *)v257 + 6) )
            {
              *v15 = (char *)v257 + 8;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
              {
                LODWORD(SectorCountFromStartingLbn) = v44[11];
                LODWORD(StartingLbna) = *((unsigned __int16 *)v44 + 21);
                WPP_SF_qDLiD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  *((unsigned __int16 *)v44 + 21),
                  v47,
                  a1,
                  StartingLbna,
                  SectorCountFromStartingLbn,
                  *((_QWORD *)v44 + 4) & 0xFFFFFFFFFFFFLL,
                  *v49);
                v44 = v257;
              }
              NtfsRestartInsertAttribute((__int64)v44, *(unsigned __int16 *)(a3 + 16), (__int64)v49, 0LL, 0LL, 0);
              return;
            }
          }
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v29 = 0x12001E0EB6LL;
        }
        else
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v29 = 0x10001E0EB5LL;
        }
      }
      else
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v29 = 0xD001E0EB4LL;
      }
    }
    else
    {
      PinMftRecordForRestart(a1, a2, &v257);
      if ( *(_DWORD *)v257 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v29 = 0x229001E0E88LL;
        goto LABEL_746;
      }
      if ( a8 && (*(_DWORD *)v257 == HoleSignature || *a8 <= *((_QWORD *)v257 + 1)) )
        goto LABEL_123;
      if ( NtfsCheckFileRecord(a1, (__int64)v257, 0LL, 0LL, 0, &v265) )
      {
        v51 = (char *)v257;
        v52 = *((unsigned __int16 *)v257 + 10);
        v53 = (char *)v257 + v52;
        v54 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v52 < v54 )
        {
          if ( *v53 == -1 )
            break;
          v55 = (unsigned int)v53[1];
          if ( !(_DWORD)v55 )
            break;
          LODWORD(v52) = v55 + v52;
          v53 = (_DWORD *)((char *)v53 + v55);
        }
        if ( (_DWORD)v52 == v54 )
        {
          v56 = Size;
          if ( v54 + (unsigned int)Size <= *(_DWORD *)(a2 + 360) )
          {
            *v15 = (char *)v257 + 8;
            v57 = &v51[*(unsigned __int16 *)(a3 + 16)];
            NtfsRestartWriteEndOfFileRecord((__int64)v51, v57, Src, v56);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
            {
              LODWORD(SectorCountFromStartingLbna) = *((_DWORD *)v257 + 11);
              LODWORD(StartingLbnb) = *((unsigned __int16 *)v257 + 21);
              WPP_SF_qDLiDDL(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                *((unsigned __int16 *)v257 + 21),
                *((_QWORD *)v257 + 4) & 0xFFFFFFFFFFFFLL,
                a1,
                StartingLbnb,
                SectorCountFromStartingLbna,
                *((_QWORD *)v257 + 4) & 0xFFFFFFFFFFFFLL,
                *(_DWORD *)v57,
                *(unsigned __int16 *)(a3 + 16),
                v56);
            }
            return;
          }
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v29 = 0xF001E0E8BLL;
        }
        else
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v29 = 0x10001E0E8ALL;
        }
      }
      else
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v29 = 0xD001E0E89LL;
      }
    }
LABEL_746:
    NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, v29);
    return;
  }
  PinMftRecordForRestart(a1, a2, &v257);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(StartingLbn) = *((unsigned __int16 *)v257 + 21);
    WPP_SF_qDLi(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      *((unsigned __int16 *)v257 + 21),
      a1,
      StartingLbn,
      *((_DWORD *)v257 + 11),
      *((_QWORD *)v257 + 4) & 0xFFFFFFFFFFFFLL);
  }
  v18 = v257;
  if ( *(_DWORD *)v257 != FileSignature || !a8 || *((_QWORD *)v257 + 1) < *a8 )
  {
    *v15 = (char *)v257 + 8;
    v18[11] &= ~1u;
    ++*((_WORD *)v257 + 8);
    v19 = *((unsigned int *)v257 + 6);
    if ( (unsigned int)v19 >= 0x18 )
    {
      v20 = *(_DWORD *)(a2 + 360);
      if ( (unsigned int)v19 <= v20 )
      {
        v21 = *((_DWORD *)v257 + 7);
        if ( v21 == v20 )
        {
          v22 = (unsigned int)(v21 - v19);
          v23 = (char *)v257 + v19;
LABEL_15:
          memset(v23, 0, v22);
        }
      }
    }
  }
}
