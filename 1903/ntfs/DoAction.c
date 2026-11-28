/*
 * XREFs of DoAction @ 0x1C012351C
 * Callers:
 *     NtfsAbortTransaction @ 0x1C0122BCC (NtfsAbortTransaction.c)
 *     RedoPass @ 0x1C0216D74 (RedoPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_qqq @ 0x1C0041D3C (WPP_SF_qqq.c)
 *     WPP_SF_qDLi @ 0x1C004BC88 (WPP_SF_qDLi.c)
 *     WPP_SF_qDLiD @ 0x1C004BCFC (WPP_SF_qDLiD.c)
 *     WPP_SF_qDLiDDL @ 0x1C004BD84 (WPP_SF_qDLiDDL.c)
 *     WPP_SF_qDLii @ 0x1C004BE24 (WPP_SF_qDLii.c)
 *     WPP_SF_qDLiiiiiiiii @ 0x1C004BEAC (WPP_SF_qDLiiiiiiiii.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0059C70 (NtfsPostVcbIsCorrupt.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B7F70 (NtfsRestartInsertAttribute.c)
 *     NtfsRestartChangeMapping @ 0x1C00BB2DC (NtfsRestartChangeMapping.c)
 *     NtfsAddCachedRun @ 0x1C00C12BC (NtfsAddCachedRun.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C00C1BB0 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C00C4F0C (NtfsRestartClearBitsInBitMap.c)
 *     NtfsCheckFileRecord @ 0x1C0105E10 (NtfsCheckFileRecord.c)
 *     OpenAttributeForRestart @ 0x1C0123984 (OpenAttributeForRestart.c)
 *     PinMftRecordForRestart @ 0x1C0123F78 (PinMftRecordForRestart.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0126360 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartChangeValue @ 0x1C01263D4 (NtfsRestartChangeValue.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C013ED9C (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C013F0C8 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C01579FC (NtfsRestartWriteEndOfFileRecord.c)
 *     PinAttributeForRestart @ 0x1C0159D10 (PinAttributeForRestart.c)
 *     NtfsRestartZeroEndOfFileRecord @ 0x1C01CCAE4 (NtfsRestartZeroEndOfFileRecord.c)
 *     NtfsCheckIndexBuffer @ 0x1C01D25A4 (NtfsCheckIndexBuffer.c)
 *     NtOfsRestartUpdateRelativeDataInIndex @ 0x1C020AA44 (NtOfsRestartUpdateRelativeDataInIndex.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C020C2CC (NtfsRestartDeleteSimpleAllocation.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C020C308 (NtfsRestartInsertSimpleAllocation.c)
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
  PVOID *v21; // r8
  __int64 v22; // rdx
  _DWORD *v23; // rcx
  unsigned int v24; // r9d
  __int64 v25; // rax
  PVOID *v26; // rcx
  __int64 v27; // rcx
  unsigned int v28; // r8d
  int v29; // eax
  size_t v30; // r8
  char *v31; // rcx
  unsigned int *v32; // r15
  unsigned int v33; // r8d
  PVOID *v34; // r10
  __int64 v35; // rdx
  _DWORD *v36; // rcx
  unsigned int v37; // r8d
  __int64 v38; // rax
  _DWORD *v39; // r14
  __int64 v40; // rax
  __int64 v41; // rax
  PVOID *v42; // r10
  __int64 v43; // rdx
  _DWORD *v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rax
  int v47; // r9d
  unsigned int v48; // edx
  BOOL v49; // eax
  unsigned int v50; // r8d
  PVOID *v51; // r10
  __int64 v52; // rdx
  _DWORD *v53; // rcx
  unsigned int v54; // r8d
  __int64 v55; // rax
  unsigned int v56; // r15d
  _DWORD *v57; // r14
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
  __int64 v69; // r9
  unsigned int v70; // r14d
  bool v71; // zf
  unsigned __int16 v72; // r11
  void *v73; // r9
  __int64 v74; // r11
  PVOID *v75; // r10
  __int64 v76; // rdx
  _DWORD *v77; // rcx
  __int64 v78; // r8
  __int64 v79; // rax
  char *v80; // r9
  unsigned int *v81; // rcx
  __int64 v82; // r8
  unsigned int v83; // edx
  char *v84; // r8
  unsigned int v85; // r11d
  bool v86; // zf
  unsigned __int16 v87; // cx
  PVOID *v88; // r8
  __int64 v89; // rdx
  _DWORD *v90; // rcx
  __int64 v91; // r9
  __int64 v92; // rax
  char *v93; // r10
  unsigned int *v94; // rcx
  __int64 v95; // r9
  unsigned int v96; // edx
  char *v97; // r9
  unsigned int v98; // r11d
  bool v99; // zf
  unsigned __int16 v100; // cx
  unsigned int *v101; // rdx
  __int64 v102; // r9
  PVOID *v103; // r10
  __int64 v104; // rdx
  _DWORD *v105; // rcx
  __int64 v106; // r8
  __int64 v107; // rax
  _QWORD *v108; // rbx
  _QWORD *v109; // rcx
  PVOID *v110; // r10
  __int64 v111; // rdx
  _DWORD *v112; // rcx
  __int64 v113; // r8
  __int64 v114; // rax
  char *v115; // rax
  unsigned int v116; // ecx
  int v117; // r15d
  unsigned int v118; // edx
  unsigned int v119; // r8d
  __int64 v120; // r8
  __int64 v121; // rax
  __int64 v122; // rdx
  int v123; // eax
  int v124; // eax
  __int64 v125; // r8
  __int64 v126; // rdx
  unsigned int v127; // ecx
  __int64 v128; // r9
  __int64 v129; // r10
  bool v130; // zf
  unsigned __int16 v131; // r11
  int v132; // r9d
  int v133; // r9d
  int v134; // r9d
  int v135; // r9d
  int v136; // r9d
  unsigned int *v137; // r15
  unsigned int v138; // r8d
  signed __int64 v139; // rcx
  signed __int64 v140; // rax
  LONGLONG v141; // rdi
  __int64 *i; // rbx
  int v143; // eax
  int v144; // eax
  __int64 v145; // rdx
  unsigned int v146; // ecx
  __int64 v147; // r8
  char *v148; // r9
  bool v149; // zf
  unsigned __int16 v150; // r10
  __int64 v151; // rcx
  __int64 v152; // rdx
  _DWORD *v153; // rcx
  __int64 v154; // r8
  __int64 v155; // rax
  __int64 v156; // rax
  unsigned int *v157; // rcx
  __int64 v158; // r8
  unsigned int v159; // edx
  char *v160; // r8
  __int64 v161; // rcx
  bool v162; // zf
  unsigned __int16 v163; // r10
  int v164; // eax
  int v165; // eax
  __int64 v166; // r10
  __int64 v167; // rdx
  unsigned int v168; // ecx
  __int64 v169; // r8
  unsigned int v170; // r11d
  bool v171; // zf
  unsigned __int16 v172; // r9
  char *v173; // r8
  __int64 v174; // rdx
  _DWORD *v175; // rcx
  __int64 v176; // r8
  __int64 v177; // rax
  char *v178; // r9
  unsigned int *v179; // rcx
  __int64 v180; // r8
  unsigned int v181; // edx
  char *v182; // r8
  unsigned int v183; // r11d
  bool v184; // zf
  unsigned __int16 v185; // cx
  int v186; // eax
  int v187; // eax
  __int64 v188; // r14
  __int64 v189; // rdx
  __int64 v190; // r8
  unsigned int v191; // ecx
  __int64 v192; // r9
  unsigned int v193; // r10d
  bool v194; // zf
  unsigned __int16 v195; // r11
  char *v196; // rdx
  signed __int64 v197; // rcx
  signed __int64 v198; // rax
  int v199; // r9d
  int v200; // r9d
  int v201; // r9d
  int v202; // r9d
  PVOID *v203; // rcx
  int v204; // eax
  int v205; // eax
  __int64 v206; // rdx
  unsigned int v207; // ecx
  __int64 v208; // r8
  __int64 v209; // r9
  bool v210; // zf
  unsigned __int16 v211; // r10
  char *v212; // rcx
  __int64 v213; // rdx
  _DWORD *v214; // rcx
  __int64 v215; // r8
  __int64 v216; // rax
  char *v217; // r9
  __int64 v218; // rax
  unsigned int *v219; // rcx
  __int64 v220; // r8
  unsigned int v221; // edx
  char *v222; // r8
  __int64 v223; // rcx
  bool v224; // zf
  unsigned __int16 v225; // r10
  int v226; // eax
  int v227; // eax
  __int64 v228; // rdx
  unsigned int v229; // ecx
  __int64 v230; // r8
  __int64 v231; // r9
  bool v232; // zf
  unsigned __int16 v233; // r10
  __int64 v234; // rdx
  _DWORD *v235; // rcx
  __int64 v236; // r8
  __int64 v237; // rax
  char *v238; // r9
  __int64 v239; // rax
  unsigned int *v240; // rcx
  __int64 v241; // r8
  unsigned int v242; // edx
  char *v243; // r8
  __int64 v244; // rcx
  bool v245; // zf
  unsigned __int16 v246; // r10
  PLONGLONG StartingLbn; // [rsp+20h] [rbp-D8h]
  PLONGLONG StartingLbna; // [rsp+20h] [rbp-D8h]
  PLONGLONG StartingLbnb; // [rsp+20h] [rbp-D8h]
  PLONGLONG StartingLbnc; // [rsp+20h] [rbp-D8h]
  int StartingLbnd; // [rsp+20h] [rbp-D8h]
  PLONGLONG StartingLbne; // [rsp+20h] [rbp-D8h]
  PLONGLONG StartingLbnf; // [rsp+20h] [rbp-D8h]
  PLONGLONG SectorCountFromStartingLbn; // [rsp+28h] [rbp-D0h]
  int SectorCountFromStartingLbna; // [rsp+28h] [rbp-D0h]
  PLONGLONG SectorCountFromStartingLbnb; // [rsp+28h] [rbp-D0h]
  PLONGLONG SectorCountFromStartingLbnc; // [rsp+28h] [rbp-D0h]
  PLONGLONG SectorCountFromStartingLbnd; // [rsp+28h] [rbp-D0h]
  PULONG Index; // [rsp+30h] [rbp-C8h]
  __int64 v260; // [rsp+80h] [rbp-78h] BYREF
  __int64 v261; // [rsp+88h] [rbp-70h] BYREF
  PULONG v262; // [rsp+90h] [rbp-68h] BYREF
  LONGLONG Lbn; // [rsp+98h] [rbp-60h] BYREF
  PULONG BitMapBuffer; // [rsp+A0h] [rbp-58h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+A8h] [rbp-50h] BYREF
  _RTL_BITMAP v266; // [rsp+B0h] [rbp-48h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v268; // [rsp+118h] [rbp+20h] BYREF

  v14 = a10;
  *a10 = 0LL;
  v15 = (_QWORD *)a11;
  *(_QWORD *)a11 = 0LL;
  if ( a4 > 15 )
  {
    if ( a4 > 22 )
    {
      v199 = a4 - 33;
      if ( v199 )
      {
        v200 = v199 - 1;
        if ( v200 )
        {
          v201 = v200 - 1;
          if ( v201 )
          {
            v202 = v201 - 1;
            if ( v202 )
            {
              if ( v202 != 1 )
                return;
              PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
              v203 = a10;
              if ( *(_DWORD *)a10 == BaadSignature )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v41 = 0xC001E129ALL;
                goto LABEL_740;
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
                  NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x11001E129BLL);
                  v203 = a10;
                }
                if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) <= *(_DWORD *)(a2 + 360) )
                {
                  *v15 = v203 + 1;
                  NtfsRestartZeroEndOfFileRecord(v203, *(unsigned __int16 *)(a3 + 16));
                  return;
                }
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v41 = 0xF001E129CLL;
                goto LABEL_740;
              }
              goto LABEL_125;
            }
            PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, (__int64)&a9);
            if ( *(_DWORD *)a11 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0xC001E127DLL;
              goto LABEL_740;
            }
            if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
              goto LABEL_125;
            if ( a9 )
              v204 = *a9;
            else
              v204 = 0;
            if ( v204 != 1795 && (!a9 ? (v205 = 0) : (v205 = *a9), v205 != 1796)
              || !(unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0xE001E127ELL;
              goto LABEL_740;
            }
            v206 = *(unsigned int *)(a11 + 24);
            v207 = v206 + 24;
            v208 = a11 + 24 + v206;
            v209 = *(unsigned __int16 *)(a3 + 18);
            v210 = (_DWORD)v206 + 24 == (_DWORD)v209;
            if ( (int)v206 + 24 < (unsigned int)v209 )
            {
              do
              {
                if ( (unsigned int)v206 >= *(_DWORD *)(a11 + 28) )
                  break;
                v211 = *(_WORD *)(v208 + 8);
                if ( !v211 )
                  break;
                v207 += v211;
                LODWORD(v206) = v211 + (_DWORD)v206;
                v208 += v211;
              }
              while ( v207 < (unsigned int)v209 );
              v210 = v207 == (_DWORD)v209;
            }
            if ( !v210 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0x19001E1281LL;
              goto LABEL_740;
            }
            if ( (unsigned int)Size < 4 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0x1E001E1282LL;
              goto LABEL_740;
            }
            v212 = (char *)(a11 + v209);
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
              v41 = 0xC001E1262LL;
              goto LABEL_740;
            }
            if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
              goto LABEL_125;
            if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v268) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0xD001E1263LL;
              goto LABEL_740;
            }
            v213 = *((unsigned __int16 *)a10 + 10);
            v214 = (_DWORD *)((char *)a10 + v213);
            v215 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v213 < (unsigned int)v215 )
            {
              if ( *v214 == -1 )
                break;
              v216 = (unsigned int)v214[1];
              if ( !(_DWORD)v216 )
                break;
              LODWORD(v213) = v216 + v213;
              v214 = (_DWORD *)((char *)v214 + v216);
            }
            if ( (_DWORD)v213 != (_DWORD)v215 || *v214 != 144 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0x17001E1264LL;
              goto LABEL_740;
            }
            v217 = (char *)a10 + v215;
            v218 = *(unsigned __int16 *)((char *)a10 + v215 + 20);
            v219 = (unsigned int *)((char *)a10 + v215 + v218 + 16);
            v220 = *v219;
            v221 = v220 + v218 + 16;
            v222 = (char *)v219 + v220;
            v223 = *(unsigned __int16 *)(a3 + 18);
            v224 = v221 == (_DWORD)v223;
            if ( v221 < (unsigned int)v223 )
            {
              do
              {
                if ( v221 >= *((_DWORD *)v217 + 1) )
                  break;
                v225 = *((_WORD *)v222 + 4);
                if ( !v225 )
                  break;
                v221 += v225;
                v222 += v225;
              }
              while ( v221 < (unsigned int)v223 );
              v224 = v221 == (_DWORD)v223;
            }
            if ( !v224 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0x18001E1269LL;
              goto LABEL_740;
            }
            if ( (unsigned int)Size < 4 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0x1E001E126ALL;
              goto LABEL_740;
            }
            v212 = &v217[v223];
          }
          NtOfsRestartUpdateRelativeDataInIndex(v212, Src);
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
          v41 = 0xC001E1246LL;
          goto LABEL_740;
        }
        if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
          goto LABEL_125;
        if ( a9 )
          v226 = *a9;
        else
          v226 = 0;
        if ( v226 != 1795 && (!a9 ? (v227 = 0) : (v227 = *a9), v227 != 1796)
          || !(unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v41 = 0xE001E1247LL;
          goto LABEL_740;
        }
        v228 = *(unsigned int *)(a11 + 24);
        v229 = v228 + 24;
        v230 = a11 + 24 + v228;
        v231 = *(unsigned __int16 *)(a3 + 18);
        v232 = (_DWORD)v228 + 24 == (_DWORD)v231;
        if ( (int)v228 + 24 < (unsigned int)v231 )
        {
          do
          {
            if ( (unsigned int)v228 >= *(_DWORD *)(a11 + 28) )
              break;
            v233 = *(_WORD *)(v230 + 8);
            if ( !v233 )
              break;
            v229 += v233;
            LODWORD(v228) = v233 + (_DWORD)v228;
            v230 += v233;
          }
          while ( v229 < (unsigned int)v231 );
          v232 = v229 == (_DWORD)v231;
        }
        if ( !v232 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v41 = 0x19001E124ALL;
          goto LABEL_740;
        }
        v196 = (char *)(a11 + v231);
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
          v41 = 0xC001E1225LL;
          goto LABEL_740;
        }
        if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
          goto LABEL_125;
        if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v268) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v41 = 0xD001E1226LL;
          goto LABEL_740;
        }
        v234 = *((unsigned __int16 *)a10 + 10);
        v235 = (_DWORD *)((char *)a10 + v234);
        v236 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v234 < (unsigned int)v236 )
        {
          if ( *v235 == -1 )
            break;
          v237 = (unsigned int)v235[1];
          if ( !(_DWORD)v237 )
            break;
          LODWORD(v234) = v237 + v234;
          v235 = (_DWORD *)((char *)v235 + v237);
        }
        if ( (_DWORD)v234 != (_DWORD)v236 || *v235 != 144 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v41 = 0x17001E1227LL;
          goto LABEL_740;
        }
        v238 = (char *)a10 + v236;
        v239 = *(unsigned __int16 *)((char *)a10 + v236 + 20);
        v240 = (unsigned int *)((char *)a10 + v236 + v239 + 16);
        v241 = *v240;
        v242 = v241 + v239 + 16;
        v243 = (char *)v240 + v241;
        v244 = *(unsigned __int16 *)(a3 + 18);
        v245 = v242 == (_DWORD)v244;
        if ( v242 < (unsigned int)v244 )
        {
          do
          {
            if ( v242 >= *((_DWORD *)v238 + 1) )
              break;
            v246 = *((_WORD *)v243 + 4);
            if ( !v246 )
              break;
            v242 += v246;
            v243 += v246;
          }
          while ( v242 < (unsigned int)v244 );
          v245 = v242 == (_DWORD)v244;
        }
        if ( !v245 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v41 = 0x18001E122CLL;
          goto LABEL_740;
        }
        v196 = &v238[v244];
      }
      v30 = (unsigned int)Size;
      v31 = &v196[*(unsigned __int16 *)v196];
    }
    else
    {
      if ( a4 == 22 )
      {
        *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
        BitMapHeader.Buffer = 0LL;
        OpenAttributeForRestart(a1, a2, a3, &a9);
        PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&BitMapBuffer, (__int64)&a9);
        v32 = Src;
        v33 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488);
        if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + Src[1] + 7) >> 3) > v33 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v41 = 0x1D001E11C4LL;
          goto LABEL_740;
        }
        RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v33);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qqq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x13u,
            (__int64)&WPP_ad6cddc0720f36488474e550c310a280_Traceguids,
            a1,
            a2,
            &BitMapHeader);
        }
        NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, *v32, v32[1]);
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
        {
          *(_QWORD *)(a2 + 304) += v32[1];
          v197 = *(_QWORD *)(a2 + 304);
          v198 = *(_QWORD *)(a2 + 8216);
          if ( v198 < v197 )
            _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8216), v197, v198);
          NtfsAddCachedRun(
            a1,
            *(_QWORD *)(a1 + 96),
            *v32
          + (unsigned __int64)(8
                             * ((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 488)))),
            v32[1],
            2);
        }
        return;
      }
      v132 = a4 - 16;
      if ( v132 )
      {
        v133 = v132 - 1;
        if ( v133 )
        {
          v134 = v133 - 1;
          if ( v134 )
          {
            v135 = v134 - 1;
            if ( v135 )
            {
              v136 = v135 - 1;
              if ( v136 )
              {
                if ( v136 != 1 )
                  return;
                *(_QWORD *)&v266.SizeOfBitMap = 0LL;
                v266.Buffer = 0LL;
                OpenAttributeForRestart(a1, a2, a3, &a9);
                PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&v262, (__int64)&a9);
                v137 = Src;
                v138 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488);
                if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + Src[1] + 7) >> 3) > v138 )
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v41 = 0x1D001E1116LL;
                  goto LABEL_740;
                }
                RtlInitializeBitMap(&v266, v262, 8 * v138);
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  WPP_SF_qqq(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0x12u,
                    (__int64)&WPP_ad6cddc0720f36488474e550c310a280_Traceguids,
                    a1,
                    a2,
                    &v266);
                }
                NtfsRestartSetBitsInBitMap(a1, &v266, *v137, v137[1]);
                if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
                {
                  *(_QWORD *)(a2 + 304) -= v137[1];
                  v139 = *(_QWORD *)(a2 + 304);
                  v140 = *(_QWORD *)(a2 + 8208);
                  if ( v140 > v139 )
                    _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8208), v139, v140);
                  v141 = *v137
                       + (unsigned __int64)(8
                                          * ((*(unsigned __int16 *)(a3 + 20) << 9)
                                           + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 488))));
                  for ( i = *(__int64 **)(a2 + 1600); i != (__int64 *)(a2 + 1600); i = (__int64 *)*i )
                  {
                    if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(i + 2), v141, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL)
                      && Lbn != -1 )
                    {
                      FsRtlRemoveBaseMcbEntry((PBASE_MCB)(i + 2), v141, v137[1]);
                      i[6] -= v137[1];
                      *(_QWORD *)(a2 + 312) -= v137[1];
                      if ( (i[7] & 0x20) != 0 )
                      {
                        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
                        *(_QWORD *)(a2 + 328) -= v137[1];
                        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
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
                v41 = 0xC001E10E1LL;
                goto LABEL_740;
              }
              if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
                goto LABEL_125;
              if ( a9 )
                v143 = *a9;
              else
                v143 = 0;
              if ( v143 != 1795 && (!a9 ? (v144 = 0) : (v144 = *a9), v144 != 1796)
                || !(unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v41 = 0xE001E10E2LL;
                goto LABEL_740;
              }
              v145 = *(unsigned int *)(a11 + 24);
              v146 = v145 + 24;
              v147 = a11 + 24 + v145;
              v148 = (char *)*(unsigned __int16 *)(a3 + 18);
              v149 = (_DWORD)v145 + 24 == (_DWORD)v148;
              if ( (int)v145 + 24 < (unsigned int)v148 )
              {
                do
                {
                  if ( (unsigned int)v145 >= *(_DWORD *)(a11 + 28) )
                    break;
                  v150 = *(_WORD *)(v147 + 8);
                  if ( !v150 )
                    break;
                  v146 += v150;
                  LODWORD(v145) = v150 + (_DWORD)v145;
                  v147 += v150;
                }
                while ( v146 < (unsigned int)v148 );
                v149 = v146 == (_DWORD)v148;
              }
              if ( !v149 )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v41 = 0x19001E10E5LL;
                goto LABEL_740;
              }
              v151 = a11 + 24;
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
                v41 = 0xC001E10BFLL;
                goto LABEL_740;
              }
              if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
                goto LABEL_125;
              if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v268) )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v41 = 0xD001E10C0LL;
                goto LABEL_740;
              }
              v152 = *((unsigned __int16 *)a10 + 10);
              v153 = (_DWORD *)((char *)a10 + v152);
              v154 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v152 < (unsigned int)v154 )
              {
                if ( *v153 == -1 )
                  break;
                v155 = (unsigned int)v153[1];
                if ( !(_DWORD)v155 )
                  break;
                LODWORD(v152) = v155 + v152;
                v153 = (_DWORD *)((char *)v153 + v155);
              }
              if ( (_DWORD)v152 != (_DWORD)v154 || *v153 != 144 )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v41 = 0x17001E10C1LL;
                goto LABEL_740;
              }
              v148 = (char *)a10 + v154;
              v156 = *(unsigned __int16 *)((char *)a10 + v154 + 20);
              v157 = (unsigned int *)((char *)a10 + v154 + v156 + 16);
              v158 = *v157;
              v159 = v158 + v156 + 16;
              v160 = (char *)v157 + v158;
              v161 = *(unsigned __int16 *)(a3 + 18);
              v162 = v159 == (_DWORD)v161;
              if ( v159 < (unsigned int)v161 )
              {
                do
                {
                  if ( v159 >= *((_DWORD *)v148 + 1) )
                    break;
                  v163 = *((_WORD *)v160 + 4);
                  if ( !v163 )
                    break;
                  v159 += v163;
                  v160 += v163;
                }
                while ( v159 < (unsigned int)v161 );
                v162 = v159 == (_DWORD)v161;
              }
              if ( !v162 )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v41 = 0x18001E10C6LL;
                goto LABEL_740;
              }
              v151 = v161 + 24;
            }
            v31 = &v148[v151];
            v30 = 56LL;
            goto LABEL_579;
          }
          PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, (__int64)&a9);
          if ( *(_DWORD *)a11 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v41 = 0xC001E10A1LL;
            goto LABEL_740;
          }
          if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
            goto LABEL_125;
          if ( a9 )
            v164 = *a9;
          else
            v164 = 0;
          if ( v164 != 1795 && (!a9 ? (v165 = 0) : (v165 = *a9), v165 != 1796)
            || !(unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v41 = 0xE001E10A2LL;
            goto LABEL_740;
          }
          v166 = a11;
          v167 = *(unsigned int *)(a11 + 24);
          v168 = v167 + 24;
          v169 = a11 + 24 + v167;
          v170 = *(unsigned __int16 *)(a3 + 18);
          v171 = (_DWORD)v167 + 24 == v170;
          if ( (int)v167 + 24 < v170 )
          {
            do
            {
              if ( (unsigned int)v167 >= *(_DWORD *)(a11 + 28) )
                break;
              v172 = *(_WORD *)(v169 + 8);
              if ( !v172 )
                break;
              v168 += v172;
              LODWORD(v167) = v172 + (_DWORD)v167;
              v169 += v172;
            }
            while ( v168 < v170 );
            v171 = v168 == v170;
          }
          if ( !v171 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v41 = 0x19001E10A5LL;
            goto LABEL_740;
          }
          *v15 = a11 + 8;
          v173 = (char *)(v166 + *(unsigned __int16 *)(a3 + 18));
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
            v41 = 0xC001E107CLL;
            goto LABEL_740;
          }
          if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
            goto LABEL_125;
          if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v268) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v41 = 0xD001E107DLL;
            goto LABEL_740;
          }
          v174 = *((unsigned __int16 *)a10 + 10);
          v175 = (_DWORD *)((char *)a10 + v174);
          v176 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v174 < (unsigned int)v176 )
          {
            if ( *v175 == -1 )
              break;
            v177 = (unsigned int)v175[1];
            if ( !(_DWORD)v177 )
              break;
            LODWORD(v174) = v177 + v174;
            v175 = (_DWORD *)((char *)v175 + v177);
          }
          if ( (_DWORD)v174 != (_DWORD)v176 || *v175 != 144 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v41 = 0x17001E107ELL;
            goto LABEL_740;
          }
          v178 = (char *)a10 + v176;
          v179 = (unsigned int *)((char *)a10 + v176 + *(unsigned __int16 *)((char *)a10 + v176 + 20) + 16);
          v180 = *v179;
          v181 = v180 + (_DWORD)v179 - (_DWORD)v178;
          v182 = (char *)v179 + v180;
          v183 = *(unsigned __int16 *)(a3 + 18);
          v184 = v181 == v183;
          if ( v181 < v183 )
          {
            do
            {
              if ( v181 >= *((_DWORD *)v178 + 1) )
                break;
              v185 = *((_WORD *)v182 + 4);
              if ( !v185 )
                break;
              v181 += v185;
              v182 += v185;
            }
            while ( v181 < v183 );
            v184 = v181 == v183;
          }
          if ( !v184 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v41 = 0x18001E1084LL;
            goto LABEL_740;
          }
          *v15 = a10 + 1;
          v173 = &v178[*(unsigned __int16 *)(a3 + 18)];
        }
        *(_QWORD *)&v173[*((unsigned __int16 *)v173 + 4) - 8] = *(_QWORD *)Src;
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
        v41 = 0xC001E105BLL;
        goto LABEL_740;
      }
      if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
        goto LABEL_125;
      if ( a9 )
        v186 = *a9;
      else
        v186 = 0;
      if ( v186 != 1795 && (!a9 ? (v187 = 0) : (v187 = *a9), v187 != 1796)
        || !(unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v41 = 0xE001E105CLL;
        goto LABEL_740;
      }
      v188 = a11;
      v189 = a11 + 24;
      v190 = *(unsigned int *)(a11 + 24);
      v191 = v190 + 24;
      v192 = a11 + 24 + v190;
      v193 = *(unsigned __int16 *)(a3 + 18);
      v194 = (_DWORD)v190 + 24 == v193;
      if ( (int)v190 + 24 < v193 )
      {
        do
        {
          if ( (unsigned int)v190 >= *(_DWORD *)(a11 + 28) )
            break;
          v195 = *(_WORD *)(v192 + 8);
          if ( !v195 )
            break;
          v191 += v195;
          LODWORD(v190) = v195 + (_DWORD)v190;
          v192 += v195;
        }
        while ( v191 < v193 );
        v194 = v191 == v193;
      }
      if ( !v194 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v41 = 0x19001E105FLL;
        goto LABEL_740;
      }
      v30 = (unsigned int)Size;
      if ( v193 + (unsigned int)Size > *(_DWORD *)(a11 + 32) + 24 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v41 = 0x1C001E1060LL;
        goto LABEL_740;
      }
      *v15 = a11 + 8;
      v31 = (char *)(v188 + *(unsigned __int16 *)(a3 + 18));
      *(_DWORD *)(v189 + 4) = v30 + v188 + *(unsigned __int16 *)(a3 + 18) - v189;
    }
LABEL_579:
    v60 = Src;
    goto LABEL_580;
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
      v41 = 0xC001E103ELL;
      goto LABEL_740;
    }
    if ( !a8 || *(_DWORD *)a11 != HoleSignature && *a8 > *(_QWORD *)(a11 + 8) )
    {
      if ( a9 )
        v123 = *a9;
      else
        v123 = 0;
      if ( (v123 == 1795 || (!a9 ? (v124 = 0) : (v124 = *a9), v124 == 1796))
        && (unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
      {
        v125 = a11;
        v126 = *(unsigned int *)(a11 + 24);
        v127 = v126 + 24;
        v128 = a11 + 24 + v126;
        v129 = *(unsigned __int16 *)(a3 + 18);
        v130 = (_DWORD)v126 + 24 == (_DWORD)v129;
        if ( (int)v126 + 24 < (unsigned int)v129 )
        {
          do
          {
            if ( (unsigned int)v126 >= *(_DWORD *)(a11 + 28) )
              break;
            v131 = *(_WORD *)(v128 + 8);
            if ( !v131 )
              break;
            v127 += v131;
            LODWORD(v126) = v131 + (_DWORD)v126;
            v128 += v131;
          }
          while ( v127 < (unsigned int)v129 );
          v130 = v127 == (_DWORD)v129;
        }
        if ( v130 )
        {
          *v15 = a11 + 8;
          NtfsRestartDeleteSimpleAllocation(v125 + v129, v125);
          return;
        }
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v41 = 0x19001E1042LL;
      }
      else
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v41 = 0xE001E103FLL;
      }
      goto LABEL_740;
    }
    goto LABEL_125;
  }
  if ( a4 <= 8 )
  {
    if ( a4 == 8 )
    {
      v58 = (unsigned int)Size;
      PinAttributeForRestart(a1, a2, a3, Size, (__int64)v14, (__int64)&v261, (__int64)&a9);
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
        v41 = 0x14001E0F11LL;
        goto LABEL_740;
      }
      v31 = (char *)(v261 + v59);
    }
    else
    {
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
              if ( !v20 )
              {
                PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
                if ( *(_DWORD *)a10 != BaadSignature )
                {
                  if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
                  {
                    if ( NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v268) )
                    {
                      v21 = a10;
                      v22 = *((unsigned __int16 *)a10 + 10);
                      v23 = (_DWORD *)((char *)a10 + v22);
                      v24 = *(unsigned __int16 *)(a3 + 16);
                      while ( (unsigned int)v22 < v24 )
                      {
                        if ( *v23 == -1 )
                          break;
                        v25 = (unsigned int)v23[1];
                        if ( !(_DWORD)v25 )
                          break;
                        LODWORD(v22) = v25 + v22;
                        v23 = (_DWORD *)((char *)v23 + v25);
                      }
                      if ( (_DWORD)v22 == v24 && *v23 != -1 )
                      {
                        *v15 = a10 + 1;
                        NtfsRestartRemoveAttribute(v21, *(unsigned __int16 *)(a3 + 16));
                        return;
                      }
                      if ( *v14 )
                      {
                        CcUnpinData(*v14);
                        *v14 = 0LL;
                      }
                      v41 = 0x10001E0ECFLL;
                    }
                    else
                    {
                      if ( *v14 )
                      {
                        CcUnpinData(*v14);
                        *v14 = 0LL;
                      }
                      v41 = 0xD001E0ECELL;
                    }
                    goto LABEL_740;
                  }
                  goto LABEL_125;
                }
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v41 = 0xC001E0ECDLL;
LABEL_740:
                NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, v41);
                return;
              }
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
                v41 = 0xC001E0EE7LL;
                goto LABEL_740;
              }
              if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
              {
                if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v268) )
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v41 = 0xD001E0EE8LL;
                  goto LABEL_740;
                }
                v42 = a10;
                v43 = *((unsigned __int16 *)a10 + 10);
                v44 = (_DWORD *)((char *)a10 + v43);
                v45 = *(unsigned __int16 *)(a3 + 16);
                while ( (unsigned int)v43 < (unsigned int)v45 )
                {
                  if ( *v44 == -1 )
                    break;
                  v46 = (unsigned int)v44[1];
                  if ( !(_DWORD)v46 )
                    break;
                  LODWORD(v43) = v46 + v43;
                  v44 = (_DWORD *)((char *)v44 + v46);
                }
                if ( (_DWORD)v43 != (_DWORD)v45 || *v44 == -1 )
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v41 = 0x10001E0EE9LL;
                  goto LABEL_740;
                }
                v47 = Size;
                v48 = Size + *(unsigned __int16 *)(a3 + 18);
                if ( *(_WORD *)(a3 + 6) == *(_WORD *)(a3 + 10) )
                {
                  v49 = v48 > *(_DWORD *)((char *)a10 + *(unsigned __int16 *)(a3 + 16) + 4);
                }
                else
                {
                  v50 = *(_DWORD *)((char *)a10 + v45 + 4);
                  if ( v48 > v50 && v48 - v50 > *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
                  {
LABEL_81:
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v41 = 0x13001E0EEALL;
                    goto LABEL_740;
                  }
                  v49 = 0;
                }
                if ( !v49 )
                {
                  *v15 = a10 + 1;
                  LOBYTE(SectorCountFromStartingLbna) = *(_WORD *)(a3 + 6) != *(_WORD *)(a3 + 10);
                  NtfsRestartChangeValue(
                    v42,
                    *(unsigned __int16 *)(a3 + 16),
                    *(unsigned __int16 *)(a3 + 18),
                    Src,
                    v47,
                    SectorCountFromStartingLbna);
                  return;
                }
                goto LABEL_81;
              }
LABEL_125:
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              return;
            }
            PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
            if ( *(_DWORD *)a10 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0xC001E0EA4LL;
              goto LABEL_740;
            }
            if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
              goto LABEL_125;
            if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v268) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0xD001E0EA5LL;
              goto LABEL_740;
            }
            v34 = a10;
            v35 = *((unsigned __int16 *)a10 + 10);
            v36 = (_DWORD *)((char *)a10 + v35);
            v37 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v35 < v37 )
            {
              if ( *v36 == -1 )
                break;
              v38 = (unsigned int)v36[1];
              if ( !(_DWORD)v38 )
                break;
              LODWORD(v35) = v38 + v35;
              v36 = (_DWORD *)((char *)v36 + v38);
            }
            if ( (_DWORD)v35 != v37 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0x10001E0EA6LL;
              goto LABEL_740;
            }
            if ( (unsigned int)Size < 0x18
              || (v39 = Src, v40 = Src[1], (v40 & 7) != 0)
              || (unsigned __int64)Src + v40 > a3 + (unsigned __int64)a7
              || (unsigned int)Size > *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0x12001E0EA7LL;
              goto LABEL_740;
            }
            *v15 = a10 + 1;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              LODWORD(SectorCountFromStartingLbn) = *((_DWORD *)v34 + 11);
              LODWORD(StartingLbna) = *((unsigned __int16 *)v34 + 21);
              WPP_SF_qDLiD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                15LL,
                (__int64)&WPP_ad6cddc0720f36488474e550c310a280_Traceguids,
                a1,
                StartingLbna,
                SectorCountFromStartingLbn,
                (unsigned __int64)v34[4] & 0xFFFFFFFFFFFFLL,
                *v39);
              v34 = a10;
            }
            NtfsRestartInsertAttribute((__int64)v34, *(unsigned __int16 *)(a3 + 16), (__int64)v39, 0LL, 0LL, 0);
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
              v41 = 0xC001E0E79LL;
              goto LABEL_740;
            }
            if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
              goto LABEL_125;
            if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v268) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0xD001E0E7ALL;
              goto LABEL_740;
            }
            v51 = a10;
            v52 = *((unsigned __int16 *)a10 + 10);
            v53 = (_DWORD *)((char *)a10 + v52);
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
            if ( (_DWORD)v52 != v54 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0x10001E0E7BLL;
              goto LABEL_740;
            }
            v56 = Size;
            if ( v54 + (unsigned int)Size > *(_DWORD *)(a2 + 360) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0xF001E0E7CLL;
              goto LABEL_740;
            }
            *v15 = a10 + 1;
            v57 = (_DWORD *)((char *)v51 + *(unsigned __int16 *)(a3 + 16));
            NtfsRestartWriteEndOfFileRecord(v51, v57, Src, v56);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              LODWORD(SectorCountFromStartingLbnb) = *((_DWORD *)a10 + 11);
              LODWORD(StartingLbnb) = *((unsigned __int16 *)a10 + 21);
              WPP_SF_qDLiDDL(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                14LL,
                (__int64)&WPP_ad6cddc0720f36488474e550c310a280_Traceguids,
                a1,
                StartingLbnb,
                SectorCountFromStartingLbnb,
                (unsigned __int64)a10[4] & 0xFFFFFFFFFFFFLL,
                *v57,
                *(unsigned __int16 *)(a3 + 16),
                v56);
            }
          }
          return;
        }
        PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          LODWORD(StartingLbn) = *((unsigned __int16 *)a10 + 21);
          WPP_SF_qDLi(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_ad6cddc0720f36488474e550c310a280_Traceguids,
            a1,
            StartingLbn,
            *((_DWORD *)a10 + 11),
            (unsigned __int64)a10[4] & 0xFFFFFFFFFFFFLL);
        }
        v26 = a10;
        if ( *(_DWORD *)a10 == FileSignature && a8 && (__int64)a10[1] >= *a8 )
          return;
        *v15 = a10 + 1;
        *((_WORD *)v26 + 11) &= ~1u;
        ++*((_WORD *)a10 + 8);
        v27 = *((unsigned int *)a10 + 6);
        if ( (unsigned int)v27 < 0x18 )
          return;
        v28 = *(_DWORD *)(a2 + 360);
        if ( (unsigned int)v27 > v28 )
          return;
        v29 = *((_DWORD *)a10 + 7);
        if ( v29 != v28 )
          return;
        v30 = (unsigned int)(v29 - v27);
        v31 = (char *)a10 + v27;
LABEL_26:
        memset(v31, 0, v30);
        return;
      }
      v58 = (unsigned int)Size;
      if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) > *(_DWORD *)(a2 + 360) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v41 = 0xF001E0E0FLL;
        goto LABEL_740;
      }
      PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(StartingLbnc) = *((unsigned __int16 *)a10 + 21);
        WPP_SF_qDLi(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_ad6cddc0720f36488474e550c310a280_Traceguids,
          a1,
          StartingLbnc,
          *((_DWORD *)a10 + 11),
          (unsigned __int64)a10[4] & 0xFFFFFFFFFFFFLL);
      }
      v31 = (char *)a10;
      if ( *(_DWORD *)a10 == FileSignature && a8 && (__int64)a10[1] >= *a8 )
        return;
      *v15 = a10 + 1;
    }
    v60 = Src;
    v30 = v58;
    if ( !Src )
      goto LABEL_26;
LABEL_580:
    memmove(v31, v60, v30);
    return;
  }
  v61 = a4 - 9;
  if ( !v61 )
  {
    v260 = 0LL;
    PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
    if ( *(_DWORD *)a10 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v41 = 0xC001E0F27LL;
      goto LABEL_740;
    }
    if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
      goto LABEL_125;
    if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v268) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v41 = 0xD001E0F28LL;
      goto LABEL_740;
    }
    v110 = a10;
    v111 = *((unsigned __int16 *)a10 + 10);
    v112 = (_DWORD *)((char *)a10 + v111);
    v113 = *(unsigned __int16 *)(a3 + 16);
    while ( (unsigned int)v111 < (unsigned int)v113 )
    {
      if ( *v112 == -1 )
        break;
      v114 = (unsigned int)v112[1];
      if ( !(_DWORD)v114 )
        break;
      LODWORD(v111) = v114 + v111;
      v112 = (_DWORD *)((char *)v112 + v114);
    }
    if ( (_DWORD)v111 != (_DWORD)v113 || *v112 == -1 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v41 = 0x10001E0F29LL;
      goto LABEL_740;
    }
    v115 = (char *)a10 + v113;
    v116 = *(unsigned __int16 *)(a3 + 18);
    v117 = Size;
    v118 = v116 + Size;
    if ( *(_DWORD *)((char *)a10 + v113) == -1
      || !v115[8]
      || (unsigned __int16)v116 < *((_WORD *)v115 + 16)
      || (v119 = *((_DWORD *)v115 + 1), v116 > v119)
      || v118 > v119 && v118 - v119 > *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v41 = 0x15001E0F2ALL;
      goto LABEL_740;
    }
    *v15 = a10 + 1;
    v120 = (__int64)a9;
    if ( a9 )
    {
      v121 = *(_QWORD *)(*((_QWORD *)a9 + 21) + 8LL);
    }
    else
    {
      if ( !*((_DWORD *)v110 + 8) )
      {
        v122 = (__int64)(((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9)
                       + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 488))) >> *(_BYTE *)(a2 + 492);
        LODWORD(v260) = v122;
        WORD2(v260) = WORD2(v122);
        HIWORD(v260) = *((_WORD *)v110 + 8);
        v121 = v260;
LABEL_352:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          LODWORD(SectorCountFromStartingLbnd) = *((_DWORD *)v110 + 11);
          LODWORD(StartingLbnf) = *((unsigned __int16 *)v110 + 21);
          WPP_SF_qDLii(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            16LL,
            (__int64)&WPP_ad6cddc0720f36488474e550c310a280_Traceguids,
            a1,
            StartingLbnf,
            SectorCountFromStartingLbnd,
            (unsigned __int64)v110[4] & 0xFFFFFFFFFFFFLL,
            v121 & 0xFFFFFFFFFFFFLL);
          v120 = (__int64)a9;
          v110 = a10;
        }
        LODWORD(Index) = v117;
        NtfsRestartChangeMapping(
          a1,
          a2,
          (__int64)v110,
          *(unsigned __int16 *)(a3 + 16),
          *(unsigned __int16 *)(a3 + 18),
          Src,
          (size_t)Index,
          (__int64)&v260,
          v120);
        return;
      }
      v121 = (__int64)v110[4];
    }
    v260 = v121;
    goto LABEL_352;
  }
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
        PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, (__int64)&a9);
        if ( *(_DWORD *)a11 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v41 = 0xC001E101BLL;
          goto LABEL_740;
        }
        if ( !a8 || *(_DWORD *)a11 != HoleSignature && *a8 > *(_QWORD *)(a11 + 8) )
        {
          if ( a9 )
            v65 = *a9;
          else
            v65 = 0;
          if ( (v65 == 1795 || (!a9 ? (v66 = 0) : (v66 = *a9), v66 == 1796))
            && (unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
          {
            v67 = *(unsigned int *)(a11 + 24);
            v68 = v67 + 24;
            v69 = a11 + 24 + v67;
            v70 = *(unsigned __int16 *)(a3 + 18);
            v71 = (_DWORD)v67 + 24 == v70;
            if ( (int)v67 + 24 < v70 )
            {
              do
              {
                if ( (unsigned int)v67 >= *(_DWORD *)(a11 + 28) )
                  break;
                v72 = *(_WORD *)(v69 + 8);
                if ( !v72 )
                  break;
                v68 += v72;
                LODWORD(v67) = v72 + (_DWORD)v67;
                v69 += v72;
              }
              while ( v68 < v70 );
              v71 = v68 == v70;
            }
            if ( v71 )
            {
              v73 = Src;
              v74 = *((unsigned __int16 *)Src + 4);
              if ( (unsigned __int64)Src + v74 <= a3 + (unsigned __int64)a7
                && (unsigned int)v74 <= *(_DWORD *)(a11 + 32) - *(_DWORD *)(a11 + 28) )
              {
                *v15 = a11 + 8;
                NtfsRestartInsertSimpleAllocation(v73);
                return;
              }
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0x1B001E1022LL;
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0x19001E1021LL;
            }
          }
          else
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v41 = 0xE001E101CLL;
          }
          goto LABEL_740;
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
          v41 = 0xC001E0FEALL;
          goto LABEL_740;
        }
        if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
        {
          if ( NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v268) )
          {
            v75 = a10;
            v76 = *((unsigned __int16 *)a10 + 10);
            v77 = (_DWORD *)((char *)a10 + v76);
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
              v80 = (char *)a10 + v78;
              v81 = (unsigned int *)((char *)a10 + v78 + *(unsigned __int16 *)((char *)a10 + v78 + 20) + 16);
              v82 = *v81;
              v83 = v82 + (_DWORD)v81 - (_DWORD)v80;
              v84 = (char *)v81 + v82;
              v85 = *(unsigned __int16 *)(a3 + 18);
              v86 = v83 == v85;
              if ( v83 < v85 )
              {
                do
                {
                  if ( v83 >= *((_DWORD *)v80 + 1) )
                    break;
                  v87 = *((_WORD *)v84 + 4);
                  if ( !v87 )
                    break;
                  v83 += v87;
                  v84 += v87;
                }
                while ( v83 < v85 );
                v86 = v83 == v85;
              }
              if ( v86 )
              {
                *v15 = a10 + 1;
                LOBYTE(StartingLbnd) = 1;
                if ( (unsigned __int8)NtfsRestartDeleteSimpleRoot(
                                        a1,
                                        &v80[*(unsigned __int16 *)(a3 + 18)],
                                        v75,
                                        v80,
                                        StartingLbnd) )
                  return;
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v41 = 0x167001E1004LL;
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v41 = 0x18001E0FF2LL;
              }
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0x17001E0FECLL;
            }
          }
          else
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v41 = 0xD001E0FEBLL;
          }
          goto LABEL_740;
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
        v41 = 0xC001E0FBBLL;
        goto LABEL_740;
      }
      if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
      {
        if ( NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v268) )
        {
          v88 = a10;
          v89 = *((unsigned __int16 *)a10 + 10);
          v90 = (_DWORD *)((char *)a10 + v89);
          v91 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v89 < (unsigned int)v91 )
          {
            if ( *v90 == -1 )
              break;
            v92 = (unsigned int)v90[1];
            if ( !(_DWORD)v92 )
              break;
            LODWORD(v89) = v92 + v89;
            v90 = (_DWORD *)((char *)v90 + v92);
          }
          if ( (_DWORD)v89 == (_DWORD)v91 && *v90 == 144 )
          {
            v93 = (char *)a10 + v91;
            v94 = (unsigned int *)((char *)a10 + v91 + *(unsigned __int16 *)((char *)a10 + v91 + 20) + 16);
            v95 = *v94;
            v96 = v95 + (_DWORD)v94 - (_DWORD)v93;
            v97 = (char *)v94 + v95;
            v98 = *(unsigned __int16 *)(a3 + 18);
            v99 = v96 == v98;
            if ( v96 < v98 )
            {
              do
              {
                if ( v96 >= *((_DWORD *)v93 + 1) )
                  break;
                v100 = *((_WORD *)v97 + 4);
                if ( !v100 )
                  break;
                v96 += v100;
                v97 += v100;
              }
              while ( v96 < v98 );
              v99 = v96 == v98;
            }
            if ( v99 )
            {
              v101 = Src;
              v102 = *((unsigned __int16 *)Src + 4);
              if ( (unsigned __int64)Src + v102 > a3 + (unsigned __int64)a7
                || (unsigned int)v102 > *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v41 = 0x1A001E0FC6LL;
              }
              else
              {
                *v15 = a10 + 1;
                if ( (unsigned __int8)NtfsRestartInsertSimpleRoot(
                                        a1,
                                        v101,
                                        v88,
                                        v93,
                                        &v93[*(unsigned __int16 *)(a3 + 18)]) )
                  return;
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v41 = 0x1F001E0FD5LL;
              }
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v41 = 0x18001E0FC5LL;
            }
          }
          else
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v41 = 0x17001E0FBDLL;
          }
        }
        else
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v41 = 0xD001E0FBCLL;
        }
        goto LABEL_740;
      }
    }
    goto LABEL_125;
  }
  PinMftRecordForRestart(a1, a2, (PVOID *)&a10);
  if ( *(_DWORD *)a10 == BaadSignature )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v41 = 0xC001E0F7DLL;
    goto LABEL_740;
  }
  if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
    goto LABEL_125;
  if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v268) )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v41 = 0xD001E0F7ELL;
    goto LABEL_740;
  }
  v103 = a10;
  v104 = *((unsigned __int16 *)a10 + 10);
  v105 = (_DWORD *)((char *)a10 + v104);
  v106 = *(unsigned __int16 *)(a3 + 16);
  while ( (unsigned int)v104 < (unsigned int)v106 )
  {
    if ( *v105 == -1 )
      break;
    v107 = (unsigned int)v105[1];
    if ( !(_DWORD)v107 )
      break;
    LODWORD(v104) = v107 + v104;
    v105 = (_DWORD *)((char *)v105 + v107);
  }
  if ( (_DWORD)v104 != (_DWORD)v106 || *v105 == -1 )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v41 = 0x10001E0F7FLL;
    goto LABEL_740;
  }
  if ( !*((_BYTE *)a10 + v106 + 8) )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v41 = 0x16001E0F80LL;
    goto LABEL_740;
  }
  *v15 = a10 + 1;
  v108 = (PVOID *)((char *)v103 + *(unsigned __int16 *)(a3 + 16));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(SectorCountFromStartingLbnc) = *((_DWORD *)v103 + 11);
    LODWORD(StartingLbne) = *((unsigned __int16 *)v103 + 21);
    WPP_SF_qDLiiiiiiiii(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      17LL,
      (__int64)&WPP_ad6cddc0720f36488474e550c310a280_Traceguids,
      a1,
      StartingLbne,
      SectorCountFromStartingLbnc,
      (unsigned __int64)v103[4] & 0xFFFFFFFFFFFFLL,
      v108[5],
      v108[6],
      v108[7],
      v108[8],
      *(_QWORD *)Src,
      *((_QWORD *)Src + 2),
      *((_QWORD *)Src + 1),
      *((_QWORD *)Src + 3));
  }
  v109 = Src;
  v108[5] = *(_QWORD *)Src;
  v108[6] = v109[2];
  v108[7] = v109[1];
  if ( (unsigned int)Size >= 0x20 )
    v108[8] = v109[3];
}
