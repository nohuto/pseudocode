/*
 * XREFs of DoAction @ 0x1C0204D20
 * Callers:
 *     NtfsAbortTransaction @ 0x1C02082AC (NtfsAbortTransaction.c)
 *     RedoPass @ 0x1C020A604 (RedoPass.c)
 * Callees:
 *     RtlULongAdd @ 0x1C00135E0 (RtlULongAdd.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qqq @ 0x1C003FD60 (WPP_SF_qqq.c)
 *     WPP_SF_qDLi @ 0x1C004B7B4 (WPP_SF_qDLi.c)
 *     WPP_SF_qDLiD @ 0x1C004B828 (WPP_SF_qDLiD.c)
 *     WPP_SF_qDLiDDL @ 0x1C004B8B0 (WPP_SF_qDLiDDL.c)
 *     WPP_SF_qDLii @ 0x1C004B950 (WPP_SF_qDLii.c)
 *     WPP_SF_qDLiiiiiiiii @ 0x1C004B9D8 (WPP_SF_qDLiiiiiiiii.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0059ACC (NtfsPostVcbIsCorrupt.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B5924 (NtfsRestartInsertAttribute.c)
 *     NtfsRestartChangeMapping @ 0x1C00B8780 (NtfsRestartChangeMapping.c)
 *     NtfsCheckFileRecord @ 0x1C00C2470 (NtfsCheckFileRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0105450 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartChangeValue @ 0x1C010655C (NtfsRestartChangeValue.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C010C130 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C01110DC (NtfsRestartSetBitsInBitMap.c)
 *     NtfsAddCachedRun @ 0x1C0111880 (NtfsAddCachedRun.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C01160F8 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C01235D4 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C01238E8 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsCheckIndexBuffer @ 0x1C0131EB0 (NtfsCheckIndexBuffer.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C014465C (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsRestartZeroEndOfFileRecord @ 0x1C01B9024 (NtfsRestartZeroEndOfFileRecord.c)
 *     NtOfsRestartUpdateRelativeDataInIndex @ 0x1C01F7D0C (NtOfsRestartUpdateRelativeDataInIndex.c)
 *     OpenAttributeForRestart @ 0x1C02089AC (OpenAttributeForRestart.c)
 *     PinAttributeForRestart @ 0x1C020A0D4 (PinAttributeForRestart.c)
 *     PinMftRecordForRestart @ 0x1C020A2C4 (PinMftRecordForRestart.c)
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
        __int64 a10,
        __int64 pulResult)
{
  size_t v14; // r12
  PVOID *v15; // rbx
  _QWORD *v16; // r13
  int v17; // r9d
  int v18; // r9d
  int v19; // r9d
  int v20; // r9d
  int v21; // r9d
  __int64 v22; // rax
  __int64 v23; // rdx
  _DWORD *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  char *v27; // rsi
  BOOL v28; // eax
  int v29; // r11d
  unsigned int v30; // ecx
  unsigned int v31; // edx
  __int16 v32; // r9
  __int16 v33; // r10
  unsigned int v34; // r8d
  BOOL v35; // eax
  PVOID v36; // rcx
  PVOID v37; // r8
  __int64 v38; // rdx
  _DWORD *v39; // rcx
  unsigned int v40; // r9d
  __int64 v41; // rax
  _DWORD *v42; // r10
  __int64 v43; // rdx
  _DWORD *v44; // rcx
  unsigned int v45; // r8d
  __int64 v46; // rax
  unsigned int *v47; // rsi
  __int64 v48; // rdx
  PVOID v49; // rcx
  char *v50; // r10
  __int64 v51; // rdx
  _DWORD *v52; // rcx
  unsigned int v53; // r8d
  __int64 v54; // rax
  char *v55; // rsi
  _WORD *v56; // rcx
  __int64 v57; // rcx
  unsigned int v58; // r8d
  int v59; // eax
  size_t v60; // r8
  char *v61; // rcx
  __int64 v62; // r9
  unsigned int *v63; // rdx
  int v64; // r9d
  int v65; // r9d
  int v66; // r9d
  int v67; // r9d
  int v68; // eax
  int v69; // eax
  __int64 v70; // r13
  __int64 v71; // r12
  unsigned int v72; // esi
  __int64 v73; // r15
  BOOL v74; // eax
  unsigned int v75; // ecx
  bool v76; // zf
  unsigned __int16 v77; // dx
  unsigned __int16 v78; // dx
  const void **v79; // r9
  __int64 v80; // rdx
  __int64 v81; // rdx
  __int64 v82; // rdx
  _DWORD *v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rax
  char *v86; // r13
  __int64 v87; // rax
  unsigned int *v88; // rcx
  __int64 v89; // r15
  unsigned int v90; // esi
  char *v91; // r15
  BOOL v92; // eax
  unsigned int v93; // ecx
  bool v94; // zf
  unsigned __int16 v95; // dx
  unsigned __int16 v96; // dx
  int v97; // r8d
  __int64 v98; // rdx
  _DWORD *v99; // rcx
  __int64 v100; // r8
  __int64 v101; // rax
  char *v102; // r13
  __int64 v103; // rax
  unsigned int *v104; // rcx
  __int64 v105; // r15
  unsigned int v106; // esi
  char *v107; // r15
  BOOL v108; // eax
  unsigned int v109; // ecx
  bool v110; // zf
  unsigned __int16 v111; // dx
  unsigned __int16 v112; // dx
  const void **v113; // rdx
  __int64 v114; // r9
  PVOID v115; // r8
  _DWORD *v116; // r10
  __int64 v117; // rdx
  _DWORD *v118; // rcx
  __int64 v119; // r8
  __int64 v120; // rax
  _QWORD *v121; // rbx
  unsigned int *v122; // rcx
  __int64 v123; // rdx
  _DWORD *v124; // rcx
  __int64 v125; // r8
  __int64 v126; // rax
  char *v127; // r15
  BOOL v128; // eax
  unsigned int v129; // ecx
  unsigned int v130; // edx
  unsigned int v131; // r8d
  unsigned __int16 *v132; // r10
  unsigned __int16 *v133; // r8
  __int64 v134; // rax
  __int64 v135; // rdx
  int v136; // eax
  int v137; // eax
  __int64 v138; // r13
  __int64 v139; // r12
  unsigned int v140; // esi
  __int64 v141; // r15
  BOOL v142; // eax
  __int64 v143; // rcx
  bool v144; // zf
  unsigned __int16 v145; // dx
  unsigned __int16 v146; // dx
  __int64 v147; // rdx
  unsigned __int16 *v148; // rcx
  __int64 v149; // rdi
  __int64 v150; // rbx
  int v151; // r9d
  int v152; // r9d
  int v153; // r9d
  int v154; // r9d
  int v155; // r9d
  unsigned int *v156; // r12
  unsigned __int64 v157; // r8
  signed __int64 v158; // rcx
  signed __int64 v159; // rax
  LONGLONG v160; // rdi
  __int64 *i; // rbx
  int v162; // eax
  int v163; // eax
  unsigned int v164; // esi
  __int64 v165; // r13
  BOOL v166; // eax
  __int64 v167; // rdx
  bool v168; // zf
  unsigned int v169; // ecx
  unsigned __int16 v170; // r8
  unsigned int v171; // ecx
  unsigned __int16 v172; // r8
  __int64 v173; // rsi
  __int64 v174; // rdx
  unsigned int v175; // ecx
  __int64 v176; // rdx
  _DWORD *v177; // rcx
  __int64 v178; // r8
  __int64 v179; // rax
  char *v180; // r15
  __int64 v181; // rax
  unsigned int *v182; // rcx
  __int64 v183; // r13
  unsigned int v184; // esi
  char *v185; // r13
  BOOL v186; // eax
  __int64 v187; // rcx
  bool v188; // zf
  unsigned __int16 v189; // dx
  unsigned __int16 v190; // dx
  unsigned __int64 v191; // r9
  unsigned int v192; // edx
  int v193; // eax
  int v194; // eax
  __int64 v195; // r13
  __int64 v196; // r12
  unsigned int v197; // esi
  __int64 v198; // r15
  BOOL v199; // eax
  unsigned int v200; // ecx
  bool v201; // zf
  unsigned __int16 v202; // dx
  unsigned __int16 v203; // dx
  __int64 v204; // rcx
  char *v205; // r8
  __int64 v206; // rdx
  _DWORD *v207; // rcx
  __int64 v208; // r8
  __int64 v209; // rax
  char *v210; // r13
  __int64 v211; // rax
  unsigned int *v212; // rcx
  __int64 v213; // r15
  unsigned int v214; // esi
  char *v215; // r15
  BOOL v216; // eax
  unsigned int v217; // ecx
  bool v218; // zf
  unsigned __int16 v219; // dx
  unsigned __int16 v220; // dx
  int v221; // eax
  int v222; // eax
  __int64 v223; // r13
  unsigned int v224; // esi
  __int64 v225; // r15
  BOOL v226; // eax
  unsigned int v227; // ecx
  __int64 v228; // rdx
  bool v229; // zf
  unsigned __int16 v230; // r8
  unsigned __int16 v231; // r8
  __int64 v232; // rcx
  unsigned int *v233; // r12
  unsigned __int64 v234; // r8
  signed __int64 v235; // rcx
  signed __int64 v236; // rax
  int v237; // r9d
  int v238; // r9d
  int v239; // r9d
  int v240; // r9d
  char *v241; // rcx
  int v242; // eax
  int v243; // eax
  __int64 v244; // r13
  unsigned int v245; // esi
  __int64 v246; // r15
  BOOL v247; // eax
  __int64 v248; // rcx
  bool v249; // zf
  unsigned __int16 v250; // dx
  unsigned __int16 v251; // dx
  unsigned __int16 *v252; // rsi
  __int64 v253; // r8
  unsigned int v254; // edx
  unsigned int v255; // ecx
  unsigned __int16 *v256; // rcx
  __int64 v257; // rdx
  _DWORD *v258; // rcx
  __int64 v259; // r8
  __int64 v260; // rax
  char *v261; // r13
  __int64 v262; // rax
  unsigned int *v263; // rcx
  __int64 v264; // r15
  unsigned int v265; // esi
  char *v266; // r15
  BOOL v267; // eax
  __int64 v268; // rcx
  unsigned __int16 v269; // dx
  unsigned __int16 v270; // dx
  unsigned __int64 v271; // r9
  unsigned int v272; // r8d
  unsigned int v273; // edx
  int v274; // eax
  int v275; // eax
  __int64 v276; // r13
  unsigned int v277; // esi
  __int64 v278; // r15
  BOOL v279; // eax
  __int64 v280; // rcx
  bool v281; // zf
  unsigned __int16 v282; // dx
  unsigned __int16 v283; // dx
  unsigned __int16 *v284; // rsi
  __int64 v285; // rdx
  unsigned int v286; // r8d
  unsigned __int16 v287; // cx
  unsigned int v288; // edx
  __int64 v289; // rdx
  _DWORD *v290; // rcx
  __int64 v291; // r8
  __int64 v292; // rax
  char *v293; // r13
  __int64 v294; // rax
  unsigned int *v295; // rcx
  __int64 v296; // r15
  unsigned int v297; // esi
  char *v298; // r15
  BOOL v299; // eax
  __int64 v300; // rcx
  unsigned __int16 v301; // dx
  unsigned __int16 v302; // dx
  char *v303; // rdx
  unsigned __int64 v304; // rcx
  unsigned int v305; // r9d
  unsigned __int16 v306; // cx
  unsigned int v307; // r8d
  PLONGLONG StartingLbn; // [rsp+20h] [rbp-F8h]
  PLONGLONG StartingLbna; // [rsp+20h] [rbp-F8h]
  PLONGLONG StartingLbnb; // [rsp+20h] [rbp-F8h]
  PLONGLONG StartingLbnc; // [rsp+20h] [rbp-F8h]
  PLONGLONG StartingLbnd; // [rsp+20h] [rbp-F8h]
  PLONGLONG StartingLbne; // [rsp+20h] [rbp-F8h]
  PLONGLONG SectorCountFromStartingLbn; // [rsp+28h] [rbp-F0h]
  PLONGLONG SectorCountFromStartingLbna; // [rsp+28h] [rbp-F0h]
  PLONGLONG SectorCountFromStartingLbnb; // [rsp+28h] [rbp-F0h]
  PLONGLONG SectorCountFromStartingLbnc; // [rsp+28h] [rbp-F0h]
  PULONG Index; // [rsp+30h] [rbp-E8h]
  PVOID v319; // [rsp+80h] [rbp-98h] BYREF
  int v320[2]; // [rsp+88h] [rbp-90h] BYREF
  __int64 v321; // [rsp+90h] [rbp-88h] BYREF
  ULONG v322; // [rsp+98h] [rbp-80h] BYREF
  __int64 v323; // [rsp+A0h] [rbp-78h] BYREF
  PULONG BitMapBuffer; // [rsp+A8h] [rbp-70h] BYREF
  LONGLONG Lbn; // [rsp+B0h] [rbp-68h] BYREF
  PULONG v326; // [rsp+B8h] [rbp-60h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+C0h] [rbp-58h] BYREF
  _RTL_BITMAP v328; // [rsp+D0h] [rbp-48h] BYREF
  LONGLONG SectorCountFromLbn[2]; // [rsp+E0h] [rbp-38h] BYREF
  __int64 v330; // [rsp+138h] [rbp+20h] BYREF

  v14 = (unsigned int)Size;
  v15 = (PVOID *)a10;
  *(_QWORD *)a10 = 0LL;
  v16 = (_QWORD *)pulResult;
  *(_QWORD *)pulResult = 0LL;
  if ( a4 > 15 )
  {
    if ( a4 <= 22 )
    {
      if ( a4 == 22 )
      {
        OpenAttributeForRestart(a1, a2, a3, &a9);
        PinAttributeForRestart(a1, a2, a3, 0, (__int64)v15, (__int64)&v326, (__int64)&a9);
        v233 = Src;
        v234 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 480);
        if ( ((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + (unsigned __int64)Src[1] + 7) >> 3) > v234 )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x1D001E13E2LL;
          goto LABEL_913;
        }
        RtlInitializeBitMap(&v328, v326, 8 * v234);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qqq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x13u,
            (__int64)&WPP_fbddc01d52dd343498621e28c1772e8a_Traceguids,
            a1,
            a2,
            &v328);
        }
        NtfsRestartClearBitsInBitMap(a1, &v328, *v233, v233[1]);
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
        {
          *(_QWORD *)(a2 + 296) += v233[1];
          v235 = *(_QWORD *)(a2 + 296);
          v236 = *(_QWORD *)(a2 + 8216);
          if ( v236 < v235 )
            _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8216), v235, v236);
          NtfsAddCachedRun(
            a1,
            *(_QWORD *)(a1 + 64),
            *v233
          + (unsigned __int64)(8
                             * ((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 480)))),
            v233[1],
            2);
        }
        return;
      }
      v151 = a4 - 16;
      if ( v151 )
      {
        v152 = v151 - 1;
        if ( v152 )
        {
          v153 = v152 - 1;
          if ( v153 )
          {
            v154 = v153 - 1;
            if ( v154 )
            {
              v155 = v154 - 1;
              if ( v155 )
              {
                if ( v155 != 1 )
                  return;
                OpenAttributeForRestart(a1, a2, a3, &a9);
                PinAttributeForRestart(a1, a2, a3, 0, (__int64)v15, (__int64)&BitMapBuffer, (__int64)&a9);
                v156 = Src;
                v157 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 480);
                if ( ((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9)
                   + ((*Src + (unsigned __int64)Src[1] + 7) >> 3) > v157 )
                {
                  if ( *v15 )
                  {
                    CcUnpinData(*v15);
                    *v15 = 0LL;
                  }
                  v22 = 0x1D001E1334LL;
                  goto LABEL_913;
                }
                RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v157);
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  WPP_SF_qqq(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0x12u,
                    (__int64)&WPP_fbddc01d52dd343498621e28c1772e8a_Traceguids,
                    a1,
                    a2,
                    &BitMapHeader);
                }
                NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, *v156, v156[1]);
                if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
                {
                  *(_QWORD *)(a2 + 296) -= v156[1];
                  v158 = *(_QWORD *)(a2 + 296);
                  v159 = *(_QWORD *)(a2 + 8208);
                  if ( v159 > v158 )
                    _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8208), v158, v159);
                  v160 = *v156
                       + (unsigned __int64)(8
                                          * ((*(unsigned __int16 *)(a3 + 20) << 9)
                                           + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 480))));
                  for ( i = *(__int64 **)(a2 + 1592); i != (__int64 *)(a2 + 1592); i = (__int64 *)*i )
                  {
                    if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(i + 2), v160, &Lbn, SectorCountFromLbn, 0LL, 0LL, 0LL)
                      && Lbn != -1 )
                    {
                      FsRtlRemoveBaseMcbEntry((PBASE_MCB)(i + 2), v160, v156[1]);
                      i[6] -= v156[1];
                      *(_QWORD *)(a2 + 304) -= v156[1];
                      if ( (i[7] & 0x20) != 0 )
                      {
                        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
                        *(_QWORD *)(a2 + 320) -= v156[1];
                        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
                      }
                      return;
                    }
                  }
                }
                return;
              }
              PinAttributeForRestart(a1, a2, a3, 0, (__int64)v15, (__int64)v320, (__int64)&a9);
              if ( **(_DWORD **)v320 == BaadSignature )
              {
                if ( *v15 )
                {
                  CcUnpinData(*v15);
                  *v15 = 0LL;
                }
                v22 = 0xC001E12FELL;
                goto LABEL_913;
              }
              if ( !a8 || **(_DWORD **)v320 != HoleSignature && *a8 > *(_QWORD *)(*(_QWORD *)v320 + 8LL) )
              {
                if ( a9 )
                  v162 = *a9;
                else
                  v162 = 0;
                if ( v162 != 1795 && (!a9 ? (v163 = 0) : (v163 = *a9), v163 != 1796)
                  || !NtfsCheckIndexBuffer((__int64)a9, *(__int64 *)v320, 0LL) )
                {
                  if ( *v15 )
                  {
                    CcUnpinData(*v15);
                    *v15 = 0LL;
                  }
                  v22 = 0xE001E12FFLL;
                  goto LABEL_913;
                }
                pulResult = *(_QWORD *)v320 + 24LL;
                a10 = *(unsigned int *)(*(_QWORD *)v320 + 24LL);
                v164 = a10 + 24;
                v165 = *(_QWORD *)v320 + 24LL + a10;
                v166 = EvaluateCurrentState((_DWORD **)&g_Feature_1027850555_61607569_FeatureDescriptorDetails);
                v167 = *(unsigned __int16 *)(a3 + 18);
                if ( v166 )
                {
                  v168 = v164 == (_DWORD)v167;
                  if ( v164 < (unsigned int)v167 )
                  {
                    v169 = a10;
                    do
                    {
                      if ( v169 >= *(_DWORD *)(pulResult + 4) )
                        break;
                      v170 = *(_WORD *)(v165 + 8);
                      if ( !v170 )
                        break;
                      if ( (*(_BYTE *)(v165 + 12) & 2) != 0 )
                        break;
                      v164 += v170;
                      v169 += v170;
                      v165 += v170;
                    }
                    while ( v164 < (unsigned int)v167 );
LABEL_490:
                    v168 = v164 == (_DWORD)v167;
                  }
                }
                else
                {
                  v168 = v164 == (_DWORD)v167;
                  if ( v164 < (unsigned int)v167 )
                  {
                    v171 = a10;
                    do
                    {
                      if ( v171 >= *(_DWORD *)(pulResult + 4) )
                        break;
                      v172 = *(_WORD *)(v165 + 8);
                      if ( !v172 )
                        break;
                      v164 += v172;
                      v171 += v172;
                      v165 += v172;
                    }
                    while ( v164 < (unsigned int)v167 );
                    goto LABEL_490;
                  }
                }
                if ( !v168 )
                {
                  if ( *v15 )
                  {
                    CcUnpinData(*v15);
                    *v15 = 0LL;
                  }
                  v22 = 0x19001E1302LL;
                  goto LABEL_913;
                }
                v173 = *(_QWORD *)v320 + v167;
                if ( RtlULongAdd(0x18u, *(_DWORD *)(pulResult + 8), (ULONG *)&pulResult) < 0 )
                {
                  if ( *v15 )
                  {
                    CcUnpinData(*v15);
                    *v15 = 0LL;
                  }
                  v22 = 0x104001E1305LL;
                  goto LABEL_913;
                }
                if ( (unsigned int)v14 < 0x38
                  || (v174 = *(unsigned __int16 *)(a3 + 18), v174 + 16 > (unsigned __int64)(unsigned int)pulResult)
                  || (v175 = *(unsigned __int16 *)(v173 + 8), v175 + (unsigned int)v174 > (unsigned int)pulResult)
                  || (*(_BYTE *)(v173 + 12) & 2) != 0
                  || v175 < 0x50
                  || *(_WORD *)(v173 + 10) < 0x40u )
                {
                  if ( *v15 )
                  {
                    CcUnpinData(*v15);
                    *v15 = 0LL;
                  }
                  v22 = 0x105001E1305LL;
                  goto LABEL_913;
                }
                v61 = (char *)(v173 + 24);
                goto LABEL_550;
              }
LABEL_641:
              v49 = *v15;
              if ( !*v15 )
                return;
              goto LABEL_642;
            }
            PinMftRecordForRestart(a1, a2, &v319);
            if ( *(_DWORD *)v319 == BaadSignature )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0xC001E12DBLL;
              goto LABEL_913;
            }
            if ( a8 && (*(_DWORD *)v319 == HoleSignature || *a8 <= *((_QWORD *)v319 + 1)) )
              goto LABEL_641;
            if ( !NtfsCheckFileRecord(a1, (__int64)v319, 0LL, 0LL, 0, &v330) )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0xD001E12DCLL;
              goto LABEL_913;
            }
            v176 = *((unsigned __int16 *)v319 + 10);
            v177 = (char *)v319 + v176;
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
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0x17001E12DDLL;
              goto LABEL_913;
            }
            v180 = (char *)v319 + v178;
            v181 = *(unsigned __int16 *)((char *)v319 + v178 + 20);
            v182 = (unsigned int *)((char *)v319 + v178 + v181 + 16);
            v183 = *v182;
            v184 = v183 + v181 + 16;
            v185 = (char *)v182 + v183;
            v186 = EvaluateCurrentState((_DWORD **)&g_Feature_1027850555_61607569_FeatureDescriptorDetails);
            v187 = *(unsigned __int16 *)(a3 + 18);
            if ( v186 )
            {
              v188 = v184 == (_DWORD)v187;
              if ( v184 < (unsigned int)v187 )
              {
                do
                {
                  if ( v184 >= *((_DWORD *)v180 + 1) )
                    break;
                  v189 = *((_WORD *)v185 + 4);
                  if ( !v189 )
                    break;
                  if ( (v185[12] & 2) != 0 )
                    break;
                  v184 += v189;
                  v185 += v189;
                }
                while ( v184 < (unsigned int)v187 );
LABEL_538:
                v188 = v184 == (_DWORD)v187;
              }
            }
            else
            {
              v188 = v184 == (_DWORD)v187;
              if ( v184 < (unsigned int)v187 )
              {
                do
                {
                  if ( v184 >= *((_DWORD *)v180 + 1) )
                    break;
                  v190 = *((_WORD *)v185 + 4);
                  if ( !v190 )
                    break;
                  v184 += v190;
                  v185 += v190;
                }
                while ( v184 < (unsigned int)v187 );
                goto LABEL_538;
              }
            }
            if ( !v188 )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0x18001E12E2LL;
              goto LABEL_913;
            }
            if ( (unsigned int)v14 < 0x38
              || (v191 = *((unsigned int *)v180 + 1), v187 + 16 > v191)
              || (v192 = *(unsigned __int16 *)&v180[v187 + 8], (unsigned int)v187 + v192 > (unsigned int)v191)
              || (v180[v187 + 12] & 2) != 0
              || v192 < 0x50
              || *(_WORD *)&v180[v187 + 10] < 0x40u )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0xF2001E12E5LL;
              goto LABEL_913;
            }
            v61 = &v180[v187 + 24];
LABEL_550:
            v60 = 56LL;
LABEL_677:
            v63 = Src;
            goto LABEL_678;
          }
          PinAttributeForRestart(a1, a2, a3, 0, (__int64)v15, (__int64)v320, (__int64)&a9);
          if ( **(_DWORD **)v320 == BaadSignature )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0xC001E12BDLL;
            goto LABEL_913;
          }
          if ( a8 && (**(_DWORD **)v320 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v320 + 8LL)) )
            goto LABEL_641;
          if ( a9 )
            v193 = *a9;
          else
            v193 = 0;
          if ( v193 != 1795 && (!a9 ? (v194 = 0) : (v194 = *a9), v194 != 1796)
            || !NtfsCheckIndexBuffer((__int64)a9, *(__int64 *)v320, 0LL) )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0xE001E12BELL;
            goto LABEL_913;
          }
          v195 = *(_QWORD *)v320 + 24LL;
          v196 = *(unsigned int *)(*(_QWORD *)v320 + 24LL);
          v197 = v196 + 24;
          v198 = v196 + *(_QWORD *)v320 + 24LL;
          v199 = EvaluateCurrentState((_DWORD **)&g_Feature_1027850555_61607569_FeatureDescriptorDetails);
          v200 = *(unsigned __int16 *)(a3 + 18);
          if ( v199 )
          {
            v201 = v197 == v200;
            if ( v197 < v200 )
            {
              do
              {
                if ( (unsigned int)v196 >= *(_DWORD *)(v195 + 4) )
                  break;
                v202 = *(_WORD *)(v198 + 8);
                if ( !v202 )
                  break;
                if ( (*(_BYTE *)(v198 + 12) & 2) != 0 )
                  break;
                v197 += v202;
                LODWORD(v196) = v202 + (_DWORD)v196;
                v198 += v202;
              }
              while ( v197 < v200 );
LABEL_587:
              v201 = v197 == v200;
            }
          }
          else
          {
            v201 = v197 == v200;
            if ( v197 < v200 )
            {
              do
              {
                if ( (unsigned int)v196 >= *(_DWORD *)(v195 + 4) )
                  break;
                v203 = *(_WORD *)(v198 + 8);
                if ( !v203 )
                  break;
                v197 += v203;
                LODWORD(v196) = v203 + (_DWORD)v196;
                v198 += v203;
              }
              while ( v197 < v200 );
              goto LABEL_587;
            }
          }
          if ( !v201 )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0x19001E12C1LL;
            goto LABEL_913;
          }
          v204 = *(_QWORD *)v320;
          *(_QWORD *)pulResult = *(_QWORD *)v320 + 8LL;
          v205 = (char *)(v204 + *(unsigned __int16 *)(a3 + 18));
LABEL_630:
          *(_QWORD *)&v205[*((unsigned __int16 *)v205 + 4) - 8] = *(_QWORD *)Src;
          return;
        }
        PinMftRecordForRestart(a1, a2, &v319);
        if ( *(_DWORD *)v319 == BaadSignature )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0xC001E1298LL;
          goto LABEL_913;
        }
        if ( a8 && (*(_DWORD *)v319 == HoleSignature || *a8 <= *((_QWORD *)v319 + 1)) )
        {
          v49 = *v15;
          if ( !*v15 )
            return;
          goto LABEL_642;
        }
        if ( !NtfsCheckFileRecord(a1, (__int64)v319, 0LL, 0LL, 0, &v330) )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0xD001E1299LL;
          goto LABEL_913;
        }
        v206 = *((unsigned __int16 *)v319 + 10);
        v207 = (char *)v319 + v206;
        v208 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v206 < (unsigned int)v208 )
        {
          if ( *v207 == -1 )
            break;
          v209 = (unsigned int)v207[1];
          if ( !(_DWORD)v209 )
            break;
          LODWORD(v206) = v209 + v206;
          v207 = (_DWORD *)((char *)v207 + v209);
        }
        if ( (_DWORD)v206 != (_DWORD)v208 || *v207 != 144 )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x17001E129ALL;
          goto LABEL_913;
        }
        v210 = (char *)v319 + v208;
        v211 = *(unsigned __int16 *)((char *)v319 + v208 + 20);
        v212 = (unsigned int *)((char *)v319 + v208 + v211 + 16);
        v213 = *v212;
        v214 = v213 + v211 + 16;
        v215 = (char *)v212 + v213;
        v216 = EvaluateCurrentState((_DWORD **)&g_Feature_1027850555_61607569_FeatureDescriptorDetails);
        v217 = *(unsigned __int16 *)(a3 + 18);
        if ( v216 )
        {
          v218 = v214 == v217;
          if ( v214 < v217 )
          {
            do
            {
              if ( v214 >= *((_DWORD *)v210 + 1) )
                break;
              v219 = *((_WORD *)v215 + 4);
              if ( !v219 )
                break;
              if ( (v215[12] & 2) != 0 )
                break;
              v214 += v219;
              v215 += v219;
            }
            while ( v214 < v217 );
LABEL_624:
            v218 = v214 == v217;
          }
        }
        else
        {
          v218 = v214 == v217;
          if ( v214 < v217 )
          {
            do
            {
              if ( v214 >= *((_DWORD *)v210 + 1) )
                break;
              v220 = *((_WORD *)v215 + 4);
              if ( !v220 )
                break;
              v214 += v220;
              v215 += v220;
            }
            while ( v214 < v217 );
            goto LABEL_624;
          }
        }
        if ( !v218 )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x18001E12A0LL;
          goto LABEL_913;
        }
        *(_QWORD *)pulResult = (char *)v319 + 8;
        v205 = &v210[*(unsigned __int16 *)(a3 + 18)];
        goto LABEL_630;
      }
      PinAttributeForRestart(a1, a2, a3, 0, (__int64)v15, (__int64)v320, (__int64)&a9);
      if ( **(_DWORD **)v320 == BaadSignature )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0xC001E1277LL;
        goto LABEL_913;
      }
      if ( a8 && (**(_DWORD **)v320 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v320 + 8LL)) )
        goto LABEL_641;
      if ( a9 )
        v221 = *a9;
      else
        v221 = 0;
      if ( v221 != 1795 && (!a9 ? (v222 = 0) : (v222 = *a9), v222 != 1796)
        || !NtfsCheckIndexBuffer((__int64)a9, *(__int64 *)v320, 0LL) )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0xE001E1278LL;
        goto LABEL_913;
      }
      a10 = *(_QWORD *)v320 + 24LL;
      v223 = *(unsigned int *)(*(_QWORD *)v320 + 24LL);
      v224 = v223 + 24;
      v225 = *(_QWORD *)v320 + 24LL + v223;
      v226 = EvaluateCurrentState((_DWORD **)&g_Feature_1027850555_61607569_FeatureDescriptorDetails);
      v227 = *(unsigned __int16 *)(a3 + 18);
      v228 = a10;
      if ( v226 )
      {
        v229 = v224 == v227;
        if ( v224 < v227 )
        {
          do
          {
            if ( (unsigned int)v223 >= *(_DWORD *)(a10 + 4) )
              break;
            v230 = *(_WORD *)(v225 + 8);
            if ( !v230 )
              break;
            if ( (*(_BYTE *)(v225 + 12) & 2) != 0 )
              break;
            v224 += v230;
            LODWORD(v223) = v230 + (_DWORD)v223;
            v225 += v230;
          }
          while ( v224 < v227 );
LABEL_666:
          v229 = v224 == v227;
        }
      }
      else
      {
        v229 = v224 == v227;
        if ( v224 < v227 )
        {
          do
          {
            if ( (unsigned int)v223 >= *(_DWORD *)(a10 + 4) )
              break;
            v231 = *(_WORD *)(v225 + 8);
            if ( !v231 )
              break;
            v224 += v231;
            LODWORD(v223) = v231 + (_DWORD)v223;
            v225 += v231;
          }
          while ( v224 < v227 );
          goto LABEL_666;
        }
      }
      if ( !v229 )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x19001E127BLL;
        goto LABEL_913;
      }
      if ( (unsigned int)v14 + v227 > *(_DWORD *)(a10 + 8) + 24 )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x1C001E127CLL;
        goto LABEL_913;
      }
      v232 = *(_QWORD *)v320;
      *(_QWORD *)pulResult = *(_QWORD *)v320 + 8LL;
      v61 = (char *)(*(unsigned __int16 *)(a3 + 18) + v232);
      *(_DWORD *)(v228 + 4) = v14 + (_DWORD)v61 - v228;
      goto LABEL_676;
    }
    v237 = a4 - 33;
    if ( !v237 )
    {
      PinMftRecordForRestart(a1, a2, &v319);
      if ( *(_DWORD *)v319 == BaadSignature )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0xC001E1443LL;
        goto LABEL_913;
      }
      if ( a8 && (*(_DWORD *)v319 == HoleSignature || *a8 <= *((_QWORD *)v319 + 1)) )
        goto LABEL_114;
      if ( !NtfsCheckFileRecord(a1, (__int64)v319, 0LL, 0LL, 0, &v330) )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0xD001E1444LL;
        goto LABEL_913;
      }
      v289 = *((unsigned __int16 *)v319 + 10);
      v290 = (char *)v319 + v289;
      v291 = *(unsigned __int16 *)(a3 + 16);
      while ( (unsigned int)v289 < (unsigned int)v291 )
      {
        if ( *v290 == -1 )
          break;
        v292 = (unsigned int)v290[1];
        if ( !(_DWORD)v292 )
          break;
        LODWORD(v289) = v292 + v289;
        v290 = (_DWORD *)((char *)v290 + v292);
      }
      if ( (_DWORD)v289 != (_DWORD)v291 || *v290 != 144 )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x17001E1445LL;
        goto LABEL_913;
      }
      v293 = (char *)v319 + v291;
      v294 = *(unsigned __int16 *)((char *)v319 + v291 + 20);
      v295 = (unsigned int *)((char *)v319 + v291 + v294 + 16);
      v296 = *v295;
      v297 = v296 + v294 + 16;
      v298 = (char *)v295 + v296;
      v299 = EvaluateCurrentState((_DWORD **)&g_Feature_1027850555_61607569_FeatureDescriptorDetails);
      v300 = *(unsigned __int16 *)(a3 + 18);
      if ( v299 )
      {
        for ( ; v297 < (unsigned int)v300; v298 += v301 )
        {
          if ( v297 >= *((_DWORD *)v293 + 1) )
            break;
          v301 = *((_WORD *)v298 + 4);
          if ( !v301 )
            break;
          if ( (v298[12] & 2) != 0 )
            break;
          v297 += v301;
        }
      }
      else
      {
        for ( ; v297 < (unsigned int)v300; v298 += v302 )
        {
          if ( v297 >= *((_DWORD *)v293 + 1) )
            break;
          v302 = *((_WORD *)v298 + 4);
          if ( !v302 )
            break;
          v297 += v302;
        }
      }
      if ( v297 != (_DWORD)v300 )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x18001E144ALL;
        goto LABEL_913;
      }
      v303 = &v293[v300];
      v304 = *((unsigned int *)v293 + 1);
      if ( (unsigned __int64)*(unsigned __int16 *)(a3 + 18) + 16 > v304
        || (v305 = *((unsigned __int16 *)v303 + 4), v305 + *(unsigned __int16 *)(a3 + 18) > (unsigned int)v304)
        || (v303[12] & 2) != 0
        || (v306 = *(_WORD *)v303, *(_WORD *)v303 < 0x10u)
        || (v307 = *((unsigned __int16 *)v303 + 1), v307 + v306 > v305)
        || (unsigned int)v14 > v307 )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x8A001E144DLL;
        goto LABEL_913;
      }
      v61 = &v303[v306];
      goto LABEL_676;
    }
    v238 = v237 - 1;
    if ( v238 )
    {
      v239 = v238 - 1;
      if ( !v239 )
      {
        PinMftRecordForRestart(a1, a2, &v319);
        if ( *(_DWORD *)v319 == BaadSignature )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0xC001E1482LL;
          goto LABEL_913;
        }
        if ( a8 && (*(_DWORD *)v319 == HoleSignature || *a8 <= *((_QWORD *)v319 + 1)) )
          goto LABEL_114;
        if ( !NtfsCheckFileRecord(a1, (__int64)v319, 0LL, 0LL, 0, &v330) )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0xD001E1483LL;
          goto LABEL_913;
        }
        v257 = *((unsigned __int16 *)v319 + 10);
        v258 = (char *)v319 + v257;
        v259 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v257 < (unsigned int)v259 )
        {
          if ( *v258 == -1 )
            break;
          v260 = (unsigned int)v258[1];
          if ( !(_DWORD)v260 )
            break;
          LODWORD(v257) = v260 + v257;
          v258 = (_DWORD *)((char *)v258 + v260);
        }
        if ( (_DWORD)v257 != (_DWORD)v259 || *v258 != 144 )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x17001E1484LL;
          goto LABEL_913;
        }
        v261 = (char *)v319 + v259;
        v262 = *(unsigned __int16 *)((char *)v319 + v259 + 20);
        v263 = (unsigned int *)((char *)v319 + v259 + v262 + 16);
        v264 = *v263;
        v265 = v264 + v262 + 16;
        v266 = (char *)v263 + v264;
        v267 = EvaluateCurrentState((_DWORD **)&g_Feature_1027850555_61607569_FeatureDescriptorDetails);
        v268 = *(unsigned __int16 *)(a3 + 18);
        if ( v267 )
        {
          for ( ; v265 < (unsigned int)v268; v266 += v269 )
          {
            if ( v265 >= *((_DWORD *)v261 + 1) )
              break;
            v269 = *((_WORD *)v266 + 4);
            if ( !v269 )
              break;
            if ( (v266[12] & 2) != 0 )
              break;
            v265 += v269;
          }
        }
        else
        {
          for ( ; v265 < (unsigned int)v268; v266 += v270 )
          {
            if ( v265 >= *((_DWORD *)v261 + 1) )
              break;
            v270 = *((_WORD *)v266 + 4);
            if ( !v270 )
              break;
            v265 += v270;
          }
        }
        if ( v265 != (_DWORD)v268 )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x18001E1489LL;
          goto LABEL_913;
        }
        if ( (unsigned int)v14 < 4 )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x1E001E148ALL;
          goto LABEL_913;
        }
        v256 = (unsigned __int16 *)&v261[v268];
        v271 = *((unsigned int *)v261 + 1);
        if ( (unsigned __int64)*(unsigned __int16 *)(a3 + 18) + 16 > v271
          || (v272 = v256[4], v272 + *(unsigned __int16 *)(a3 + 18) > (unsigned int)v271)
          || (v256[6] & 2) != 0
          || *v256 < 0x10u
          || (v273 = v256[1], v273 + *v256 > v272)
          || (unsigned int)v14 > v273 )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x8A001E148DLL;
          goto LABEL_913;
        }
LABEL_811:
        NtOfsRestartUpdateRelativeDataInIndex(v256, Src, v14);
        return;
      }
      v240 = v239 - 1;
      if ( v240 )
      {
        if ( v240 != 1 )
          return;
        PinMftRecordForRestart(a1, a2, &v319);
        v241 = (char *)v319;
        if ( *(_DWORD *)v319 == BaadSignature )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0xC001E14BCLL;
          goto LABEL_913;
        }
        if ( !a8 || *(_DWORD *)v319 != HoleSignature && *a8 > *((_QWORD *)v319 + 1) )
        {
          if ( *((_DWORD *)v319 + 6) > (unsigned int)*(unsigned __int16 *)(a3 + 16) )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x11001E14BDLL);
            v241 = (char *)v319;
          }
          if ( (unsigned int)v14 + *(unsigned __int16 *)(a3 + 16) <= *(_DWORD *)(a2 + 352) )
          {
            *v16 = v241 + 8;
            NtfsRestartZeroEndOfFileRecord((__int64)v241, *(unsigned __int16 *)(a3 + 16), v14);
            return;
          }
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0xF001E14BELL;
          goto LABEL_913;
        }
        goto LABEL_114;
      }
      PinAttributeForRestart(a1, a2, a3, 0, (__int64)v15, (__int64)v320, (__int64)&a9);
      if ( **(_DWORD **)v320 == BaadSignature )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0xC001E149ELL;
        goto LABEL_913;
      }
      if ( a8 && (**(_DWORD **)v320 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v320 + 8LL)) )
      {
LABEL_114:
        v49 = *v15;
        if ( !*v15 )
          return;
LABEL_642:
        CcUnpinData(v49);
        *v15 = 0LL;
        return;
      }
      if ( a9 )
        v242 = *a9;
      else
        v242 = 0;
      if ( v242 != 1795 && (!a9 ? (v243 = 0) : (v243 = *a9), v243 != 1796)
        || !NtfsCheckIndexBuffer((__int64)a9, *(__int64 *)v320, 0LL) )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0xE001E149FLL;
        goto LABEL_913;
      }
      pulResult = *(_QWORD *)v320 + 24LL;
      v244 = *(unsigned int *)(*(_QWORD *)v320 + 24LL);
      v245 = v244 + 24;
      v246 = *(_QWORD *)v320 + 24LL + v244;
      v247 = EvaluateCurrentState((_DWORD **)&g_Feature_1027850555_61607569_FeatureDescriptorDetails);
      v248 = *(unsigned __int16 *)(a3 + 18);
      if ( v247 )
      {
        v249 = v245 == (_DWORD)v248;
        if ( v245 < (unsigned int)v248 )
        {
          do
          {
            if ( (unsigned int)v244 >= *(_DWORD *)(pulResult + 4) )
              break;
            v250 = *(_WORD *)(v246 + 8);
            if ( !v250 )
              break;
            if ( (*(_BYTE *)(v246 + 12) & 2) != 0 )
              break;
            v245 += v250;
            LODWORD(v244) = v250 + (_DWORD)v244;
            v246 += v250;
          }
          while ( v245 < (unsigned int)v248 );
LABEL_745:
          v249 = v245 == (_DWORD)v248;
        }
      }
      else
      {
        v249 = v245 == (_DWORD)v248;
        if ( v245 < (unsigned int)v248 )
        {
          do
          {
            if ( (unsigned int)v244 >= *(_DWORD *)(pulResult + 4) )
              break;
            v251 = *(_WORD *)(v246 + 8);
            if ( !v251 )
              break;
            v245 += v251;
            LODWORD(v244) = v251 + (_DWORD)v244;
            v246 += v251;
          }
          while ( v245 < (unsigned int)v248 );
          goto LABEL_745;
        }
      }
      if ( !v249 )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x19001E14A2LL;
        goto LABEL_913;
      }
      if ( (unsigned int)v14 < 4 )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x1E001E14A3LL;
        goto LABEL_913;
      }
      v252 = (unsigned __int16 *)(*(_QWORD *)v320 + v248);
      if ( RtlULongAdd(0x18u, *(_DWORD *)(pulResult + 8), (ULONG *)&a10) < 0 )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x74001E14A6LL;
        goto LABEL_913;
      }
      v253 = *(unsigned __int16 *)(a3 + 18);
      if ( v253 + 16 > (unsigned __int64)(unsigned int)a10
        || (v254 = v252[4], v254 + (unsigned int)v253 > (unsigned int)a10)
        || (v252[6] & 2) != 0
        || *v252 < 0x10u
        || (v255 = v252[1], v255 + *v252 > v254)
        || (unsigned int)v14 > v255 )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x75001E14A6LL;
        goto LABEL_913;
      }
      v256 = v252;
      goto LABEL_811;
    }
    PinAttributeForRestart(a1, a2, a3, 0, (__int64)v15, (__int64)v320, (__int64)&a9);
    if ( **(_DWORD **)v320 == BaadSignature )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0xC001E1465LL;
      goto LABEL_913;
    }
    if ( a8 && (**(_DWORD **)v320 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v320 + 8LL)) )
      goto LABEL_114;
    if ( a9 )
      v274 = *a9;
    else
      v274 = 0;
    if ( v274 != 1795 && (!a9 ? (v275 = 0) : (v275 = *a9), v275 != 1796)
      || !NtfsCheckIndexBuffer((__int64)a9, *(__int64 *)v320, 0LL) )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0xE001E1466LL;
      goto LABEL_913;
    }
    pulResult = *(_QWORD *)v320 + 24LL;
    v276 = *(unsigned int *)(*(_QWORD *)v320 + 24LL);
    v277 = v276 + 24;
    v278 = *(_QWORD *)v320 + 24LL + v276;
    v279 = EvaluateCurrentState((_DWORD **)&g_Feature_1027850555_61607569_FeatureDescriptorDetails);
    v280 = *(unsigned __int16 *)(a3 + 18);
    if ( v279 )
    {
      v281 = v277 == (_DWORD)v280;
      if ( v277 < (unsigned int)v280 )
      {
        do
        {
          if ( (unsigned int)v276 >= *(_DWORD *)(pulResult + 4) )
            break;
          v282 = *(_WORD *)(v278 + 8);
          if ( !v282 )
            break;
          if ( (*(_BYTE *)(v278 + 12) & 2) != 0 )
            break;
          v277 += v282;
          LODWORD(v276) = v282 + (_DWORD)v276;
          v278 += v282;
        }
        while ( v277 < (unsigned int)v280 );
LABEL_848:
        v281 = v277 == (_DWORD)v280;
      }
    }
    else
    {
      v281 = v277 == (_DWORD)v280;
      if ( v277 < (unsigned int)v280 )
      {
        do
        {
          if ( (unsigned int)v276 >= *(_DWORD *)(pulResult + 4) )
            break;
          v283 = *(_WORD *)(v278 + 8);
          if ( !v283 )
            break;
          v277 += v283;
          LODWORD(v276) = v283 + (_DWORD)v276;
          v278 += v283;
        }
        while ( v277 < (unsigned int)v280 );
        goto LABEL_848;
      }
    }
    if ( !v281 )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0x19001E1469LL;
      goto LABEL_913;
    }
    v284 = (unsigned __int16 *)(*(_QWORD *)v320 + v280);
    if ( RtlULongAdd(0x18u, *(_DWORD *)(pulResult + 8), &v322) < 0 )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0x74001E146CLL;
      goto LABEL_913;
    }
    v285 = *(unsigned __int16 *)(a3 + 18);
    if ( v285 + 16 > (unsigned __int64)v322
      || (v286 = v284[4], v286 + (unsigned int)v285 > v322)
      || (v284[6] & 2) != 0
      || (v287 = *v284, *v284 < 0x10u)
      || (v288 = v284[1], v288 + v287 > v286)
      || (unsigned int)v14 > v288 )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0x75001E146CLL;
      goto LABEL_913;
    }
    v61 = (char *)v284 + v287;
LABEL_676:
    v60 = v14;
    goto LABEL_677;
  }
  if ( a4 == 15 )
  {
    PinAttributeForRestart(a1, a2, a3, 0, (__int64)v15, (__int64)v320, (__int64)&a9);
    if ( **(_DWORD **)v320 == BaadSignature )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0xC001E125ALL;
      goto LABEL_913;
    }
    if ( a8 && (**(_DWORD **)v320 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v320 + 8LL)) )
      goto LABEL_114;
    if ( a9 )
      v136 = *a9;
    else
      v136 = 0;
    if ( v136 != 1795 && (!a9 ? (v137 = 0) : (v137 = *a9), v137 != 1796)
      || !NtfsCheckIndexBuffer((__int64)a9, *(__int64 *)v320, 0LL) )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0xE001E125BLL;
      goto LABEL_913;
    }
    v138 = *(_QWORD *)v320 + 24LL;
    v139 = *(unsigned int *)(*(_QWORD *)v320 + 24LL);
    v140 = v139 + 24;
    v141 = v139 + *(_QWORD *)v320 + 24LL;
    v142 = EvaluateCurrentState((_DWORD **)&g_Feature_1027850555_61607569_FeatureDescriptorDetails);
    v143 = *(unsigned __int16 *)(a3 + 18);
    if ( v142 )
    {
      v144 = v140 == (_DWORD)v143;
      if ( v140 < (unsigned int)v143 )
      {
        do
        {
          if ( (unsigned int)v139 >= *(_DWORD *)(v138 + 4) )
            break;
          v145 = *(_WORD *)(v141 + 8);
          if ( !v145 )
            break;
          if ( (*(_BYTE *)(v141 + 12) & 2) != 0 )
            break;
          v140 += v145;
          LODWORD(v139) = v145 + (_DWORD)v139;
          v141 += v145;
        }
        while ( v140 < (unsigned int)v143 );
LABEL_423:
        v144 = v140 == (_DWORD)v143;
      }
    }
    else
    {
      v144 = v140 == (_DWORD)v143;
      if ( v140 < (unsigned int)v143 )
      {
        do
        {
          if ( (unsigned int)v139 >= *(_DWORD *)(v138 + 4) )
            break;
          v146 = *(_WORD *)(v141 + 8);
          if ( !v146 )
            break;
          v140 += v146;
          LODWORD(v139) = v146 + (_DWORD)v139;
          v141 += v146;
        }
        while ( v140 < (unsigned int)v143 );
        goto LABEL_423;
      }
    }
    if ( v144 )
    {
      v147 = *(_QWORD *)v320;
      v148 = (unsigned __int16 *)(*(_QWORD *)v320 + v143);
      *(_QWORD *)pulResult = *(_QWORD *)v320 + 8LL;
      v149 = v147 + 24;
      v150 = v148[4];
      memmove(v148, (char *)v148 + v150, v147 + 24 + *(unsigned int *)(v147 + 28) - ((_QWORD)v148 + v150));
      *(_DWORD *)(v149 + 4) -= v150;
      return;
    }
    if ( *v15 )
    {
      CcUnpinData(*v15);
      *v15 = 0LL;
    }
    v22 = 0x19001E125ELL;
    goto LABEL_913;
  }
  if ( a4 > 8 )
  {
    v64 = a4 - 9;
    if ( v64 )
    {
      v65 = v64 - 2;
      if ( !v65 )
      {
        PinMftRecordForRestart(a1, a2, &v319);
        if ( *(_DWORD *)v319 == BaadSignature )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0xC001E1195LL;
          goto LABEL_913;
        }
        if ( !a8 || *(_DWORD *)v319 != HoleSignature && *a8 > *((_QWORD *)v319 + 1) )
        {
          if ( !NtfsCheckFileRecord(a1, (__int64)v319, 0LL, 0LL, 0, &v330) )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0xD001E1196LL;
            goto LABEL_913;
          }
          v116 = v319;
          v117 = *((unsigned __int16 *)v319 + 10);
          v118 = (char *)v319 + v117;
          v119 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v117 < (unsigned int)v119 )
          {
            if ( *v118 == -1 )
              break;
            v120 = (unsigned int)v118[1];
            if ( !(_DWORD)v120 )
              break;
            LODWORD(v117) = v120 + v117;
            v118 = (_DWORD *)((char *)v118 + v120);
          }
          if ( (_DWORD)v117 != (_DWORD)v119 || *v118 == -1 )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0x10001E1197LL;
            goto LABEL_913;
          }
          if ( !*((_BYTE *)v319 + v119 + 8) )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0x16001E1198LL;
            goto LABEL_913;
          }
          *v16 = (char *)v319 + 8;
          v121 = (_QWORD *)((char *)v116 + *(unsigned __int16 *)(a3 + 16));
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(SectorCountFromStartingLbnb) = v116[11];
            LODWORD(StartingLbnd) = *((unsigned __int16 *)v116 + 21);
            WPP_SF_qDLiiiiiiiii(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              17LL,
              (__int64)&WPP_fbddc01d52dd343498621e28c1772e8a_Traceguids,
              a1,
              StartingLbnd,
              SectorCountFromStartingLbnb,
              *((_QWORD *)v116 + 4) & 0xFFFFFFFFFFFFLL,
              v121[5],
              v121[6],
              v121[7],
              v121[8],
              *(_QWORD *)Src,
              *((_QWORD *)Src + 2),
              *((_QWORD *)Src + 1),
              *((_QWORD *)Src + 3));
          }
          v122 = Src;
          v121[5] = *(_QWORD *)Src;
          v121[6] = *((_QWORD *)v122 + 2);
          v121[7] = *((_QWORD *)v122 + 1);
          if ( (unsigned int)v14 >= 0x20 )
            v121[8] = *((_QWORD *)v122 + 3);
          return;
        }
        goto LABEL_114;
      }
      v66 = v65 - 1;
      if ( v66 )
      {
        v67 = v66 - 1;
        if ( v67 )
        {
          if ( v67 != 1 )
            return;
          PinAttributeForRestart(a1, a2, a3, 0, (__int64)v15, (__int64)v320, (__int64)&a9);
          if ( **(_DWORD **)v320 == BaadSignature )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0xC001E1235LL;
            goto LABEL_913;
          }
          if ( a8 && (**(_DWORD **)v320 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v320 + 8LL)) )
            goto LABEL_114;
          if ( a9 )
            v68 = *a9;
          else
            v68 = 0;
          if ( v68 != 1795 && (!a9 ? (v69 = 0) : (v69 = *a9), v69 != 1796)
            || !NtfsCheckIndexBuffer((__int64)a9, *(__int64 *)v320, 0LL) )
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0xE001E1236LL;
            goto LABEL_913;
          }
          v70 = *(_QWORD *)v320 + 24LL;
          v71 = *(unsigned int *)(*(_QWORD *)v320 + 24LL);
          v72 = v71 + 24;
          v73 = v71 + *(_QWORD *)v320 + 24LL;
          v74 = EvaluateCurrentState((_DWORD **)&g_Feature_1027850555_61607569_FeatureDescriptorDetails);
          v75 = *(unsigned __int16 *)(a3 + 18);
          if ( v74 )
          {
            v76 = v72 == v75;
            if ( v72 >= v75 )
              goto LABEL_210;
            do
            {
              if ( (unsigned int)v71 >= *(_DWORD *)(v70 + 4) )
                break;
              v77 = *(_WORD *)(v73 + 8);
              if ( !v77 )
                break;
              if ( (*(_BYTE *)(v73 + 12) & 2) != 0 )
                break;
              v72 += v77;
              LODWORD(v71) = v77 + (_DWORD)v71;
              v73 += v77;
            }
            while ( v72 < v75 );
          }
          else
          {
            v76 = v72 == v75;
            if ( v72 >= v75 )
              goto LABEL_210;
            do
            {
              if ( (unsigned int)v71 >= *(_DWORD *)(v70 + 4) )
                break;
              v78 = *(_WORD *)(v73 + 8);
              if ( !v78 )
                break;
              v72 += v78;
              LODWORD(v71) = v78 + (_DWORD)v71;
              v73 += v78;
            }
            while ( v72 < v75 );
          }
          v76 = v72 == v75;
LABEL_210:
          if ( v76 )
          {
            v79 = (const void **)Src;
            v80 = *((unsigned __int16 *)Src + 4);
            if ( (unsigned __int64)Src + v80 > a3 + (unsigned __int64)a7
              || (unsigned int)v80 > *(_DWORD *)(v70 + 8) - *(_DWORD *)(v70 + 4) )
            {
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0x1B001E123CLL;
            }
            else
            {
              if ( *((__int16 *)Src + 6) >= 0 )
              {
                v81 = *(_QWORD *)v320;
                *(_QWORD *)pulResult = *(_QWORD *)v320 + 8LL;
                NtfsRestartInsertSimpleAllocation(v79, v81, (_WORD *)(v81 + *(unsigned __int16 *)(a3 + 18)));
                return;
              }
              if ( *v15 )
              {
                CcUnpinData(*v15);
                *v15 = 0LL;
              }
              v22 = 0x23E001E123ELL;
            }
          }
          else
          {
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0x19001E123BLL;
          }
          goto LABEL_913;
        }
        PinMftRecordForRestart(a1, a2, &v319);
        if ( *(_DWORD *)v319 == BaadSignature )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0xC001E1204LL;
          goto LABEL_913;
        }
        if ( a8 && (*(_DWORD *)v319 == HoleSignature || *a8 <= *((_QWORD *)v319 + 1)) )
          goto LABEL_114;
        if ( !NtfsCheckFileRecord(a1, (__int64)v319, 0LL, 0LL, 0, &v330) )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0xD001E1205LL;
          goto LABEL_913;
        }
        v82 = *((unsigned __int16 *)v319 + 10);
        v83 = (char *)v319 + v82;
        v84 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v82 < (unsigned int)v84 )
        {
          if ( *v83 == -1 )
            break;
          v85 = (unsigned int)v83[1];
          if ( !(_DWORD)v85 )
            break;
          LODWORD(v82) = v85 + v82;
          v83 = (_DWORD *)((char *)v83 + v85);
        }
        if ( (_DWORD)v82 != (_DWORD)v84 || *v83 != 144 )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x17001E1206LL;
          goto LABEL_913;
        }
        v86 = (char *)v319 + v84;
        v87 = *(unsigned __int16 *)((char *)v319 + v84 + 20);
        v88 = (unsigned int *)((char *)v319 + v84 + v87 + 16);
        v89 = *v88;
        v90 = v89 + v87 + 16;
        v91 = (char *)v88 + v89;
        v92 = EvaluateCurrentState((_DWORD **)&g_Feature_1027850555_61607569_FeatureDescriptorDetails);
        v93 = *(unsigned __int16 *)(a3 + 18);
        if ( v92 )
        {
          v94 = v90 == v93;
          if ( v90 >= v93 )
            goto LABEL_254;
          do
          {
            if ( v90 >= *((_DWORD *)v86 + 1) )
              break;
            v95 = *((_WORD *)v91 + 4);
            if ( !v95 )
              break;
            if ( (v91[12] & 2) != 0 )
              break;
            v90 += v95;
            v91 += v95;
          }
          while ( v90 < v93 );
        }
        else
        {
          v94 = v90 == v93;
          if ( v90 >= v93 )
            goto LABEL_254;
          do
          {
            if ( v90 >= *((_DWORD *)v86 + 1) )
              break;
            v96 = *((_WORD *)v91 + 4);
            if ( !v96 )
              break;
            v90 += v96;
            v91 += v96;
          }
          while ( v90 < v93 );
        }
        v94 = v90 == v93;
LABEL_254:
        if ( v94 )
        {
          v97 = (int)v319;
          *(_QWORD *)pulResult = (char *)v319 + 8;
          if ( (unsigned __int8)NtfsRestartDeleteSimpleRoot(
                                  a1,
                                  (unsigned __int16 *)&v86[*(unsigned __int16 *)(a3 + 18)],
                                  v97,
                                  (__int64)v86,
                                  1) )
            return;
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x167001E121ELL;
        }
        else
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x18001E120CLL;
        }
        goto LABEL_913;
      }
      PinMftRecordForRestart(a1, a2, &v319);
      if ( *(_DWORD *)v319 == BaadSignature )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0xC001E11D3LL;
        goto LABEL_913;
      }
      if ( a8 && (*(_DWORD *)v319 == HoleSignature || *a8 <= *((_QWORD *)v319 + 1)) )
        goto LABEL_114;
      if ( !NtfsCheckFileRecord(a1, (__int64)v319, 0LL, 0LL, 0, &v330) )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0xD001E11D4LL;
        goto LABEL_913;
      }
      v98 = *((unsigned __int16 *)v319 + 10);
      v99 = (char *)v319 + v98;
      v100 = *(unsigned __int16 *)(a3 + 16);
      while ( (unsigned int)v98 < (unsigned int)v100 )
      {
        if ( *v99 == -1 )
          break;
        v101 = (unsigned int)v99[1];
        if ( !(_DWORD)v101 )
          break;
        LODWORD(v98) = v101 + v98;
        v99 = (_DWORD *)((char *)v99 + v101);
      }
      if ( (_DWORD)v98 != (_DWORD)v100 || *v99 != 144 )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x17001E11D5LL;
        goto LABEL_913;
      }
      v102 = (char *)v319 + v100;
      v103 = *(unsigned __int16 *)((char *)v319 + v100 + 20);
      v104 = (unsigned int *)((char *)v319 + v100 + v103 + 16);
      v105 = *v104;
      v106 = v105 + v103 + 16;
      v107 = (char *)v104 + v105;
      v108 = EvaluateCurrentState((_DWORD **)&g_Feature_1027850555_61607569_FeatureDescriptorDetails);
      v109 = *(unsigned __int16 *)(a3 + 18);
      if ( v108 )
      {
        v110 = v106 == v109;
        if ( v106 >= v109 )
          goto LABEL_295;
        do
        {
          if ( v106 >= *((_DWORD *)v102 + 1) )
            break;
          v111 = *((_WORD *)v107 + 4);
          if ( !v111 )
            break;
          if ( (v107[12] & 2) != 0 )
            break;
          v106 += v111;
          v107 += v111;
        }
        while ( v106 < v109 );
      }
      else
      {
        v110 = v106 == v109;
        if ( v106 >= v109 )
          goto LABEL_295;
        do
        {
          if ( v106 >= *((_DWORD *)v102 + 1) )
            break;
          v112 = *((_WORD *)v107 + 4);
          if ( !v112 )
            break;
          v106 += v112;
          v107 += v112;
        }
        while ( v106 < v109 );
      }
      v110 = v106 == v109;
LABEL_295:
      if ( v110 )
      {
        v113 = (const void **)Src;
        v114 = *((unsigned __int16 *)Src + 4);
        if ( (unsigned __int64)Src + v114 > a3 + (unsigned __int64)a7
          || (v115 = v319, (unsigned int)v114 > *((_DWORD *)v319 + 7) - *((_DWORD *)v319 + 6)) )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x1A001E11DELL;
        }
        else if ( *((__int16 *)Src + 6) >= 0 )
        {
          *(_QWORD *)pulResult = (char *)v319 + 8;
          if ( NtfsRestartInsertSimpleRoot(
                 a1,
                 v113,
                 (__int64)v115,
                 (__int64)v102,
                 &v102[*(unsigned __int16 *)(a3 + 18)]) )
          {
            return;
          }
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x1F001E11EFLL;
        }
        else
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x23D001E11E0LL;
        }
      }
      else
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x18001E11DDLL;
      }
      goto LABEL_913;
    }
    PinMftRecordForRestart(a1, a2, &v319);
    if ( *(_DWORD *)v319 == BaadSignature )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0xC001E113FLL;
      goto LABEL_913;
    }
    if ( a8 && (*(_DWORD *)v319 == HoleSignature || *a8 <= *((_QWORD *)v319 + 1)) )
      goto LABEL_114;
    if ( !NtfsCheckFileRecord(a1, (__int64)v319, 0LL, 0LL, 0, &v330) )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0xD001E1140LL;
      goto LABEL_913;
    }
    v123 = *((unsigned __int16 *)v319 + 10);
    v124 = (char *)v319 + v123;
    v125 = *(unsigned __int16 *)(a3 + 16);
    while ( (unsigned int)v123 < (unsigned int)v125 )
    {
      if ( *v124 == -1 )
        break;
      v126 = (unsigned int)v124[1];
      if ( !(_DWORD)v126 )
        break;
      LODWORD(v123) = v126 + v123;
      v124 = (_DWORD *)((char *)v124 + v126);
    }
    if ( (_DWORD)v123 != (_DWORD)v125 || *v124 == -1 )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0x10001E1141LL;
      goto LABEL_913;
    }
    v127 = (char *)v319 + v125;
    v128 = EvaluateCurrentState((_DWORD **)&g_Feature_2279503161_63023423_FeatureDescriptorDetails);
    v129 = *(unsigned __int16 *)(a3 + 18);
    v130 = v14 + v129;
    if ( v128 )
      v130 = (v130 + 7) & 0xFFFFFFF8;
    if ( *(_DWORD *)v127 == -1
      || !v127[8]
      || (unsigned __int16)v129 < *((_WORD *)v127 + 16)
      || (v131 = *((_DWORD *)v127 + 1), v129 > v131)
      || (v132 = (unsigned __int16 *)v319, v130 > v131) && v130 - v131 > *((_DWORD *)v319 + 7) - *((_DWORD *)v319 + 6) )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0x15001E1142LL;
      goto LABEL_913;
    }
    *v16 = (char *)v319 + 8;
    v133 = a9;
    if ( a9 )
    {
      v134 = *(_QWORD *)(*((_QWORD *)a9 + 21) + 8LL);
    }
    else
    {
      if ( !*((_DWORD *)v132 + 8) )
      {
        v135 = (__int64)(((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9)
                       + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 480))) >> *(_BYTE *)(a2 + 484);
        LODWORD(v321) = v135;
        WORD2(v321) = WORD2(v135);
        HIWORD(v321) = v132[8];
        v134 = v321;
LABEL_380:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          LODWORD(SectorCountFromStartingLbnc) = *((_DWORD *)v132 + 11);
          LODWORD(StartingLbne) = v132[21];
          WPP_SF_qDLii(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            16LL,
            (__int64)&WPP_fbddc01d52dd343498621e28c1772e8a_Traceguids,
            a1,
            StartingLbne,
            SectorCountFromStartingLbnc,
            *((_QWORD *)v132 + 4) & 0xFFFFFFFFFFFFLL,
            v134 & 0xFFFFFFFFFFFFLL);
          v133 = a9;
          v132 = (unsigned __int16 *)v319;
        }
        LODWORD(Index) = v14;
        NtfsRestartChangeMapping(
          a1,
          a2,
          (__int64)v132,
          *(unsigned __int16 *)(a3 + 16),
          *(unsigned __int16 *)(a3 + 18),
          Src,
          (size_t)Index,
          (__int64)&v321,
          (__int64)v133);
        return;
      }
      v134 = *((_QWORD *)v132 + 4);
    }
    v321 = v134;
    goto LABEL_380;
  }
  if ( a4 == 8 )
  {
    PinAttributeForRestart(a1, a2, a3, v14 + *(unsigned __int16 *)(a3 + 16), (__int64)v15, (__int64)&v323, (__int64)&a9);
    v62 = *(unsigned __int16 *)(a3 + 16);
    if ( *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 480) < (unsigned int)v62
                                                                 + (_DWORD)v14
                                                                 + (*(unsigned __int16 *)(a3 + 20) << 9) )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0x14001E1129LL;
      goto LABEL_913;
    }
    v61 = (char *)(v323 + v62);
    goto LABEL_172;
  }
  v17 = a4 - 2;
  if ( !v17 )
  {
    if ( (unsigned int)v14 + *(unsigned __int16 *)(a3 + 16) > *(_DWORD *)(a2 + 352) )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0xF001E1024LL;
      goto LABEL_913;
    }
    PinMftRecordForRestart(a1, a2, &v319);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      LODWORD(StartingLbnc) = *((unsigned __int16 *)v319 + 21);
      WPP_SF_qDLi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_fbddc01d52dd343498621e28c1772e8a_Traceguids,
        a1,
        StartingLbnc,
        *((_DWORD *)v319 + 11),
        *((_QWORD *)v319 + 4) & 0xFFFFFFFFFFFFLL);
    }
    v61 = (char *)v319;
    if ( *(_DWORD *)v319 == FileSignature && a8 && *((_QWORD *)v319 + 1) >= *a8 )
      return;
    *v16 = (char *)v319 + 8;
LABEL_172:
    v63 = Src;
    v60 = v14;
    if ( !Src )
      goto LABEL_152;
LABEL_678:
    memmove(v61, v63, v60);
    return;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    PinMftRecordForRestart(a1, a2, &v319);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      LODWORD(StartingLbnb) = *((unsigned __int16 *)v319 + 21);
      WPP_SF_qDLi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_fbddc01d52dd343498621e28c1772e8a_Traceguids,
        a1,
        StartingLbnb,
        *((_DWORD *)v319 + 11),
        *((_QWORD *)v319 + 4) & 0xFFFFFFFFFFFFLL);
    }
    v56 = v319;
    if ( *(_DWORD *)v319 == FileSignature && a8 && *((_QWORD *)v319 + 1) >= *a8 )
      return;
    *v16 = (char *)v319 + 8;
    v56[11] &= ~1u;
    ++*((_WORD *)v319 + 8);
    v57 = *((unsigned int *)v319 + 6);
    if ( (unsigned int)v57 < 0x18 )
      return;
    v58 = *(_DWORD *)(a2 + 352);
    if ( (unsigned int)v57 > v58 )
      return;
    v59 = *((_DWORD *)v319 + 7);
    if ( v59 != v58 )
      return;
    v60 = (unsigned int)(v59 - v57);
    v61 = (char *)v319 + v57;
LABEL_152:
    memset(v61, 0, v60);
    return;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    PinMftRecordForRestart(a1, a2, &v319);
    if ( *(_DWORD *)v319 == BaadSignature )
    {
      if ( *v15 )
      {
        CcUnpinData(*v15);
        *v15 = 0LL;
      }
      v22 = 0xC001E1092LL;
      goto LABEL_913;
    }
    if ( !a8 || *(_DWORD *)v319 != HoleSignature && *a8 > *((_QWORD *)v319 + 1) )
    {
      if ( !NtfsCheckFileRecord(a1, (__int64)v319, 0LL, 0LL, 0, &v330) )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0xD001E1093LL;
        goto LABEL_913;
      }
      v50 = (char *)v319;
      v51 = *((unsigned __int16 *)v319 + 10);
      v52 = (char *)v319 + v51;
      v53 = *(unsigned __int16 *)(a3 + 16);
      while ( (unsigned int)v51 < v53 )
      {
        if ( *v52 == -1 )
          break;
        v54 = (unsigned int)v52[1];
        if ( !(_DWORD)v54 )
          break;
        LODWORD(v51) = v54 + v51;
        v52 = (_DWORD *)((char *)v52 + v54);
      }
      if ( (_DWORD)v51 != v53 )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0x10001E1094LL;
        goto LABEL_913;
      }
      if ( v53 + (unsigned int)v14 > *(_DWORD *)(a2 + 352) )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0xF001E1095LL;
        goto LABEL_913;
      }
      *v16 = (char *)v319 + 8;
      v55 = &v50[*(unsigned __int16 *)(a3 + 16)];
      NtfsRestartWriteEndOfFileRecord((__int64)v50, v55, Src, v14);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(SectorCountFromStartingLbna) = *((_DWORD *)v319 + 11);
        LODWORD(StartingLbna) = *((unsigned __int16 *)v319 + 21);
        WPP_SF_qDLiDDL(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          14LL,
          (__int64)&WPP_fbddc01d52dd343498621e28c1772e8a_Traceguids,
          a1,
          StartingLbna,
          SectorCountFromStartingLbna,
          *((_QWORD *)v319 + 4) & 0xFFFFFFFFFFFFLL,
          *(_DWORD *)v55,
          *(unsigned __int16 *)(a3 + 16),
          v14);
      }
      return;
    }
    goto LABEL_114;
  }
  v20 = v19 - 1;
  if ( v20 )
  {
    v21 = v20 - 1;
    if ( v21 )
    {
      if ( v21 != 1 )
        return;
      PinMftRecordForRestart(a1, a2, &v319);
      if ( *(_DWORD *)v319 == BaadSignature )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0xC001E1100LL;
LABEL_913:
        NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, v22);
        return;
      }
      if ( !a8 || *(_DWORD *)v319 != HoleSignature && *a8 > *((_QWORD *)v319 + 1) )
      {
        if ( !NtfsCheckFileRecord(a1, (__int64)v319, 0LL, 0LL, 0, &v330) )
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0xD001E1101LL;
          goto LABEL_913;
        }
        v23 = *((unsigned __int16 *)v319 + 10);
        v24 = (char *)v319 + v23;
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
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x10001E1102LL;
          goto LABEL_913;
        }
        v27 = (char *)v319 + v25;
        v28 = EvaluateCurrentState((_DWORD **)&g_Feature_2279503161_63023423_FeatureDescriptorDetails);
        v29 = *(unsigned __int16 *)(a3 + 18);
        v30 = v14 + v29;
        if ( v28 )
          v31 = (v30 + 7) & 0xFFFFFFF8;
        else
          v31 = v14 + v29;
        v32 = *(_WORD *)(a3 + 6);
        v33 = *(_WORD *)(a3 + 10);
        v34 = *((_DWORD *)v27 + 1);
        if ( v32 == v33 )
        {
          v35 = v30 > v34;
        }
        else
        {
          if ( v31 > v34 && v31 - v34 > *((_DWORD *)v319 + 7) - *((_DWORD *)v319 + 6) )
          {
LABEL_38:
            if ( *v15 )
            {
              CcUnpinData(*v15);
              *v15 = 0LL;
            }
            v22 = 0x13001E1103LL;
            goto LABEL_913;
          }
          v35 = 0;
        }
        if ( !v35 )
        {
          if ( v32 == v33 || (unsigned __int16)v29 >= 0x18u )
          {
            v36 = v319;
            *v16 = (char *)v319 + 8;
            NtfsRestartChangeValue(
              (__int64)v36,
              *(unsigned __int16 *)(a3 + 16),
              *(unsigned __int16 *)(a3 + 18),
              Src,
              v14,
              *(_WORD *)(a3 + 6) != *(_WORD *)(a3 + 10));
            return;
          }
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x24001E1104LL;
          goto LABEL_913;
        }
        goto LABEL_38;
      }
    }
    else
    {
      PinMftRecordForRestart(a1, a2, &v319);
      if ( *(_DWORD *)v319 == BaadSignature )
      {
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        v22 = 0xC001E10E6LL;
        goto LABEL_913;
      }
      if ( !a8 || *(_DWORD *)v319 != HoleSignature && *a8 > *((_QWORD *)v319 + 1) )
      {
        if ( NtfsCheckFileRecord(a1, (__int64)v319, 0LL, 0LL, 0, &v330) )
        {
          v37 = v319;
          v38 = *((unsigned __int16 *)v319 + 10);
          v39 = (char *)v319 + v38;
          v40 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v38 < v40 )
          {
            if ( *v39 == -1 )
              break;
            v41 = (unsigned int)v39[1];
            if ( !(_DWORD)v41 )
              break;
            LODWORD(v38) = v41 + v38;
            v39 = (_DWORD *)((char *)v39 + v41);
          }
          if ( (_DWORD)v38 == v40 && *v39 != -1 )
          {
            *v16 = (char *)v319 + 8;
            NtfsRestartRemoveAttribute((__int64)v37, *(unsigned __int16 *)(a3 + 16));
            return;
          }
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0x10001E10E8LL;
        }
        else
        {
          if ( *v15 )
          {
            CcUnpinData(*v15);
            *v15 = 0LL;
          }
          v22 = 0xD001E10E7LL;
        }
        goto LABEL_913;
      }
    }
    goto LABEL_114;
  }
  PinMftRecordForRestart(a1, a2, &v319);
  if ( *(_DWORD *)v319 == BaadSignature )
  {
    if ( *v15 )
    {
      CcUnpinData(*v15);
      *v15 = 0LL;
    }
    v22 = 0xC001E10BDLL;
    goto LABEL_913;
  }
  if ( a8 && (*(_DWORD *)v319 == HoleSignature || *a8 <= *((_QWORD *)v319 + 1)) )
    goto LABEL_114;
  if ( !NtfsCheckFileRecord(a1, (__int64)v319, 0LL, 0LL, 0, &v330) )
  {
    if ( *v15 )
    {
      CcUnpinData(*v15);
      *v15 = 0LL;
    }
    v22 = 0xD001E10BELL;
    goto LABEL_913;
  }
  v42 = v319;
  v43 = *((unsigned __int16 *)v319 + 10);
  v44 = (char *)v319 + v43;
  v45 = *(unsigned __int16 *)(a3 + 16);
  while ( (unsigned int)v43 < v45 )
  {
    if ( *v44 == -1 )
      break;
    v46 = (unsigned int)v44[1];
    if ( !(_DWORD)v46 )
      break;
    LODWORD(v43) = v46 + v43;
    v44 = (_DWORD *)((char *)v44 + v46);
  }
  if ( (_DWORD)v43 != v45 )
  {
    if ( *v15 )
    {
      CcUnpinData(*v15);
      *v15 = 0LL;
    }
    v22 = 0x10001E10BFLL;
    goto LABEL_913;
  }
  if ( (unsigned int)v14 < 0x18
    || (v47 = Src, v48 = Src[1], (v48 & 7) != 0)
    || (unsigned __int64)Src + v48 > a3 + (unsigned __int64)a7
    || (unsigned int)v48 > (unsigned int)v14
    || (unsigned int)v14 > *((_DWORD *)v319 + 7) - *((_DWORD *)v319 + 6) )
  {
    if ( *v15 )
    {
      CcUnpinData(*v15);
      *v15 = 0LL;
    }
    v22 = 0x12001E10C0LL;
    goto LABEL_913;
  }
  *v16 = (char *)v319 + 8;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(SectorCountFromStartingLbn) = v42[11];
    LODWORD(StartingLbn) = *((unsigned __int16 *)v42 + 21);
    WPP_SF_qDLiD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15LL,
      (__int64)&WPP_fbddc01d52dd343498621e28c1772e8a_Traceguids,
      a1,
      StartingLbn,
      SectorCountFromStartingLbn,
      *((_QWORD *)v42 + 4) & 0xFFFFFFFFFFFFLL,
      *v47);
    v42 = v319;
  }
  NtfsRestartInsertAttribute((__int64)v42, *(unsigned __int16 *)(a3 + 16), (__int64)v47, 0LL, 0LL, 0);
}
