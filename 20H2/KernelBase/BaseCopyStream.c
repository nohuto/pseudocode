/*
 * XREFs of BaseCopyStream @ 0x18003F5F8
 * Callers:
 *     BasepCopyAlternateDataStreams @ 0x180066B94 (BasepCopyAlternateDataStreams.c)
 *     BasepCopyFileExW @ 0x180067940 (BasepCopyFileExW.c)
 *     CreateDirectoryExW @ 0x1800E6290 (CreateDirectoryExW.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180006008 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     WaitForSingleObject @ 0x180022DB0 (WaitForSingleObject.c)
 *     CreateEventA @ 0x18002AF80 (CreateEventA.c)
 *     CreateEventW @ 0x18002B9C0 (CreateEventW.c)
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     WriteFile @ 0x1800352B0 (WriteFile.c)
 *     ReadFile @ 0x180035710 (ReadFile.c)
 *     DeviceIoControl @ 0x1800358B0 (DeviceIoControl.c)
 *     GetOverlappedResult @ 0x180035AA0 (GetOverlappedResult.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180036740 (CloseHandle.c)
 *     EdpGetEdpEnforcementLevel @ 0x18003F1F4 (EdpGetEdpEnforcementLevel.c)
 *     BasepQueryDeviceCharacteristics @ 0x18003F2BC (BasepQueryDeviceCharacteristics.c)
 *     BasepRemoteFile @ 0x18003F30C (BasepRemoteFile.c)
 *     BasepCopyFileCallback @ 0x18003F440 (BasepCopyFileCallback.c)
 *     BasepIsCopyCancelled @ 0x18003F4F8 (BasepIsCopyCancelled.c)
 *     BasepSelectReadyChunk @ 0x18003F53C (BasepSelectReadyChunk.c)
 *     GetProcessHeap @ 0x1800516A0 (GetProcessHeap.c)
 *     SetFilePointer @ 0x180052D80 (SetFilePointer.c)
 *     BasepCopySecurityInformation @ 0x180067160 (BasepCopySecurityInformation.c)
 *     _PrivCopyOffloadStatus @ 0x180076DD8 (_PrivCopyOffloadStatus.c)
 *     _PrivCopyOffloadCapable @ 0x180076E64 (_PrivCopyOffloadCapable.c)
 *     BasepCopyEncryptionIfNeeded @ 0x1800796B4 (BasepCopyEncryptionIfNeeded.c)
 *     CreateThreadpoolWait @ 0x18007B030 (CreateThreadpoolWait.c)
 *     BasepCopyAdjustChunkSize @ 0x18007F060 (BasepCopyAdjustChunkSize.c)
 *     BasepCopyGetChunkInfo @ 0x18007FF74 (BasepCopyGetChunkInfo.c)
 *     BasepCopyIntegrity @ 0x180080828 (BasepCopyIntegrity.c)
 *     _tlgKeywordOn @ 0x18008F864 (_tlgKeywordOn.c)
 *     BasepCopyCompression @ 0x18009460C (BasepCopyCompression.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x1800971E4 (IsEfsClientQueryProtectorsPresent.c)
 *     IsGetEnterpriseActionForCopyPresent @ 0x180097320 (IsGetEnterpriseActionForCopyPresent.c)
 *     HeapFree_0 @ 0x180098DB8 (HeapFree_0.c)
 *     BasepCopySetContextAndCheckCallback @ 0x180098DCC (BasepCopySetContextAndCheckCallback.c)
 *     FeatureServicing_40524482_EnableKey @ 0x180098E78 (FeatureServicing_40524482_EnableKey.c)
 *     __chkstk_1 @ 0x1800B5F63 (__chkstk_1.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800E1D40 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x1800E1E18 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800E1F14 (BasepBaseCopyStreamStartActivity.c)
 *     BasepCheckCopyChunkFile @ 0x1800E1FF0 (BasepCheckCopyChunkFile.c)
 *     BasepChecksum @ 0x1800E23A0 (BasepChecksum.c)
 *     BasepCopyGetSMBCAChunkInfo @ 0x1800E25C4 (BasepCopyGetSMBCAChunkInfo.c)
 *     BasepCreateDispositionToWin32 @ 0x1800E27E8 (BasepCreateDispositionToWin32.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800E282C (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800E2B6C (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800E2CB8 (BasepDisableLocalFileBuffering.c)
 *     BasepGetEdpFileCopyAction @ 0x1800E2DA4 (BasepGetEdpFileCopyAction.c)
 *     BasepIsCopyOverSMB311OrNewer @ 0x1800E3174 (BasepIsCopyOverSMB311OrNewer.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800E31F4 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenRestartableFile @ 0x1800E3470 (BasepOpenRestartableFile.c)
 *     BasepQueryRetryInLowFreeSpaceMode @ 0x1800E3FB4 (BasepQueryRetryInLowFreeSpaceMode.c)
 *     BasepRemoteIsSMBv1 @ 0x1800E4020 (BasepRemoteIsSMBv1.c)
 *     BasepRequestCompressedTrafficForFile @ 0x1800E41D4 (BasepRequestCompressedTrafficForFile.c)
 *     BasepTransferEncryption @ 0x1800E4284 (BasepTransferEncryption.c)
 *     BasepWriteRestartState @ 0x1800E4460 (BasepWriteRestartState.c)
 *     CopyReparsePoint @ 0x1800E5094 (CopyReparsePoint.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1800E5284 (_tlgCreate1Sz_wchar_t.c)
 */

__int64 __fastcall BaseCopyStream(
        wchar_t *a1,
        HANDLE *a2,
        unsigned int a3,
        const WCHAR *a4,
        void *a5,
        int a6,
        PVOID *a7,
        unsigned int *a8,
        HANDLE *a9,
        _DWORD *a10,
        DWORD *a11,
        __int64 *a12,
        const void *a13,
        int a14,
        int a15,
        int a16,
        _DWORD *a17)
{
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  BOOL v21; // r12d
  BOOL v22; // ecx
  LARGE_INTEGER *v23; // rax
  WCHAR *v24; // rcx
  _BYTE *v25; // rdx
  __int64 v26; // rax
  int v27; // ebx
  DWORD v28; // r13d
  void *v29; // rax
  unsigned int v31; // eax
  int v32; // ebx
  unsigned int *v33; // rdx
  HANDLE *v34; // r14
  void *v35; // r13
  unsigned int v36; // ecx
  int v37; // r8d
  ULONG v38; // r14d
  unsigned int v39; // ebx
  ACCESS_MASK v40; // r13d
  int v41; // esi
  int v42; // eax
  const WCHAR *v43; // rsi
  NTSTATUS v44; // eax
  NTSTATUS v45; // ecx
  int v46; // eax
  ULONG v47; // ecx
  ULONG v48; // esi
  PVOID v49; // rbx
  NTSTATUS v50; // eax
  DWORD v51; // esi
  ACCESS_MASK v52; // r12d
  DWORD v53; // esi
  unsigned int v54; // r15d
  NTSTATUS v55; // eax
  int v56; // eax
  int v57; // esi
  ULONG v58; // ecx
  int v59; // eax
  ULONG v60; // ecx
  BOOL v61; // eax
  int v62; // eax
  LARGE_INTEGER *v63; // rcx
  ULONG v64; // edx
  ULONG v65; // r15d
  ACCESS_MASK v66; // r14d
  ULONG v67; // r12d
  NTSTATUS v68; // eax
  int v69; // esi
  PLARGE_INTEGER v70; // r12
  NTSTATUS v71; // eax
  int v72; // eax
  DWORD v73; // esi
  NTSTATUS v74; // ebx
  HANDLE v75; // rcx
  int v76; // r15d
  int v77; // ebx
  int v78; // eax
  char v79; // al
  int v80; // ecx
  int v81; // r13d
  __int64 v82; // rdx
  HANDLE v83; // rax
  void *v84; // rsi
  int v85; // ebx
  HANDLE *v86; // r15
  _DWORD *v87; // rbx
  ACCESS_MASK v88; // ecx
  _DWORD *v89; // rbx
  _DWORD *v90; // rax
  __int16 v91; // bx
  HANDLE v92; // r14
  int v93; // esi
  BOOL v94; // r15d
  ULONG v95; // r12d
  ACCESS_MASK v96; // ebx
  unsigned int v97; // edx
  int v98; // r8d
  int v99; // eax
  HANDLE v100; // rbx
  int v101; // r14d
  ULONG v102; // esi
  unsigned int *v103; // rax
  unsigned int *v104; // rbx
  NTSTATUS v105; // eax
  int v106; // r15d
  unsigned int *v107; // rsi
  ACCESS_MASK v108; // r8d
  ACCESS_MASK v109; // ecx
  unsigned int *v110; // r12
  __int64 v111; // rdx
  int v112; // ecx
  ULONG v113; // esi
  _QWORD *v114; // r8
  ULONG v115; // r14d
  int v116; // ebx
  LARGE_INTEGER *v117; // r13
  int v118; // r15d
  int v119; // eax
  int v120; // r15d
  int v121; // esi
  NTSTATUS v122; // ebx
  NTSTATUS v123; // ecx
  unsigned int v124; // eax
  int v125; // eax
  int v126; // ebx
  int v127; // edx
  int v128; // ecx
  int v129; // ecx
  PVOID *v130; // rbx
  int v131; // r12d
  PVOID *v132; // r12
  unsigned int *v133; // rax
  __int64 v134; // rbx
  HANDLE v135; // rcx
  int v136; // eax
  HANDLE v137; // rcx
  int v138; // ebx
  int v139; // r14d
  int v140; // esi
  unsigned int v141; // r8d
  unsigned int v142; // eax
  __int64 v143; // rdx
  DWORD *v144; // r15
  __int64 v145; // rdx
  NTSTATUS v146; // ecx
  unsigned int v147; // esi
  char *v148; // rbx
  HANDLE v149; // rax
  int v150; // eax
  PVOID v151; // rax
  bool v152; // zf
  __int64 v153; // r13
  int v154; // r15d
  int v155; // r14d
  NTSTATUS v156; // ebx
  unsigned __int64 v157; // rcx
  int v158; // r12d
  _BYTE *v159; // rsi
  unsigned __int64 v160; // rax
  char *v161; // rax
  char *v162; // rcx
  __int64 v163; // rdx
  __int64 v164; // rbx
  char *v165; // rax
  NTSTATUS v166; // ebx
  __int64 v167; // rbx
  char v168; // al
  PVOID *v169; // rbx
  HANDLE v170; // rsi
  PVOID v171; // rbx
  _DWORD *v172; // rbx
  signed __int64 v173; // rax
  __int64 v174; // rdx
  int v175; // eax
  PVOID v176; // rbx
  int v177; // r12d
  _QWORD *v178; // rax
  _QWORD *v179; // rsi
  int v180; // r13d
  int v181; // r15d
  PVOID *v182; // rbx
  __int64 v183; // rcx
  unsigned int v184; // r9d
  int v185; // ecx
  int v186; // ecx
  __int64 v187; // r8
  __int64 v188; // rcx
  unsigned int v189; // ecx
  __int64 v190; // rbx
  HANDLE v191; // r14
  __int64 v192; // rbx
  LPCVOID v193; // rax
  const void *v194; // rbx
  unsigned int v195; // eax
  int v196; // esi
  unsigned int v197; // r9d
  int v198; // r14d
  DWORD *v199; // r10
  char *v200; // r8
  _TP_WAIT *v201; // rax
  ULONG v202; // r15d
  unsigned int v203; // esi
  char *v204; // rbx
  unsigned int v205; // r13d
  char *v206; // rsi
  int v207; // eax
  int *v208; // r12
  int v209; // ecx
  __int64 v210; // rbx
  int v211; // r15d
  unsigned int v212; // r14d
  char *v213; // rsi
  PVOID v214; // rax
  NTSTATUS v215; // eax
  int v216; // ecx
  int v217; // eax
  int v218; // eax
  NTSTATUS v219; // ebx
  __int64 Information_low; // r14
  __int64 v221; // rbx
  PVOID *v222; // rbx
  HANDLE v223; // rsi
  NTSTATUS v224; // eax
  __int64 v225; // rbx
  LPCVOID v226; // rax
  const void *v227; // rbx
  _TP_WAIT *v228; // rbx
  NTSTATUS v229; // eax
  NTSTATUS v230; // ecx
  LPCVOID v231; // rbx
  HANDLE v232; // rcx
  unsigned int jj; // ebx
  void *v234; // rcx
  HANDLE v235; // rax
  wchar_t *v236; // r15
  WCHAR *v237; // rcx
  _BYTE *v238; // rdx
  __int64 v239; // rax
  wchar_t *v240; // rbx
  ULONG v241; // esi
  NTSTATUS v242; // r14d
  NTSTATUS v243; // eax
  ACCESS_MASK v244; // ecx
  ULONG v245; // eax
  PVOID v246; // rax
  const wchar_t *v247; // rdx
  int v248; // eax
  BOOL v249; // r12d
  BOOL v250; // ecx
  LARGE_INTEGER *v251; // rax
  WCHAR *StaticUnicodeBuffer; // rcx
  _BYTE *v253; // rdx
  __int64 v254; // rax
  int v255; // r13d
  void *v256; // rax
  unsigned int v257; // eax
  int v258; // ebx
  unsigned int *v259; // rdx
  HANDLE *v260; // r14
  int v261; // eax
  HANDLE *v262; // r13
  unsigned int v263; // ecx
  int v264; // r13d
  ULONG v265; // r13d
  unsigned int v266; // ebx
  ACCESS_MASK v267; // r12d
  int v268; // esi
  int v269; // eax
  const WCHAR *v270; // rsi
  NTSTATUS inited; // eax
  NTSTATUS v272; // ecx
  int v273; // eax
  ULONG v274; // ecx
  ULONG v275; // esi
  PVOID Heap; // rbx
  NTSTATUS v277; // eax
  int v278; // esi
  ACCESS_MASK v279; // r14d
  unsigned int v280; // esi
  unsigned int v281; // r15d
  NTSTATUS v282; // eax
  int v283; // eax
  int v284; // esi
  ULONG v285; // ecx
  BOOL v286; // eax
  ULONG v287; // ecx
  int EncryptedFileVersion; // eax
  int v289; // eax
  LARGE_INTEGER *v290; // rcx
  ULONG v291; // edx
  int v292; // esi
  ULONG v293; // r15d
  NTSTATUS v294; // eax
  int v295; // esi
  NTSTATUS v296; // eax
  int v297; // esi
  LARGE_INTEGER *v298; // rbx
  NTSTATUS v299; // ebx
  HANDLE v300; // rcx
  int v301; // r15d
  int v302; // ebx
  int IsCopyOverSMBCAWithLargeMTU; // ecx
  char v304; // al
  int v305; // edx
  int v306; // r12d
  __int64 v307; // rdx
  HANDLE EventW; // rax
  void *v309; // rsi
  int v310; // ebx
  HANDLE *v311; // r15
  _DWORD *v312; // rbx
  ACCESS_MASK v313; // ecx
  _DWORD *v314; // rbx
  _DWORD *v315; // rax
  __int16 v316; // bx
  HANDLE EventA; // r14
  int v318; // esi
  BOOL v319; // r15d
  ACCESS_MASK v320; // ebx
  unsigned int v321; // edx
  int v322; // r8d
  int v323; // eax
  HANDLE v324; // rbx
  int v325; // r14d
  ULONG v326; // esi
  unsigned int *v327; // rax
  unsigned int *v328; // rbx
  NTSTATUS v329; // eax
  unsigned int *v330; // rsi
  ACCESS_MASK v331; // r8d
  ACCESS_MASK v332; // ecx
  unsigned int *v333; // r15
  __int64 v334; // rdx
  int v335; // ecx
  ULONG v336; // esi
  _QWORD *v337; // r8
  ULONG v338; // r14d
  int v339; // ebx
  LARGE_INTEGER *v340; // r13
  int v341; // r15d
  int v342; // eax
  void *v343; // rsi
  NTSTATUS v344; // r15d
  NTSTATUS v345; // ecx
  BOOL v346; // esi
  int v347; // r14d
  NTSTATUS v348; // ebx
  NTSTATUS v349; // ecx
  unsigned int v350; // eax
  int v351; // r15d
  int v352; // ebx
  int v353; // edx
  int v354; // ecx
  int v355; // ecx
  PVOID *v356; // rbx
  int v357; // r13d
  PVOID *v358; // r12
  unsigned int *v359; // rcx
  __int64 v360; // rax
  HANDLE v361; // rcx
  NTSTATUS v362; // ecx
  LONG *v363; // rbx
  void **v364; // rsi
  LONG *v365; // r8
  _QWORD *v366; // rbx
  int v367; // eax
  int v368; // ebx
  int v369; // r14d
  int v370; // esi
  unsigned int v371; // r8d
  DWORD v372; // eax
  __int64 v373; // rdx
  DWORD *v374; // rsi
  unsigned int v375; // r8d
  __int64 *v376; // rcx
  unsigned int j; // ebx
  char *v378; // rax
  char **v379; // rcx
  unsigned int v380; // eax
  int v381; // eax
  __int64 v382; // rdx
  PVOID v383; // rax
  bool v384; // zf
  __int64 v385; // r14
  int v386; // r15d
  int v387; // r13d
  NTSTATUS Status; // ebx
  unsigned __int64 v389; // rcx
  int v390; // r12d
  __int64 v391; // rbx
  unsigned __int64 v392; // rax
  char *v393; // rax
  char *v394; // rcx
  __int64 v395; // rdx
  char *v396; // rax
  NTSTATUS v397; // esi
  PVOID v398; // rdx
  PVOID *v399; // r9
  HANDLE v400; // rsi
  __int64 v401; // rax
  LPCVOID v402; // rcx
  int v403; // eax
  LPCVOID v404; // rcx
  char *v405; // rax
  __int64 v406; // rdx
  int v407; // eax
  PVOID v408; // rbx
  int v409; // r15d
  _QWORD *v410; // rax
  _QWORD *v411; // rbx
  DWORD v412; // edx
  BOOL OverlappedResult; // esi
  int v414; // r12d
  int v415; // r13d
  HANDLE *v416; // r14
  PVOID *v417; // r10
  __int64 v418; // rcx
  DWORD v419; // r9d
  int v420; // ecx
  int v421; // ecx
  __int64 v422; // r8
  __int64 v423; // rcx
  DWORD v424; // r9d
  PVOID v425; // rdx
  HANDLE v426; // r14
  NTSTATUS v427; // eax
  _DWORD *v428; // rsi
  ACCESS_MASK v429; // r13d
  int v430; // ebx
  DWORD *v431; // r8
  _TP_WAIT *v432; // rax
  DWORD v433; // r14d
  int v434; // ebx
  int v435; // r12d
  DWORD v436; // r15d
  int ready; // esi
  char *v438; // rcx
  int v439; // edx
  int v440; // edx
  __int64 v441; // rdx
  char **v442; // rax
  __int64 v443; // rdx
  char **v444; // rax
  char *v445; // rax
  __int64 v446; // rcx
  int v447; // eax
  char *v448; // rax
  char **v449; // rcx
  __int64 v450; // rdx
  char **v451; // rax
  DWORD v452; // edx
  DWORD v453; // r13d
  DWORD v454; // r14d
  __int64 v455; // rbx
  DWORD v456; // r12d
  char *v457; // rax
  char **v458; // rcx
  char *v459; // rax
  __int64 v460; // rbx
  ULONG LastWin32Error; // r13d
  unsigned int v462; // r14d
  char *v463; // r8
  __int64 v464; // rdx
  char **v465; // rax
  char *v466; // rcx
  DWORD v467; // eax
  char *v468; // rax
  char *v469; // rax
  char *v470; // rax
  char **v471; // rcx
  __int64 v472; // rcx
  char **v473; // rax
  __int64 v474; // rax
  char *v475; // rax
  DWORD v476; // ebx
  DWORD v477; // r8d
  LPCVOID v478; // rbx
  DWORD LastError; // ebx
  PVOID v480; // rdx
  HANDLE v481; // rbx
  int v482; // eax
  _DWORD *v483; // r14
  int v484; // eax
  _TP_WAIT *v485; // rbx
  NTSTATUS v486; // eax
  NTSTATUS v487; // ecx
  LPCVOID v488; // rbx
  HANDLE v489; // rcx
  unsigned int k; // ebx
  void *v491; // rcx
  HANDLE ProcessHeap; // rax
  wchar_t *v493; // r15
  WCHAR *v494; // rcx
  _BYTE *v495; // rdx
  __int64 v496; // rax
  wchar_t *v497; // rbx
  ULONG v498; // esi
  NTSTATUS LastNtStatus; // r14d
  NTSTATUS v500; // eax
  ACCESS_MASK v501; // ecx
  ULONG v502; // eax
  PVOID v503; // rax
  const wchar_t *v504; // rdx
  LARGE_INTEGER *FileInformationClassc; // [rsp+A8h] [rbp-2288h]
  LARGE_INTEGER *FileInformationClass; // [rsp+A8h] [rbp-2288h]
  LARGE_INTEGER *FileInformationClassa; // [rsp+A8h] [rbp-2288h]
  LARGE_INTEGER *FileInformationClassb; // [rsp+A8h] [rbp-2288h]
  unsigned int EaListLength; // [rsp+B8h] [rbp-2278h]
  ULONG EaListLengtha; // [rsp+B8h] [rbp-2278h]
  ULONG EaIndex; // [rsp+C0h] [rbp-2270h]
  ULONG EaIndexa; // [rsp+C0h] [rbp-2270h]
  ULONG EaIndexb; // [rsp+C0h] [rbp-2270h]
  ULONG RestartScanc; // [rsp+C8h] [rbp-2268h]
  ULONG RestartScan; // [rsp+C8h] [rbp-2268h]
  ULONG RestartScana; // [rsp+C8h] [rbp-2268h]
  ULONG RestartScanb; // [rsp+C8h] [rbp-2268h]
  __int64 v519; // [rsp+130h] [rbp-2200h] BYREF
  HANDLE *v520; // [rsp+138h] [rbp-21F8h]
  HANDLE hObject; // [rsp+140h] [rbp-21F0h] BYREF
  NTSTATUS v522; // [rsp+148h] [rbp-21E8h]
  HANDLE FileHandle; // [rsp+150h] [rbp-21E0h] BYREF
  __int64 v524; // [rsp+158h] [rbp-21D8h] BYREF
  DWORD NumberOfBytesRead; // [rsp+160h] [rbp-21D0h] BYREF
  int v526; // [rsp+164h] [rbp-21CCh]
  NTSTATUS v527; // [rsp+168h] [rbp-21C8h]
  int v528; // [rsp+16Ch] [rbp-21C4h] BYREF
  ACCESS_MASK DesiredAccess; // [rsp+170h] [rbp-21C0h] BYREF
  ACCESS_MASK n; // [rsp+174h] [rbp-21BCh] BYREF
  int v531; // [rsp+178h] [rbp-21B8h]
  char *v532; // [rsp+180h] [rbp-21B0h] BYREF
  LONG v533[2]; // [rsp+188h] [rbp-21A8h] BYREF
  int v534; // [rsp+190h] [rbp-21A0h]
  int v535; // [rsp+194h] [rbp-219Ch]
  __int64 v536; // [rsp+198h] [rbp-2198h]
  ULONG EaLength; // [rsp+1A0h] [rbp-2190h] BYREF
  ULONG ShareAccess; // [rsp+1A4h] [rbp-218Ch]
  ULONG v539; // [rsp+1A8h] [rbp-2188h]
  unsigned int *v540; // [rsp+1B0h] [rbp-2180h]
  unsigned int v541; // [rsp+1B8h] [rbp-2178h]
  unsigned int v542; // [rsp+1BCh] [rbp-2174h]
  unsigned int v543; // [rsp+1C0h] [rbp-2170h] BYREF
  ULONG CreateOptions; // [rsp+1C4h] [rbp-216Ch]
  int v545; // [rsp+1C8h] [rbp-2168h]
  unsigned int v546; // [rsp+1CCh] [rbp-2164h] BYREF
  int v547; // [rsp+1D0h] [rbp-2160h]
  ULONG v548; // [rsp+1D4h] [rbp-215Ch]
  int v549; // [rsp+1D8h] [rbp-2158h] BYREF
  int v550; // [rsp+1DCh] [rbp-2154h]
  ACCESS_MASK v551; // [rsp+1E0h] [rbp-2150h]
  int v552; // [rsp+1E4h] [rbp-214Ch]
  ACCESS_MASK v553; // [rsp+1E8h] [rbp-2148h]
  unsigned int v554; // [rsp+1ECh] [rbp-2144h]
  LPCVOID lpBuffer; // [rsp+1F0h] [rbp-2140h]
  PLARGE_INTEGER v556; // [rsp+1F8h] [rbp-2138h]
  unsigned int ii; // [rsp+200h] [rbp-2130h]
  PVOID v558; // [rsp+208h] [rbp-2128h] BYREF
  PLARGE_INTEGER AllocationSize; // [rsp+210h] [rbp-2120h]
  int v560; // [rsp+218h] [rbp-2118h]
  int v561; // [rsp+21Ch] [rbp-2114h] BYREF
  ACCESS_MASK v562; // [rsp+220h] [rbp-2110h]
  ACCESS_MASK v563; // [rsp+224h] [rbp-210Ch]
  int v564; // [rsp+228h] [rbp-2108h]
  int v565; // [rsp+22Ch] [rbp-2104h]
  DWORD *v566; // [rsp+230h] [rbp-2100h]
  int v567; // [rsp+238h] [rbp-20F8h]
  int v568; // [rsp+23Ch] [rbp-20F4h] BYREF
  ULONG CreateDisposition; // [rsp+240h] [rbp-20F0h]
  int v570; // [rsp+244h] [rbp-20ECh]
  ULONG v571; // [rsp+248h] [rbp-20E8h]
  int v572; // [rsp+24Ch] [rbp-20E4h] BYREF
  int v573; // [rsp+250h] [rbp-20E0h] BYREF
  int v574; // [rsp+254h] [rbp-20DCh]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+258h] [rbp-20D8h] BYREF
  _IO_STATUS_BLOCK v576; // [rsp+268h] [rbp-20C8h] BYREF
  ULONG v577; // [rsp+278h] [rbp-20B8h]
  int v578; // [rsp+27Ch] [rbp-20B4h]
  unsigned int v579; // [rsp+280h] [rbp-20B0h]
  ACCESS_MASK v580; // [rsp+284h] [rbp-20ACh]
  PCWSTR SourceString; // [rsp+288h] [rbp-20A8h]
  unsigned int v582; // [rsp+290h] [rbp-20A0h]
  int v583; // [rsp+294h] [rbp-209Ch] BYREF
  int v584; // [rsp+298h] [rbp-2098h]
  unsigned int v585; // [rsp+29Ch] [rbp-2094h]
  int v586; // [rsp+2A0h] [rbp-2090h]
  int v587; // [rsp+2A4h] [rbp-208Ch] BYREF
  int v588; // [rsp+2A8h] [rbp-2088h]
  wchar_t *Str; // [rsp+2B0h] [rbp-2080h]
  LPVOID v590; // [rsp+2B8h] [rbp-2078h] BYREF
  bool v591; // [rsp+2C0h] [rbp-2070h] BYREF
  bool v592; // [rsp+2C1h] [rbp-206Fh] BYREF
  unsigned int v593; // [rsp+2C4h] [rbp-206Ch]
  int v594; // [rsp+2C8h] [rbp-2068h]
  unsigned int v595; // [rsp+2CCh] [rbp-2064h]
  unsigned int v596; // [rsp+2D0h] [rbp-2060h]
  ACCESS_MASK v597; // [rsp+2D4h] [rbp-205Ch]
  WCHAR v598; // [rsp+2D8h] [rbp-2058h]
  bool v599; // [rsp+2DAh] [rbp-2056h] BYREF
  bool v600; // [rsp+2DBh] [rbp-2055h] BYREF
  char v601; // [rsp+2DCh] [rbp-2054h] BYREF
  char v602[3]; // [rsp+2DDh] [rbp-2053h] BYREF
  __int64 v603; // [rsp+2E0h] [rbp-2050h] BYREF
  int v604; // [rsp+2E8h] [rbp-2048h] BYREF
  int v605; // [rsp+2ECh] [rbp-2044h]
  int v606; // [rsp+2F0h] [rbp-2040h]
  int v607; // [rsp+2F4h] [rbp-203Ch]
  int v608; // [rsp+2F8h] [rbp-2038h]
  int v609; // [rsp+2FCh] [rbp-2034h]
  int v610; // [rsp+300h] [rbp-2030h] BYREF
  DWORD v611; // [rsp+304h] [rbp-202Ch]
  int v612; // [rsp+308h] [rbp-2028h]
  _DWORD *v613; // [rsp+310h] [rbp-2020h]
  ULONG Length; // [rsp+318h] [rbp-2018h]
  int v615; // [rsp+31Ch] [rbp-2014h]
  int v616; // [rsp+320h] [rbp-2010h]
  ULONG Information; // [rsp+324h] [rbp-200Ch]
  DWORD v618; // [rsp+328h] [rbp-2008h]
  int v619; // [rsp+32Ch] [rbp-2004h]
  int v620; // [rsp+330h] [rbp-2000h]
  PVOID v621; // [rsp+338h] [rbp-1FF8h]
  BOOL v622; // [rsp+340h] [rbp-1FF0h]
  ACCESS_MASK v623; // [rsp+344h] [rbp-1FECh]
  __int64 v624; // [rsp+348h] [rbp-1FE8h] BYREF
  __int64 v625; // [rsp+350h] [rbp-1FE0h] BYREF
  int v626; // [rsp+358h] [rbp-1FD8h]
  int v627; // [rsp+35Ch] [rbp-1FD4h]
  int v628; // [rsp+360h] [rbp-1FD0h]
  int v629; // [rsp+364h] [rbp-1FCCh]
  int v630; // [rsp+368h] [rbp-1FC8h]
  BOOL v631; // [rsp+36Ch] [rbp-1FC4h]
  int v632; // [rsp+370h] [rbp-1FC0h]
  PVOID v633; // [rsp+378h] [rbp-1FB8h]
  LPVOID lpMem; // [rsp+380h] [rbp-1FB0h] BYREF
  __int64 EaBuffer; // [rsp+388h] [rbp-1FA8h] BYREF
  LPVOID v636; // [rsp+390h] [rbp-1FA0h]
  int v637; // [rsp+398h] [rbp-1F98h]
  int v638; // [rsp+39Ch] [rbp-1F94h]
  LPCVOID v639; // [rsp+3A0h] [rbp-1F90h]
  _IO_STATUS_BLOCK v640; // [rsp+3A8h] [rbp-1F88h] BYREF
  _IO_STATUS_BLOCK v641; // [rsp+3B8h] [rbp-1F78h] BYREF
  ULONG v642; // [rsp+3C8h] [rbp-1F68h]
  int v643; // [rsp+3CCh] [rbp-1F64h]
  int v644; // [rsp+3D0h] [rbp-1F60h]
  ULONG v645; // [rsp+3D4h] [rbp-1F5Ch]
  int v646; // [rsp+3D8h] [rbp-1F58h] BYREF
  int v647; // [rsp+3DCh] [rbp-1F54h]
  int v648; // [rsp+3E0h] [rbp-1F50h]
  int v649; // [rsp+3E4h] [rbp-1F4Ch] BYREF
  LONG v650[2]; // [rsp+3E8h] [rbp-1F48h] BYREF
  unsigned int v651; // [rsp+3F0h] [rbp-1F40h] BYREF
  unsigned int v652; // [rsp+3F4h] [rbp-1F3Ch] BYREF
  PVOID v653; // [rsp+3F8h] [rbp-1F38h]
  PVOID P; // [rsp+400h] [rbp-1F30h]
  int v655; // [rsp+408h] [rbp-1F28h] BYREF
  int v656; // [rsp+40Ch] [rbp-1F24h]
  BOOL v657; // [rsp+410h] [rbp-1F20h]
  int v658; // [rsp+414h] [rbp-1F1Ch]
  int v659; // [rsp+418h] [rbp-1F18h]
  int v660; // [rsp+41Ch] [rbp-1F14h]
  int v661; // [rsp+420h] [rbp-1F10h]
  int v662; // [rsp+424h] [rbp-1F0Ch] BYREF
  int v663; // [rsp+428h] [rbp-1F08h]
  int v664; // [rsp+42Ch] [rbp-1F04h]
  DWORD BytesReturned; // [rsp+430h] [rbp-1F00h] BYREF
  int v666; // [rsp+434h] [rbp-1EFCh]
  int v667; // [rsp+438h] [rbp-1EF8h]
  DWORD NumberOfBytesTransferred; // [rsp+43Ch] [rbp-1EF4h] BYREF
  int v669; // [rsp+440h] [rbp-1EF0h]
  int v670; // [rsp+444h] [rbp-1EECh]
  int v671; // [rsp+448h] [rbp-1EE8h]
  int v672; // [rsp+44Ch] [rbp-1EE4h] BYREF
  int v673; // [rsp+450h] [rbp-1EE0h]
  int v674; // [rsp+454h] [rbp-1EDCh]
  int v675; // [rsp+458h] [rbp-1ED8h] BYREF
  ULONG v676; // [rsp+45Ch] [rbp-1ED4h]
  int v677; // [rsp+460h] [rbp-1ED0h] BYREF
  int v678; // [rsp+464h] [rbp-1ECCh] BYREF
  int v679; // [rsp+468h] [rbp-1EC8h] BYREF
  int v680; // [rsp+46Ch] [rbp-1EC4h]
  BOOL v681; // [rsp+470h] [rbp-1EC0h]
  int v682; // [rsp+474h] [rbp-1EBCh]
  int v683; // [rsp+478h] [rbp-1EB8h]
  int v684; // [rsp+47Ch] [rbp-1EB4h] BYREF
  int v685; // [rsp+480h] [rbp-1EB0h]
  LONG v686[2]; // [rsp+488h] [rbp-1EA8h] BYREF
  DWORD v687; // [rsp+490h] [rbp-1EA0h] BYREF
  LONG lDistanceToMove[2]; // [rsp+498h] [rbp-1E98h] BYREF
  PTP_WAIT Wait; // [rsp+4A0h] [rbp-1E90h]
  PVOID v690; // [rsp+4A8h] [rbp-1E88h]
  void *v691; // [rsp+4B0h] [rbp-1E80h]
  wchar_t *v692; // [rsp+4B8h] [rbp-1E78h]
  PTP_WAIT v693; // [rsp+4C0h] [rbp-1E70h]
  PVOID Buffer; // [rsp+4C8h] [rbp-1E68h]
  DWORD v695; // [rsp+4D0h] [rbp-1E60h]
  int v696; // [rsp+4D4h] [rbp-1E5Ch]
  DWORD v697; // [rsp+4D8h] [rbp-1E58h] BYREF
  ULONG v698; // [rsp+4DCh] [rbp-1E54h] BYREF
  int v699; // [rsp+4E0h] [rbp-1E50h] BYREF
  int v700; // [rsp+4E4h] [rbp-1E4Ch] BYREF
  int v701; // [rsp+4E8h] [rbp-1E48h] BYREF
  int v702; // [rsp+4ECh] [rbp-1E44h] BYREF
  ULONG v703; // [rsp+4F0h] [rbp-1E40h] BYREF
  int v704; // [rsp+4F4h] [rbp-1E3Ch] BYREF
  int v705; // [rsp+4F8h] [rbp-1E38h] BYREF
  int v706; // [rsp+4FCh] [rbp-1E34h] BYREF
  int v707; // [rsp+500h] [rbp-1E30h] BYREF
  ULONG v708; // [rsp+504h] [rbp-1E2Ch] BYREF
  DWORD v709; // [rsp+508h] [rbp-1E28h] BYREF
  int v710; // [rsp+50Ch] [rbp-1E24h]
  int v711; // [rsp+510h] [rbp-1E20h]
  DWORD v712; // [rsp+514h] [rbp-1E1Ch] BYREF
  unsigned int v713; // [rsp+518h] [rbp-1E18h]
  DWORD NumberOfBytesWritten; // [rsp+51Ch] [rbp-1E14h] BYREF
  int v715; // [rsp+520h] [rbp-1E10h]
  int v716; // [rsp+524h] [rbp-1E0Ch]
  ULONG v717; // [rsp+528h] [rbp-1E08h]
  ULONG v718; // [rsp+52Ch] [rbp-1E04h] BYREF
  int v719; // [rsp+530h] [rbp-1E00h]
  PVOID v720; // [rsp+538h] [rbp-1DF8h]
  PVOID v721; // [rsp+540h] [rbp-1DF0h]
  int v722; // [rsp+548h] [rbp-1DE8h]
  HANDLE Handle; // [rsp+550h] [rbp-1DE0h] BYREF
  DWORD v724; // [rsp+558h] [rbp-1DD8h] BYREF
  DWORD v725; // [rsp+55Ch] [rbp-1DD4h]
  DWORD v726; // [rsp+560h] [rbp-1DD0h] BYREF
  int v727; // [rsp+564h] [rbp-1DCCh]
  DWORD v728; // [rsp+568h] [rbp-1DC8h]
  struct _OVERLAPPED ApcContext; // [rsp+570h] [rbp-1DC0h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+590h] [rbp-1DA0h] BYREF
  _RTL_CRITICAL_SECTION CriticalSection; // [rsp+5B8h] [rbp-1D78h] BYREF
  HANDLE *v732; // [rsp+5E0h] [rbp-1D50h]
  __int64 v733; // [rsp+5E8h] [rbp-1D48h]
  HANDLE v734; // [rsp+5F0h] [rbp-1D40h]
  LONG v735[2]; // [rsp+5F8h] [rbp-1D38h] BYREF
  _DWORD *v736; // [rsp+600h] [rbp-1D30h]
  PVOID *v737; // [rsp+608h] [rbp-1D28h]
  HANDLE *v738; // [rsp+610h] [rbp-1D20h]
  const void *v739; // [rsp+618h] [rbp-1D18h]
  __int64 v740; // [rsp+620h] [rbp-1D10h]
  __int64 v741; // [rsp+628h] [rbp-1D08h]
  __int64 v742; // [rsp+630h] [rbp-1D00h]
  LONG DistanceToMoveHigh[2]; // [rsp+638h] [rbp-1CF8h] BYREF
  LONG v744[2]; // [rsp+640h] [rbp-1CF0h] BYREF
  PVOID v745; // [rsp+648h] [rbp-1CE8h]
  LPVOID v746; // [rsp+650h] [rbp-1CE0h]
  __int64 v747; // [rsp+658h] [rbp-1CD8h]
  _RTL_CRITICAL_SECTION pv; // [rsp+668h] [rbp-1CC8h] BYREF
  HANDLE *v749; // [rsp+690h] [rbp-1CA0h]
  __int64 v750; // [rsp+698h] [rbp-1C98h]
  HANDLE v751; // [rsp+6A0h] [rbp-1C90h]
  _OBJECT_ATTRIBUTES v752; // [rsp+6A8h] [rbp-1C88h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+6D8h] [rbp-1C58h] BYREF
  char FsInformation[4]; // [rsp+708h] [rbp-1C28h] BYREF
  int v755; // [rsp+70Ch] [rbp-1C24h]
  unsigned int *m; // [rsp+710h] [rbp-1C20h]
  __int64 v757; // [rsp+718h] [rbp-1C18h]
  LARGE_INTEGER DestOffset; // [rsp+720h] [rbp-1C10h] BYREF
  LARGE_INTEGER SourceOffset; // [rsp+728h] [rbp-1C08h] BYREF
  PVOID v760; // [rsp+730h] [rbp-1C00h] BYREF
  unsigned int *i; // [rsp+738h] [rbp-1BF8h]
  _WORD v762[4]; // [rsp+740h] [rbp-1BF0h] BYREF
  unsigned int *v763; // [rsp+748h] [rbp-1BE8h]
  _UNICODE_STRING v764; // [rsp+750h] [rbp-1BE0h] BYREF
  _WORD v765[4]; // [rsp+760h] [rbp-1BD0h] BYREF
  unsigned int *v766; // [rsp+768h] [rbp-1BC8h]
  HANDLE v767; // [rsp+770h] [rbp-1BC0h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+778h] [rbp-1BB8h] BYREF
  char v769[4]; // [rsp+788h] [rbp-1BA8h] BYREF
  int v770; // [rsp+78Ch] [rbp-1BA4h]
  PVOID v771; // [rsp+790h] [rbp-1BA0h] BYREF
  _OBJECT_ATTRIBUTES v772; // [rsp+798h] [rbp-1B98h] BYREF
  _OBJECT_ATTRIBUTES v773; // [rsp+7C8h] [rbp-1B68h] BYREF
  _UNICODE_STRING v774; // [rsp+7F8h] [rbp-1B38h] BYREF
  _UNICODE_STRING v775; // [rsp+808h] [rbp-1B28h] BYREF
  _OBJECT_ATTRIBUTES v776; // [rsp+818h] [rbp-1B18h] BYREF
  _OBJECT_ATTRIBUTES v777; // [rsp+848h] [rbp-1AE8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+878h] [rbp-1AB8h] BYREF
  _UNICODE_STRING v779; // [rsp+888h] [rbp-1AA8h] BYREF
  _IO_STATUS_BLOCK v780; // [rsp+898h] [rbp-1A98h] BYREF
  _IO_STATUS_BLOCK v781; // [rsp+8A8h] [rbp-1A88h] BYREF
  _OWORD FileInformation[2]; // [rsp+8B8h] [rbp-1A78h] BYREF
  __int64 v783; // [rsp+8D8h] [rbp-1A58h]
  _OWORD v784[2]; // [rsp+8E0h] [rbp-1A50h] BYREF
  __int64 v785; // [rsp+900h] [rbp-1A30h]
  _DWORD v786[2]; // [rsp+908h] [rbp-1A28h] BYREF
  char v787; // [rsp+910h] [rbp-1A20h]
  char v788; // [rsp+911h] [rbp-1A1Fh]
  _DWORD v789[2]; // [rsp+918h] [rbp-1A18h] BYREF
  char v790; // [rsp+920h] [rbp-1A10h]
  char v791; // [rsp+921h] [rbp-1A0Fh]
  __int64 v792; // [rsp+928h] [rbp-1A08h] BYREF
  int v793; // [rsp+930h] [rbp-1A00h]
  __int64 OutBuffer; // [rsp+938h] [rbp-19F8h] BYREF
  int v795; // [rsp+940h] [rbp-19F0h]
  GUID ActivityId; // [rsp+948h] [rbp-19E8h] BYREF
  int v797[4]; // [rsp+958h] [rbp-19D8h] BYREF
  int v798; // [rsp+968h] [rbp-19C8h]
  GUID v799; // [rsp+970h] [rbp-19C0h] BYREF
  int v800[4]; // [rsp+980h] [rbp-19B0h] BYREF
  int v801; // [rsp+990h] [rbp-19A0h]
  _DWORD InputBuffer[4]; // [rsp+998h] [rbp-1998h] BYREF
  __int64 v803; // [rsp+9A8h] [rbp-1988h]
  unsigned __int64 v804; // [rsp+9B0h] [rbp-1980h]
  _DWORD v805[4]; // [rsp+9B8h] [rbp-1978h] BYREF
  __int64 v806; // [rsp+9C8h] [rbp-1968h]
  unsigned __int64 v807; // [rsp+9D0h] [rbp-1960h]
  char v808[8]; // [rsp+9D8h] [rbp-1958h] BYREF
  __int64 v809; // [rsp+9E0h] [rbp-1950h]
  char v810[8]; // [rsp+9E8h] [rbp-1948h] BYREF
  __int64 v811; // [rsp+9F0h] [rbp-1940h]
  _OWORD v812[2]; // [rsp+9F8h] [rbp-1938h] BYREF
  __int64 v813; // [rsp+A18h] [rbp-1918h]
  _OWORD v814[2]; // [rsp+A20h] [rbp-1910h] BYREF
  __int64 v815; // [rsp+A40h] [rbp-18F0h]
  _BYTE v816[20]; // [rsp+A48h] [rbp-18E8h] BYREF
  unsigned int v817; // [rsp+A5Ch] [rbp-18D4h]
  _BYTE v818[20]; // [rsp+A60h] [rbp-18D0h] BYREF
  unsigned int v819; // [rsp+A74h] [rbp-18BCh]
  BOOL bAlertable[4]; // [rsp+A78h] [rbp-18B8h] BYREF
  __int128 v821; // [rsp+A88h] [rbp-18A8h]
  BOOL v822[4]; // [rsp+A98h] [rbp-1898h] BYREF
  __int128 v823; // [rsp+AA8h] [rbp-1888h]
  _BYTE v824[32]; // [rsp+AB8h] [rbp-1878h] BYREF
  int v825; // [rsp+AD8h] [rbp-1858h]
  _BYTE v826[32]; // [rsp+AE0h] [rbp-1850h] BYREF
  int v827; // [rsp+B00h] [rbp-1830h]
  int v828[4]; // [rsp+B08h] [rbp-1828h] BYREF
  int v829[4]; // [rsp+B18h] [rbp-1818h] BYREF
  _BYTE v830[32]; // [rsp+B28h] [rbp-1808h] BYREF
  int v831; // [rsp+B48h] [rbp-17E8h]
  _BYTE v832[32]; // [rsp+B50h] [rbp-17E0h] BYREF
  int v833; // [rsp+B70h] [rbp-17C0h]
  char v834[32]; // [rsp+B78h] [rbp-17B8h] BYREF
  ACCESS_MASK v835; // [rsp+B98h] [rbp-1798h]
  _BYTE v836[40]; // [rsp+BA0h] [rbp-1790h] BYREF
  char v837[32]; // [rsp+BC8h] [rbp-1768h] BYREF
  ACCESS_MASK v838; // [rsp+BE8h] [rbp-1748h]
  _BYTE v839[40]; // [rsp+BF0h] [rbp-1740h] BYREF
  ULONG v840[2]; // [rsp+C18h] [rbp-1718h] BYREF
  __int64 v841; // [rsp+C20h] [rbp-1710h]
  unsigned __int64 v842; // [rsp+C28h] [rbp-1708h]
  __int64 v843; // [rsp+C30h] [rbp-1700h]
  char v844; // [rsp+C38h] [rbp-16F8h] BYREF
  ULONG InputBufferLength[2]; // [rsp+E38h] [rbp-14F8h] BYREF
  __int64 v846; // [rsp+E40h] [rbp-14F0h]
  unsigned __int64 v847; // [rsp+E48h] [rbp-14E8h]
  __int64 v848; // [rsp+E50h] [rbp-14E0h]
  char v849; // [rsp+E58h] [rbp-14D8h] BYREF
  _BYTE v850[12]; // [rsp+1058h] [rbp-12D8h] BYREF
  char v851[532]; // [rsp+1064h] [rbp-12CCh] BYREF
  _DWORD v852[3]; // [rsp+1278h] [rbp-10B8h] BYREF
  char v853[532]; // [rsp+1284h] [rbp-10ACh] BYREF
  _BYTE v854[12]; // [rsp+1498h] [rbp-E98h] BYREF
  char v855[532]; // [rsp+14A4h] [rbp-E8Ch] BYREF
  _DWORD v856[3]; // [rsp+16B8h] [rbp-C78h] BYREF
  char v857[532]; // [rsp+16C4h] [rbp-C6Ch] BYREF
  int OutputBuffer; // [rsp+18D8h] [rbp-A58h] BYREF
  unsigned __int64 v859; // [rsp+18E0h] [rbp-A50h]
  char v860; // [rsp+18E8h] [rbp-A48h] BYREF
  int v861; // [rsp+1AE8h] [rbp-848h] BYREF
  unsigned __int64 v862; // [rsp+1AF0h] [rbp-840h]
  char v863; // [rsp+1AF8h] [rbp-838h] BYREF
  __int64 v864; // [rsp+1CF8h] [rbp-638h] BYREF
  char *v865; // [rsp+1D00h] [rbp-630h]
  char v866; // [rsp+1D08h] [rbp-628h] BYREF
  char *v867; // [rsp+1D10h] [rbp-620h]
  char v868; // [rsp+1D18h] [rbp-618h] BYREF
  char *v869; // [rsp+1D20h] [rbp-610h]
  char v870[32]; // [rsp+1D28h] [rbp-608h] BYREF
  ULONG *v871; // [rsp+1D48h] [rbp-5E8h]
  int v872; // [rsp+1D50h] [rbp-5E0h]
  int v873; // [rsp+1D54h] [rbp-5DCh]
  PVOID *v874; // [rsp+1D58h] [rbp-5D8h]
  int v875; // [rsp+1D60h] [rbp-5D0h]
  int v876; // [rsp+1D64h] [rbp-5CCh]
  bool *v877; // [rsp+1D68h] [rbp-5C8h]
  int v878; // [rsp+1D70h] [rbp-5C0h]
  int v879; // [rsp+1D74h] [rbp-5BCh]
  bool *v880; // [rsp+1D78h] [rbp-5B8h]
  int v881; // [rsp+1D80h] [rbp-5B0h]
  int v882; // [rsp+1D84h] [rbp-5ACh]
  int *v883; // [rsp+1D88h] [rbp-5A8h]
  int v884; // [rsp+1D90h] [rbp-5A0h]
  int v885; // [rsp+1D94h] [rbp-59Ch]
  int *v886; // [rsp+1D98h] [rbp-598h]
  int v887; // [rsp+1DA0h] [rbp-590h]
  int v888; // [rsp+1DA4h] [rbp-58Ch]
  char v889[16]; // [rsp+1DA8h] [rbp-588h] BYREF
  char v890[16]; // [rsp+1DB8h] [rbp-578h] BYREF
  int *v891; // [rsp+1DC8h] [rbp-568h]
  int v892; // [rsp+1DD0h] [rbp-560h]
  int v893; // [rsp+1DD4h] [rbp-55Ch]
  int *v894; // [rsp+1DD8h] [rbp-558h]
  int v895; // [rsp+1DE0h] [rbp-550h]
  int v896; // [rsp+1DE4h] [rbp-54Ch]
  char v897[16]; // [rsp+1DE8h] [rbp-548h] BYREF
  char v898[32]; // [rsp+1DF8h] [rbp-538h] BYREF
  ULONG *v899; // [rsp+1E18h] [rbp-518h]
  int v900; // [rsp+1E20h] [rbp-510h]
  int v901; // [rsp+1E24h] [rbp-50Ch]
  PVOID *v902; // [rsp+1E28h] [rbp-508h]
  int v903; // [rsp+1E30h] [rbp-500h]
  int v904; // [rsp+1E34h] [rbp-4FCh]
  bool *v905; // [rsp+1E38h] [rbp-4F8h]
  int v906; // [rsp+1E40h] [rbp-4F0h]
  int v907; // [rsp+1E44h] [rbp-4ECh]
  bool *v908; // [rsp+1E48h] [rbp-4E8h]
  int v909; // [rsp+1E50h] [rbp-4E0h]
  int v910; // [rsp+1E54h] [rbp-4DCh]
  int *v911; // [rsp+1E58h] [rbp-4D8h]
  int v912; // [rsp+1E60h] [rbp-4D0h]
  int v913; // [rsp+1E64h] [rbp-4CCh]
  int *v914; // [rsp+1E68h] [rbp-4C8h]
  int v915; // [rsp+1E70h] [rbp-4C0h]
  int v916; // [rsp+1E74h] [rbp-4BCh]
  char v917[16]; // [rsp+1E78h] [rbp-4B8h] BYREF
  char v918[16]; // [rsp+1E88h] [rbp-4A8h] BYREF
  int *v919; // [rsp+1E98h] [rbp-498h]
  int v920; // [rsp+1EA0h] [rbp-490h]
  int v921; // [rsp+1EA4h] [rbp-48Ch]
  int *v922; // [rsp+1EA8h] [rbp-488h]
  int v923; // [rsp+1EB0h] [rbp-480h]
  int v924; // [rsp+1EB4h] [rbp-47Ch]
  char v925[16]; // [rsp+1EB8h] [rbp-478h] BYREF
  _BYTE v926[528]; // [rsp+1EC8h] [rbp-468h] BYREF
  _BYTE v927[464]; // [rsp+20D8h] [rbp-258h] BYREF

  SourceString = a4;
  v585 = a3;
  Str = a1;
  v692 = a1;
  v738 = a2;
  v691 = a5;
  v737 = a7;
  v540 = a8;
  v520 = a9;
  v740 = (__int64)a9;
  v736 = a10;
  v741 = (__int64)a10;
  v566 = a11;
  lpBuffer = a13;
  v739 = a13;
  v613 = a17;
  if ( EnableFeatureServicing_40524482 == 1 )
  {
    v18 = 1;
  }
  else if ( EnableFeatureServicing_40524482 )
  {
    v18 = (unsigned __int8)FeatureServicing_40524482_EnableKey();
  }
  else
  {
    v18 = 0;
  }
  v19 = *a12;
  if ( !v18 )
  {
    hObject = (HANDLE)-1LL;
    v631 = 0;
    v632 = 0;
    v639 = 0LL;
    *(_QWORD *)v533 = 0LL;
    NumberOfBytesRead = 0;
    v546 = 0;
    v633 = 0LL;
    v532 = 0LL;
    v618 = 0;
    v593 = 0;
    v519 = v19;
    memset_0(&pv, 0, 0x40uLL);
    v547 = 0;
    v693 = 0LL;
    v534 = 0;
    v542 = 0;
    v620 = 0;
    v572 = 0;
    v573 = 0;
    DesiredAccess = 0;
    v764 = 0LL;
    Buffer = 0LL;
    v653 = 0LL;
    v674 = 0;
    memset_0(v927, 0, 0x20AuLL);
    v607 = 0;
    v560 = 0;
    v597 = 0;
    memset(&Overlapped, 0, sizeof(Overlapped));
    v671 = 0;
    NumberOfBytesTransferred = 0;
    *(_OWORD *)v822 = 0LL;
    v823 = 0LL;
    v721 = 0LL;
    v792 = 0LL;
    v793 = 0;
    v556 = 0LL;
    v669 = 0;
    v670 = 0;
    v583 = 0;
    v549 = *a8 & 0x11000;
    v685 = 0;
    v624 = 0LL;
    v799 = 0LL;
    *(_OWORD *)v800 = 0LL;
    v801 = 0;
    v610 = 0;
    v646 = 0;
    v681 = 0;
    v682 = 0;
    v630 = 0;
    v645 = 0;
    v629 = 1;
    v248 = *a8 & 0x4000000;
    v249 = v248 != 0;
    v567 = v249;
    v550 = *a8 & 0x8000000;
    v590 = 0LL;
    v588 = 1;
    v250 = (*a8 & 0x40000) == 0 && (__int64)*a7 >= 0x40000;
    v608 = v250;
    v622 = v250;
    if ( !v248 && a7 )
    {
      v251 = 0LL;
      if ( (__int64)*a7 >= 4096 )
        v251 = (LARGE_INTEGER *)a7;
      v556 = v251;
    }
    *v566 = 0x10000;
    if ( Str == NtCurrentTeb()->StaticUnicodeBuffer )
    {
      StaticUnicodeBuffer = NtCurrentTeb()->StaticUnicodeBuffer;
      v253 = v927;
      v254 = 4LL;
      do
      {
        *(_OWORD *)v253 = *(_OWORD *)StaticUnicodeBuffer;
        *((_OWORD *)v253 + 1) = *((_OWORD *)StaticUnicodeBuffer + 1);
        *((_OWORD *)v253 + 2) = *((_OWORD *)StaticUnicodeBuffer + 2);
        *((_OWORD *)v253 + 3) = *((_OWORD *)StaticUnicodeBuffer + 3);
        *((_OWORD *)v253 + 4) = *((_OWORD *)StaticUnicodeBuffer + 4);
        *((_OWORD *)v253 + 5) = *((_OWORD *)StaticUnicodeBuffer + 5);
        *((_OWORD *)v253 + 6) = *((_OWORD *)StaticUnicodeBuffer + 6);
        v253 += 128;
        *((_OWORD *)v253 - 1) = *((_OWORD *)StaticUnicodeBuffer + 7);
        StaticUnicodeBuffer += 64;
        --v254;
      }
      while ( v254 );
      *(_QWORD *)v253 = *(_QWORD *)StaticUnicodeBuffer;
      *((_WORD *)v253 + 4) = StaticUnicodeBuffer[4];
      Str = (wchar_t *)v927;
      v692 = (wchar_t *)v927;
    }
    if ( v19 )
    {
      *(_DWORD *)(v519 + 48) = 2;
      *(_QWORD *)(v519 + 56) = *a7;
      *(_QWORD *)(v519 + 64) = *(_QWORD *)v533;
      ++*(_DWORD *)(v519 + 16);
      *(_DWORD *)(v519 + 20) = 1;
      *(_DWORD *)(v519 + 24) = 1235;
      *(_QWORD *)(v519 + 32) = *a2;
      *(_QWORD *)(v519 + 40) = hObject;
      *(_QWORD *)(v519 + 80) = 0LL;
      *(_QWORD *)(v519 + 96) = 0LL;
    }
    v27 = NtQueryInformationFile(*a2, &v576, v784, 0x28u, FileBasicInformation);
    v255 = 0;
    if ( v27 >= 0 )
      v255 = v785;
    v528 = v255;
    v606 = v255;
    v256 = a5;
    if ( (v255 & 0x4010) == 0x4000 )
    {
      if ( a5 )
        goto LABEL_898;
      BasepBaseCopyStreamStartActivity((int)&v799);
      v256 = 0LL;
    }
    if ( !v256 )
    {
      if ( v27 < 0 )
        goto LABEL_28;
LABEL_899:
      v257 = *v540;
      if ( (*v540 & 2) != 0 )
      {
        v258 = 1;
        v531 = 1;
        v574 = 1;
        if ( (v255 & 0x10) == 0 )
          goto LABEL_903;
        *v540 = v257 & 0xFFFFFFFD;
        *(_WORD *)lpBuffer = 19139;
      }
      v258 = 0;
      v574 = 0;
      v531 = 0;
LABEL_903:
      v582 = v258;
      RtlInitializeCriticalSection(&pv);
      if ( !a5 )
      {
        v548 = 0;
        v745 = 0LL;
        v676 = 0;
        v259 = v540;
        if ( v258 || (*v540 & 0x4000) != 0 )
        {
          v260 = a2;
          v261 = BasepOpenRestartableFile(
                   (unsigned int)*a2,
                   (_DWORD)SourceString,
                   (unsigned int)&hObject,
                   (unsigned int)&v549,
                   *v540,
                   (__int64)lpBuffer,
                   (__int64)a7,
                   (__int64)a12,
                   v785,
                   a14,
                   (__int64)&v583);
          v534 = v261;
          if ( v261 == 2 )
          {
            v262 = a2;
            if ( (unsigned int)BasepRemoteFile(*a2) )
              *v566 = 61440;
            v542 = 2;
            goto LABEL_1748;
          }
          if ( !v261 )
          {
            v262 = a2;
            goto LABEL_1748;
          }
          v259 = v540;
        }
        else
        {
          v260 = a2;
        }
        if ( hObject != (HANDLE)-1LL )
        {
          v554 = 0x1000000;
          goto LABEL_1220;
        }
        v263 = *v259;
        *v259 &= ~0x4000u;
        v264 = dword_1802B93F8;
        if ( v258 )
          v264 = 32;
        dword_1802B93F8 = v264;
        v548 = 0;
        if ( (v528 & 0x10) != 0 )
        {
          v265 = 16417;
        }
        else
        {
          v265 = v264 | 0x44;
          v548 = v265;
          if ( (v263 & 0x11000) == 0 )
            goto LABEL_922;
          v265 |= 8u;
        }
        v548 = v265;
LABEL_922:
        if ( (v263 & 0x140) != 0 )
        {
          v265 |= 0x4000u;
          v548 = v265;
        }
        if ( (v528 & 0x10) != 0 )
          v266 = !(v263 & 1) + 2;
        else
          v266 = (v263 & 1) != 0 ? 2 : 5;
        v571 = v266;
        v267 = -1072627584;
        v562 = -1072627584;
        if ( (v263 & 0x2000000) == 0 )
          v267 = -1072365440;
        v562 = v267;
        if ( (v528 & 0x10) != 0 )
        {
          v267 = v267 & 0xBFFFFEEC | 0x113;
          v562 = v267;
        }
        v268 = v560;
        if ( (v263 & 0x2010) != 0 )
          v268 = 1;
        v560 = v268;
        if ( (v263 & 0x2040) != 0 )
        {
          v267 |= 0x80000u;
          v562 = v267;
        }
        if ( (v263 & 0x2020) != 0 )
        {
          v554 = 0x1000000;
          if ( (v585 & 0x1000000) != 0 )
          {
            v267 |= 0x1000000u;
            v562 = v267;
          }
        }
        else
        {
          v554 = 0x1000000;
        }
        v584 = -1;
        v269 = -1;
        if ( (v263 & 0x800000) != 0 )
          v269 = -16385;
        v526 = v269;
        v584 = v269;
        if ( a14 )
        {
          v265 |= 0x200000u;
          v548 = v265;
          v595 = v267 & 0x7FFEFFFF | 0x80000000;
          v267 = v595;
          v562 = v595;
          v266 = !(v263 & 1) + 2;
          v571 = v266;
          v560 = 1;
        }
        v577 = v265;
        v623 = v266;
        v270 = SourceString;
        inited = RtlInitUnicodeStringEx(&v779, SourceString);
        v527 = inited;
        if ( inited < 0 )
          goto LABEL_944;
        v598 = v270[((unsigned __int64)v779.Length >> 1) - 1];
        v273 = RtlDosPathNameToNtPathName_U_WithStatus(v270, &v764, 0LL, 0LL);
        if ( v273 < 0 )
        {
          if ( v273 != -1073741801 && v273 != -1073741670 )
          {
            v274 = 3;
            goto LABEL_951;
          }
LABEL_952:
          BaseSetLastNTError(v273);
          goto LABEL_953;
        }
        *(_QWORD *)v686 = v764.Buffer;
        Buffer = v764.Buffer;
        v752.Length = 48;
        v752.RootDirectory = 0LL;
        v752.Attributes = 64;
        v752.ObjectName = &v764;
        v752.SecurityDescriptor = 0LL;
        v790 = 1;
        v789[1] = 2;
        v791 = 1;
        v789[0] = 12;
        v752.SecurityQualityOfService = v789;
        v558 = 0LL;
        v653 = 0LL;
        EaLength = 0;
        Information = 0;
        v527 = NtQueryInformationFile(*v260, &v640, &v703, 4u, FileEaInformation);
        if ( v527 >= 0 && (v275 = v703) != 0 )
        {
          Information = v703;
          do
          {
            Information = 2 * v275;
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v275);
            v558 = Heap;
            v653 = Heap;
            if ( !Heap )
            {
LABEL_963:
              v272 = -1073741801;
              goto LABEL_945;
            }
            v275 = Information;
            v277 = NtQueryEaFile(*v260, &v640, Heap, Information, 0, 0LL, 0, 0LL, 1u);
            v527 = v277;
            if ( v277 < 0 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v653);
              v558 = 0LL;
              v653 = 0LL;
              v640.Information = 0LL;
              v275 = Information;
              v277 = v527;
            }
          }
          while ( v277 == -2147483643 || v277 == -1073741789 );
          EaLength = v640.Information;
          Information = v640.Information;
          *(_QWORD *)v686 = Buffer;
          v278 = v606;
          v531 = v574;
          v266 = v571;
          v267 = v562;
          v526 = v584;
        }
        else
        {
          v278 = v528;
        }
        v279 = v267;
        n = v267;
        v553 = v267;
        v539 = 0;
        v745 = v558;
        v676 = EaLength;
        v280 = v278 & 0xFFFFEFFF;
        v528 = v280;
        v606 = v280;
        v580 = v280;
        v281 = v526;
        if ( (v280 & 0x4010) != 0x4000 || (v526 & 0x4000) == 0 || v266 != 2 && v266 != 5 )
          goto LABEL_977;
        v282 = BasepCreateDispositionToWin32(v266, &v652);
        v527 = v282;
        if ( v282 < 0 )
        {
          BaseSetLastNTError(v282);
          goto LABEL_977;
        }
        v281 &= ~1u;
        v526 = v281;
        v584 = v281;
        if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
        {
          v283 = EfsClientDuplicateEncryptionInfo(Str, SourceString, v652, v280 & v281 & 0x5AFFB7, 0LL);
          v284 = v283;
          if ( v283 == 6007 )
          {
            if ( (*v540 & 0x1000000) != 0 )
              BasepTransferEncryption(0LL, 0LL, v528, DesiredAccess, 0);
            else
              v610 = 1;
            goto LABEL_975;
          }
          v287 = 6023;
          if ( v283 == 6023 )
          {
LABEL_984:
            RtlSetLastWin32Error(v287);
            goto LABEL_946;
          }
        }
        else
        {
          v284 = 50;
        }
        if ( v284 )
        {
          v679 = 0;
          if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
          {
            EncryptedFileVersion = EfsClientGetEncryptedFileVersion(Str, &v679, 0LL);
            if ( !EncryptedFileVersion && (unsigned int)(v679 - 5) <= 1 || EncryptedFileVersion == 50 )
            {
              v281 &= ~0x4000u;
              v526 = v281;
              v584 = v281;
            }
          }
          else
          {
            EncryptedFileVersion = 50;
          }
          v285 = EncryptedFileVersion;
          if ( !EncryptedFileVersion )
            v285 = v284;
          goto LABEL_976;
        }
LABEL_975:
        v266 = 1;
        v571 = 1;
        v285 = 0;
LABEL_976:
        RtlSetLastWin32Error(v285);
LABEL_977:
        if ( !v610 )
        {
          v286 = (unsigned __int8)IsGetEnterpriseActionForCopyPresent() && EdpGetEdpEnforcementLevel() >= 0 && v682;
          v681 = v286;
          if ( v286 )
          {
            if ( v266 == 5 )
            {
              v630 = 1;
              v645 = 5;
              v266 = 1;
              v571 = 1;
            }
            else
            {
              v289 = v629;
              if ( v266 == 2 )
                v289 = 0;
              v629 = v289;
            }
          }
        }
        v561 = v567;
        v609 = v567;
        v565 = v669;
        v568 = v670;
        v290 = v556;
        while ( 1 )
        {
          v291 = v539;
          v292 = v528;
          while ( 1 )
          {
            if ( (((unsigned __int64)hObject + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
            {
              v306 = v526;
              v301 = v565;
              goto LABEL_1145;
            }
            v549 = (v265 >> 3) & 1;
            v652 = v292 & v281;
            v293 = v292 & v281 & 0x5AFFB7;
            v279 |= 1u;
            v294 = NtCreateFile(&hObject, v279, &v752, &v640, v290, v293, v291, v266, v265, v558, EaLength);
            v295 = v294;
            v527 = v294;
            if ( v294 == -1073741697 && v550 && v556 )
            {
LABEL_1008:
              v290 = 0LL;
              v556 = 0LL;
              v561 = 1;
              v609 = 1;
              v279 = n;
              goto LABEL_1009;
            }
            if ( v630 && v294 == -1073741772 )
            {
              v629 = 0;
              v630 = 0;
              v266 = v645;
              v571 = v645;
              v279 = n;
              goto LABEL_1013;
            }
            if ( v294 >= 0 )
            {
LABEL_1020:
              v560 = 1;
              n = v279;
              v553 = v279;
              goto LABEL_1029;
            }
            if ( v560 )
            {
              v279 = n;
              goto LABEL_1029;
            }
            n &= ~0x80000000;
            v553 = n;
            v279 = n | 1;
            v296 = NtCreateFile(&hObject, n | 1, &v752, &v640, v556, v293, v539, v266, v265, v558, EaLength);
            v295 = v296;
            v527 = v296;
            if ( v296 >= 0 )
              goto LABEL_1020;
            if ( v296 == -1073741697 && v550 && v556 )
              goto LABEL_1008;
            v279 = n;
            v295 = NtCreateFile(&hObject, n, &v752, &v640, v556, v293, v539, v266, v265, v558, EaLength);
            v527 = v295;
            if ( v295 == -1073741697 && v550 && v556 )
              break;
LABEL_1029:
            if ( v295 >= 0 )
            {
              if ( v681 )
              {
                BasepGetEdpFileCopyAction(
                  (unsigned int)*a2,
                  (_DWORD)Str,
                  v528,
                  (_DWORD)hObject,
                  *(__int64 *)v686,
                  *v540,
                  (__int64)&v590,
                  (__int64)&v610,
                  (__int64)&v646,
                  (unsigned int)&v799);
                if ( v610 == 2 )
                {
                  if ( !v629 )
                  {
                    if ( (v279 & 0x10000) != 0
                      || (NtClose(hObject),
                          hObject = (HANDLE)-1LL,
                          v527 = NtCreateFile(&hObject, v279 | 0x10000, &v752, &v640, 0LL, v293, v539, 1u, v265, 0LL, 0),
                          v527 >= 0) )
                    {
                      BaseMarkFileForDelete(hObject);
                    }
                  }
                  v287 = 356;
                  goto LABEL_984;
                }
                if ( v630 )
                {
                  NtClose(hObject);
                  hObject = (HANDLE)-1LL;
                  v266 = v645;
                  v571 = v645;
                  v295 = NtCreateFile(&hObject, v279, &v752, &v640, v556, v293, v539, v645, v265, v558, EaLength);
                  v527 = v295;
                }
              }
              if ( v295 >= 0 )
              {
                v297 = v528 & 0x10;
                if ( (v528 & 0x10) != 0 && v266 == 1 && (v279 & 2) != 0 && (v265 & 1) != 0 )
                {
                  v265 &= ~1u;
                  v548 = v265;
                  NtClose(hObject);
                  v298 = v556;
                  v527 = NtCreateFile(&hObject, v279, &v752, &v640, v556, v293, v539, 1u, v265, v558, EaLength);
                  if ( v527 < 0 )
                  {
                    v265 |= 1u;
                    v548 = v265;
                    inited = NtCreateFile(&hObject, v279, &v752, &v640, v298, v293, v539, 1u, v265, v558, EaLength);
                    v527 = inited;
                    if ( inited < 0 )
                    {
                      hObject = (HANDLE)-1LL;
LABEL_944:
                      v272 = inited;
                      goto LABEL_945;
                    }
                  }
LABEL_1103:
                  v299 = NtQueryVolumeInformationFile(hObject, &v576, v769, 8u, FileFsDeviceInformation);
                  v527 = v299;
                  if ( v299 < 0 )
                    goto LABEL_1098;
                  if ( (v770 & 0x10) == 0 || (v770 & 0x1000) != 0 )
                  {
                    v301 = 0;
                    v565 = 0;
                  }
                  else
                  {
                    v301 = 1;
                    v565 = 1;
                  }
                  v669 = v301;
                  v302 = v770 & 0x10000;
                  if ( v301 && (__int64)*a7 > 0x800000 )
                    IsCopyOverSMBCAWithLargeMTU = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(hObject);
                  else
                    IsCopyOverSMBCAWithLargeMTU = 0;
                  v583 = IsCopyOverSMBCAWithLargeMTU;
                  if ( v302 )
                  {
                    v304 = BasepAllowProduceDirtyPagesOnCsvFs(*a7);
                    v305 = v568;
                    if ( !v304 )
                      v305 = 1;
                    v568 = v305;
                    v670 = v305;
                    IsCopyOverSMBCAWithLargeMTU = v583;
                  }
                  else
                  {
                    v305 = v568;
                  }
                  if ( v582 || (v265 & 8) != 0 )
                    goto LABEL_1127;
                  v631 = v301 == 0;
                  if ( v301 )
                  {
                    if ( (v265 & 0x20) == 0 )
                    {
LABEL_1123:
                      if ( !IsCopyOverSMBCAWithLargeMTU && !v305 )
                      {
                        if ( v301 )
                          BasepDisableLocalFileBuffering(hObject);
LABEL_1127:
                        v292 = v528;
                        v306 = v526;
                        if ( (v528 & 1) != 0 && (v526 & 1) == 0 )
                        {
                          v299 = NtQueryInformationFile(hObject, &v576, v832, 0x28u, FileBasicInformation);
                          v527 = v299;
                          v300 = hObject;
                          if ( v299 < 0 )
                            goto LABEL_1099;
                          v833 |= 1u;
                          v299 = NtSetInformationFile(hObject, &v576, v832, 0x28u, FileBasicInformation);
                          v527 = v299;
                          if ( v299 < 0 )
                            goto LABEL_1098;
                        }
LABEL_1145:
                        if ( v674 && (*(_BYTE *)v540 & 0x10) != 0 )
                        {
                          v307 = v519;
                          if ( v519 )
                          {
                            *(_DWORD *)(v519 + 20) = 1;
                            *(_DWORD *)(v519 + 24) = 282;
                            *(_QWORD *)(v519 + 64) = 0LL;
                            *(_QWORD *)(v519 + 32) = *a2;
                            *(_QWORD *)(v519 + 40) = -1LL;
                            v307 = v519;
                          }
                          if ( !(unsigned int)BasepCopyFileCallback(0xDu, v307) )
                          {
                            if ( BasepIsCopyCancelled(v519) )
                              BaseMarkFileForDelete(hObject);
                            NtClose(hObject);
                            goto LABEL_953;
                          }
                        }
                        if ( a14 && hObject != (HANDLE)-1LL )
                        {
                          EventW = CreateEventW(0LL, 0, 0, 0LL);
                          v309 = EventW;
                          if ( !EventW )
                            goto LABEL_946;
                          v310 = CopyReparsePoint(*a2, hObject, EventW);
                          CloseHandle(v309);
                          if ( !v310 )
                          {
                            if ( (*(_BYTE *)v540 & 1) != 0 )
                            {
                              v601 = 1;
                              NtSetInformationFile(hObject, &v576, &v601, 1u, FileDispositionInformation);
                            }
                            v311 = v520;
                            *v520 = hObject;
                            v262 = a2;
                            goto LABEL_1749;
                          }
                          v292 = v528;
                        }
                        v312 = v613;
                        *v613 = 0;
                        DesiredAccess = 0;
                        memset_0(v854, 0, 0x218uLL);
                        memset_0(v856, 0, 0x218uLL);
                        v527 = NtQueryVolumeInformationFile(hObject, &v576, v856, 0x218u, FileFsAttributeInformation);
                        if ( v527 >= 0 )
                          *v312 = v856[0];
                        v527 = NtQueryInformationFile(hObject, &v576, v814, 0x28u, FileBasicInformation);
                        v313 = DesiredAccess;
                        if ( v527 >= 0 )
                          v313 = v815;
                        DesiredAccess = v313;
                        v299 = NtQueryVolumeInformationFile(*a2, &v576, v854, 0x218u, FileFsAttributeInformation);
                        v527 = v299;
                        if ( v299 < 0 )
                          goto LABEL_1098;
                        v685 = 1;
                        v314 = v613;
                        if ( (v854[0] & 8) != 0 )
                        {
                          if ( a16 )
                          {
                            v675 = 0;
                            if ( !(unsigned int)BasepCopySecurityInformation(
                                                  Str,
                                                  *a2,
                                                  v585,
                                                  SourceString,
                                                  hObject,
                                                  v279,
                                                  a16,
                                                  v519,
                                                  *v613,
                                                  &v675,
                                                  0) )
                            {
                              if ( v675 )
                              {
                                BaseMarkFileForDelete(hObject);
                                if ( v519 )
                                {
                                  v315 = *(_DWORD **)(v519 + 112);
                                  if ( v315 )
                                  {
                                    *v315 = 1;
                                    v262 = a2;
                                    goto LABEL_1748;
                                  }
                                }
                              }
                              goto LABEL_946;
                            }
                          }
                        }
                        if ( (*v540 & 0x10) != 0 )
                        {
                          v680 = 0;
                          v316 = DesiredAccess;
                          EventA = CreateEventA(0LL, 0, 0, 0LL);
                          v318 = 0;
                          v680 = 0;
                          v319 = (v316 & 0x800) != 0;
                          v320 = n;
                          while ( v318 < 2 )
                          {
                            v321 = *v540;
                            v322 = *v613;
                            if ( v319 )
                            {
                              v319 = 0;
                              v323 = BasepCopyCompression(
                                       *a2,
                                       hObject,
                                       (unsigned int)v528,
                                       DesiredAccess,
                                       v322,
                                       v321,
                                       EventA,
                                       &v519);
                            }
                            else
                            {
                              v319 = 1;
                              v323 = BasepCopyEncryptionIfNeeded(
                                       *a2,
                                       SourceString,
                                       &hObject,
                                       &v752,
                                       v320,
                                       v539,
                                       v265,
                                       v528,
                                       v306,
                                       &DesiredAccess,
                                       v322,
                                       v321,
                                       v610,
                                       v590,
                                       v646,
                                       &v519,
                                       v565,
                                       &v799);
                            }
                            v534 = v323;
                            if ( !v323 )
                            {
                              CloseHandle(EventA);
                              goto LABEL_946;
                            }
                            v680 = ++v318;
                          }
                          CloseHandle(EventA);
                        }
                        else
                        {
                          EaListLengtha = v265;
                          v262 = a2;
                          v534 = BasepCopyEncryptionIfNeeded(
                                   *a2,
                                   SourceString,
                                   &hObject,
                                   &v752,
                                   v279,
                                   v539,
                                   EaListLengtha,
                                   v292,
                                   v306,
                                   &DesiredAccess,
                                   *v314,
                                   *v540,
                                   v610,
                                   v590,
                                   v646,
                                   &v519,
                                   v301,
                                   &v799);
                          if ( !v534 )
                            goto LABEL_1748;
                        }
                        v324 = CreateEventA(0LL, 0, 0, 0LL);
                        v255 = v528;
                        BasepCopyIntegrity(*a2, hObject, (unsigned int)v528, DesiredAccess, *v613, v324);
                        CloseHandle(v324);
                        v325 = v255 & 0x10;
                        if ( (v255 & 0x10) == 0 || (*v540 & 0x200) == 0 )
                        {
                          v249 = v561;
                          goto LABEL_1204;
                        }
                        v326 = 4096;
                        v719 = 4096;
                        while ( 2 )
                        {
                          v327 = (unsigned int *)RtlAllocateHeap(
                                                   NtCurrentPeb()->ProcessHeap,
                                                   KernelBaseGlobalData,
                                                   v326);
                          v328 = v327;
                          if ( !v327 )
                            goto LABEL_963;
                          v329 = NtQueryInformationFile(hObject, &v576, v327, v326, FileStreamInformation);
                          v527 = v329;
                          if ( v329 < 0 )
                          {
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v328);
                            v326 *= 2;
                            v719 = v326;
                            goto LABEL_1192;
                          }
                          if ( !v576.Information )
                          {
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v328);
LABEL_1192:
                            v329 = v527;
                            v328 = 0LL;
                          }
                          if ( v329 != -2147483643 && v329 != -1073741789 )
                          {
                            if ( !v328 )
                              goto LABEL_1201;
                            v330 = v328;
                            for ( i = v328; ; i = v330 )
                            {
                              v765[0] = *((_WORD *)v330 + 2);
                              v765[1] = v765[0];
                              v766 = v330 + 6;
                              v777.Length = 48;
                              v777.RootDirectory = hObject;
                              v777.Attributes = 64;
                              v777.ObjectName = (PUNICODE_STRING)v765;
                              *(_OWORD *)&v777.SecurityDescriptor = 0LL;
                              v527 = NtCreateFile(&v767, 0x110000u, &v777, &v640, 0LL, 0, 7u, 1u, 0x1020u, 0LL, 0);
                              if ( v527 < 0 )
                              {
                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v328);
                                BaseMarkFileForDelete(hObject);
                                v272 = v527;
                                goto LABEL_945;
                              }
                              NtClose(v767);
                              if ( !*v330 )
                                break;
                              v330 = (unsigned int *)((char *)v330 + *v330);
                            }
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v328);
LABEL_1201:
                            v249 = v609;
                            v255 = v606;
                            v531 = v574;
LABEL_1204:
                            if ( v255 != DesiredAccess && v325 )
                            {
                              v331 = v580 & 0xFFFF0000;
                              goto LABEL_1209;
                            }
                            v331 = v255 & 0xFFFF0000;
                            if ( (v255 & 0xFFFF0000) != 0 && v331 != (DesiredAccess & 0xFFFF0000) )
                            {
LABEL_1209:
                              if ( v325 )
                                v332 = v255 | DesiredAccess;
                              else
                                v332 = v331 | DesiredAccess;
                              for ( DesiredAccess = v332; ; DesiredAccess &= ~0x100u )
                              {
                                memset(v814, 0, sizeof(v814));
                                v815 = v332;
                                v299 = NtSetInformationFile(hObject, &v576, v814, 0x28u, FileBasicInformation);
                                v527 = v299;
                                if ( v299 >= 0 )
                                  break;
                                if ( (DesiredAccess & 0x100) == 0 || !v325 )
                                  goto LABEL_1098;
                                v332 = DesiredAccess & 0xFFFFFEFF;
                              }
                              DesiredAccess = 0;
                              v299 = NtQueryInformationFile(hObject, &v576, v814, 0x28u, FileBasicInformation);
                              v527 = v299;
                              if ( v299 >= 0 )
                              {
                                DesiredAccess = v815;
                                goto LABEL_1220;
                              }
LABEL_1098:
                              v300 = hObject;
LABEL_1099:
                              BaseMarkFileForDelete(v300);
                              v272 = v299;
LABEL_945:
                              BaseSetLastNTError(v272);
                              goto LABEL_946;
                            }
LABEL_1220:
                            if ( (v255 & 0x10) != 0 || (v333 = v540, (*v540 & 0x100000) != 0) )
                            {
                              v632 = 1;
                              v334 = v519;
                              if ( v519 )
                              {
                                *(_DWORD *)(v519 + 48) = 4;
                                *(_DWORD *)(v519 + 20) = 1;
                                *(_DWORD *)(v519 + 24) = RtlNtStatusToDosError(-1073741248);
                                *(_QWORD *)(v519 + 64) = 0LL;
                                v262 = a2;
                                *(_QWORD *)(v519 + 32) = *a2;
                                *(_QWORD *)(v519 + 40) = hObject;
                                v334 = v519;
                              }
                              else
                              {
                                v262 = a2;
                              }
                              if ( (unsigned int)BasepCopyFileCallback(3u, v334) && !BasepIsCopyCancelled(v519) )
                                goto LABEL_1747;
                              v542 = 0;
                              if ( BasepIsCopyCancelled(v519) )
                                BaseMarkFileForDelete(hObject);
                              goto LABEL_1748;
                            }
LABEL_1284:
                            v262 = a2;
                            if ( !v582 || (unsigned int)BasepRemoteFile(*a2) || (unsigned int)BasepRemoteFile(hObject) )
                            {
                              v347 = v531;
                            }
                            else
                            {
                              *v333 &= ~2u;
                              v347 = 0;
                              v531 = 0;
                              *(_WORD *)lpBuffer = 19139;
                            }
                            v343 = a5;
                            if ( a5 || v549 )
                            {
                              v348 = NtQueryVolumeInformationFile(*a2, &v576, v818, 0x18u, FileFsSizeInformation);
                              v527 = v348;
                              if ( v348 < 0 )
                              {
                                v343 = a5;
LABEL_1293:
                                if ( !v343 && !v347 && (*v333 & 0x4000) == 0 )
                                  BaseMarkFileForDelete(hObject);
                                v349 = v348;
LABEL_1298:
                                BaseSetLastNTError(v349);
                                goto LABEL_1265;
                              }
                              v593 = v819;
                              v348 = NtQueryVolumeInformationFile(hObject, &v576, v818, 0x18u, FileFsSizeInformation);
                              v527 = v348;
                              v343 = a5;
                              if ( v348 < 0 )
                                goto LABEL_1293;
                              v350 = v593;
                              if ( v819 > v593 )
                                v350 = v819;
                              v593 = v350;
                            }
                            v351 = 1;
                            if ( v549 )
                              v351 = v593;
                            v567 = v351;
                            v727 = v351;
                            v352 = BasepQueryDeviceCharacteristics(hObject, &v573);
                            if ( (unsigned int)BasepQueryDeviceCharacteristics(*a2, &v572) )
                            {
                              v353 = v572;
                              if ( (v572 & 0x10) != 0 || (v572 & 0x10000) != 0 )
                              {
                                if ( v352 )
                                {
                                  v354 = v573;
                                  if ( (v573 & 0x10) != 0 || (v573 & 0x10000) != 0 )
                                  {
                                    if ( ((unsigned __int8)v572 & (unsigned __int8)v573 & 0x10) != 0 )
                                    {
                                      v607 = BasepCheckCopyChunkFile(*a2, hObject, (BOOL)v822);
                                      v353 = v572;
                                      v354 = v573;
                                    }
                                    if ( !v607 && (v353 & v354 & 0x10000) != 0 )
                                    {
                                      v607 = BasepCsvCheckCopyChunkFile(*a2, hObject, v822);
                                      v355 = v597;
                                      if ( v607 )
                                        v355 = 1;
                                      v597 = v355;
                                    }
                                  }
                                }
                              }
                            }
                            v580 = v597;
                            if ( v249 || v347 && *((_QWORD *)lpBuffer + 5) )
                            {
                              v356 = a7;
                            }
                            else
                            {
                              v356 = a7;
                              if ( *a7 )
                              {
                                if ( v549 )
                                  v603 = ((unsigned __int64)*a7 + v593 - 1) & ~(v593 - 1LL);
                                else
                                  v603 = (__int64)*a7;
                                v527 = NtSetInformationFile(hObject, &v576, &v603, 8u, FileEndOfFileInformation);
                                v357 = v550;
                                if ( v527 == -1073741697 )
                                {
                                  if ( !v550 )
                                  {
                                    BaseSetLastNTError(-1073741697);
                                    if ( (*v540 & 0x4000) == 0 )
                                      BaseMarkFileForDelete(hObject);
                                    CloseHandle(hObject);
                                    hObject = (HANDLE)-1LL;
                                    v262 = a2;
                                    v358 = a7;
                                    goto LABEL_1331;
                                  }
                                  v249 = 1;
                                  v609 = 1;
                                  v527 = 0;
                                }
LABEL_1334:
                                v359 = v540;
                                if ( (*v540 & 0x4000) != 0 )
                                  v360 = *((_QWORD *)lpBuffer + 5);
                                else
                                  v360 = 0LL;
                                *(_QWORD *)v533 = v360;
                                v632 = 1;
                                if ( v519 )
                                {
                                  *(_DWORD *)(v519 + 20) = 1;
                                  *(_DWORD *)(v519 + 24) = RtlNtStatusToDosError(-1073741248);
                                  *(_QWORD *)(v519 + 56) = *v356;
                                  *(_QWORD *)(v519 + 64) = *(_QWORD *)v533;
                                  *(_QWORD *)(v519 + 32) = *a2;
                                  *(_QWORD *)(v519 + 40) = hObject;
                                  if ( !(unsigned int)BasepCopyFileCallback(3u, v519) || BasepIsCopyCancelled(v519) )
                                  {
                                    if ( BasepIsCopyCancelled(v519) )
                                    {
                                      v361 = hObject;
                                      if ( v343 )
                                        v361 = v343;
LABEL_1343:
                                      BaseMarkFileForDelete(v361);
                                    }
                                    goto LABEL_1344;
                                  }
                                  v359 = v540;
                                }
                                if ( !*v356 )
                                {
                                  v542 = 1;
                                  goto LABEL_1275;
                                }
                                if ( v347 || (*v359 & 0x4000) != 0 )
                                {
                                  v363 = (LONG *)((char *)lpBuffer + 44);
                                  v364 = a2;
                                  SetFilePointer(*a2, *((_DWORD *)lpBuffer + 10), (PLONG)lpBuffer + 11, 0);
                                  v365 = v363;
                                  v366 = lpBuffer;
                                  SetFilePointer(hObject, *((_DWORD *)lpBuffer + 10), v365, 0);
                                  *(_QWORD *)v533 = v366[5];
                                }
                                else
                                {
                                  v364 = a2;
                                }
                                if ( v622 )
                                {
                                  BasepRemoteFile(hObject);
                                  BasepRemoteFile(*v364);
                                  v367 = PrivCopyOffloadCapable(*v364, hObject, (__int64)&v624);
                                  v608 &= -(v367 != 0);
                                }
                                if ( v357 && v249 )
                                {
                                  v608 = 0;
                                  v607 = 0;
                                }
                                if ( v347 )
                                {
                                  v262 = a2;
                                  v381 = BasepRemoteFile(*a2);
                                  v374 = v566;
                                  if ( v381 )
                                  {
                                    v380 = 61440;
                                    *v566 = 61440;
                                  }
                                  else
                                  {
                                    v380 = *v566;
                                  }
                                }
                                else
                                {
                                  v368 = 0;
                                  v722 = 0;
                                  v369 = BasepRemoteFile(*v364);
                                  v370 = BasepRemoteFile(hObject);
                                  if ( v369 && (unsigned int)BasepRemoteIsSMBv1(*a2)
                                    || v370 && (unsigned int)BasepRemoteIsSMBv1(hObject) )
                                  {
                                    v368 = 1;
                                    v722 = 1;
                                  }
                                  if ( v583 )
                                    BasepCopyGetSMBCAChunkInfo(v566, &v546);
                                  else
                                    BasepCopyGetChunkInfo(v566, &v546);
                                  v371 = *v566;
                                  if ( !*v566 )
                                  {
                                    BasepCopyAdjustChunkSize(
                                      v368,
                                      v583,
                                      v549,
                                      (unsigned int)*a7,
                                      (__int64)&NumberOfBytesRead);
                                    v372 = NumberOfBytesRead;
                                    *v566 = NumberOfBytesRead;
                                    v371 = v372;
                                  }
                                  LODWORD(v373) = v546;
                                  if ( !v546 )
                                  {
                                    if ( v368 )
                                    {
                                      LODWORD(v373) = 16;
                                      goto LABEL_1379;
                                    }
                                    if ( v583 && v371 >= 0x800000 || v371 >= 0x2000000 )
                                    {
                                      LODWORD(v373) = 2;
                                    }
                                    else
                                    {
                                      if ( (__int64)*a7 <= 7 * v371 )
                                      {
                                        v373 = ((__int64)*a7 + v371 - 1) / v371;
                                        v546 = v373;
                                        goto LABEL_1380;
                                      }
                                      LODWORD(v373) = 8;
                                    }
LABEL_1379:
                                    v546 = v373;
                                  }
LABEL_1380:
                                  if ( !v549 && !v369 && !v370 || v357 && v249 )
                                  {
                                    LODWORD(v373) = 1;
                                    v546 = 1;
                                  }
                                  v374 = v566;
                                  *v566 = -v351 & (v351 + v371 - 1);
                                  v375 = 0;
                                  v579 = 0;
                                  while ( v375 < 3 )
                                  {
                                    v376 = &v864 + 2 * v375;
                                    v376[1] = (__int64)v376;
                                    *v376 = (__int64)v376;
                                    v579 = ++v375;
                                  }
                                  v633 = RtlAllocateHeap(
                                           NtCurrentPeb()->ProcessHeap,
                                           KernelBaseGlobalData | 8,
                                           80LL * (unsigned int)v373);
                                  if ( !v633 )
                                  {
LABEL_1390:
                                    v343 = a5;
                                    if ( !a5 && (*v540 & 0x4000) == 0 )
                                      BaseMarkFileForDelete(hObject);
                                    v345 = -1073741801;
                                    goto LABEL_1274;
                                  }
                                  for ( j = 0; ; ++j )
                                  {
                                    v579 = j;
                                    if ( j >= v546 )
                                      break;
                                    v532 = (char *)v633 + 80 * j;
                                    *((_QWORD *)v532 + 9) = CreateEventA(0LL, 1, 0, 0LL);
                                    if ( !*((_QWORD *)v532 + 9) )
                                      goto LABEL_1390;
                                    *((_DWORD *)v532 + 5) = j;
                                    *((_QWORD *)v532 + 3) = *(_QWORD *)v533 + *v374 * j;
                                    *((_DWORD *)v532 + 10) = *v374;
                                    *((_DWORD *)v532 + 4) = 0;
                                    v378 = v532;
                                    v379 = (char **)v865;
                                    if ( *(__int64 **)v865 != &v864 )
                                      __fastfail(3u);
                                    *(_QWORD *)v532 = &v864;
                                    *((_QWORD *)v378 + 1) = v379;
                                    *v379 = v378;
                                    v865 = v378;
                                  }
                                  v380 = *v374 * v546;
                                  v347 = v531;
                                  v262 = a2;
                                }
                                v639 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v380);
                                if ( !v639 )
                                  goto LABEL_1405;
                                if ( v519 )
                                {
                                  v382 = *(_QWORD *)v533 % (__int64)*v374;
                                  *(_QWORD *)(v519 + 96) = *(_QWORD *)v533 / (__int64)*v374;
                                }
                                if ( v607 || v608 )
                                {
                                  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
                                  if ( !Overlapped.hEvent )
                                  {
LABEL_1405:
                                    v343 = a5;
                                    if ( !a5 && !v347 && (*v540 & 0x4000) == 0 )
                                      BaseMarkFileForDelete(hObject);
                                    v349 = -1073741801;
                                    goto LABEL_1298;
                                  }
                                }
                                v358 = a7;
                                if ( !v608 )
                                  goto LABEL_1498;
                                v383 = *a7;
                                v384 = *a7 == *(PVOID *)v533;
                                if ( (__int64)*a7 < *(__int64 *)v533 )
                                  goto LABEL_1498;
                                v385 = *(_QWORD *)v533;
                                v386 = 0;
                                v647 = 0;
                                if ( v384 )
                                  goto LABEL_1418;
                                if ( v519 )
                                {
                                  *(_DWORD *)(v519 + 20) = 1;
                                  *(_DWORD *)(v519 + 24) = RtlNtStatusToDosError(-1073741248);
                                  *(_QWORD *)(v519 + 32) = *v262;
                                  *(_QWORD *)(v519 + 40) = hObject;
                                  v383 = *a7;
                                }
                                v387 = v620;
                                while ( 2 )
                                {
                                  v805[0] = 32;
                                  v805[1] = 0;
                                  v805[2] = 0;
                                  v805[3] = 0;
                                  v806 = v385;
                                  v807 = ((unsigned __int64)v383 - *(_QWORD *)v533 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
                                  Status = NtFsControlFile(
                                             *a2,
                                             Overlapped.hEvent,
                                             0LL,
                                             &Overlapped,
                                             &v640,
                                             0x94264u,
                                             v805,
                                             0x20u,
                                             &v861,
                                             0x210u);
                                  v527 = Status;
                                  if ( Status == 259 )
                                    WaitForSingleObject(Overlapped.hEvent, 0xFFFFFFFF);
                                  if ( Status >= 0 )
                                    Status = v640.Status;
                                  v527 = Status;
                                  PrivCopyOffloadStatus(1LL, (unsigned int)Status, v624);
                                  if ( Status < 0 || v861 != 528 )
                                  {
                                    v647 = 1;
LABEL_1492:
                                    if ( v519 )
                                      *(_DWORD *)(v519 + 88) &= ~1u;
                                    v527 = 0;
                                    goto LABEL_1495;
                                  }
                                  v389 = v862;
                                  if ( !v862 )
                                    goto LABEL_1490;
                                  v390 = 1;
LABEL_1431:
                                  v391 = *(_QWORD *)v533;
                                  v840[0] = 544;
                                  v840[1] = 0;
                                  v841 = *(_QWORD *)v533;
                                  v392 = v389 - *(_QWORD *)v533 + v385;
                                  v842 = v392;
                                  if ( v392 > 0x10000000 )
                                    v392 = 0x10000000LL;
                                  v842 = v392;
                                  v843 = *(_QWORD *)v533 - v385;
                                  v393 = &v844;
                                  v394 = &v863;
                                  v395 = 4LL;
                                  do
                                  {
                                    *(_OWORD *)v393 = *(_OWORD *)v394;
                                    *((_OWORD *)v393 + 1) = *((_OWORD *)v394 + 1);
                                    *((_OWORD *)v393 + 2) = *((_OWORD *)v394 + 2);
                                    *((_OWORD *)v393 + 3) = *((_OWORD *)v394 + 3);
                                    *((_OWORD *)v393 + 4) = *((_OWORD *)v394 + 4);
                                    *((_OWORD *)v393 + 5) = *((_OWORD *)v394 + 5);
                                    *((_OWORD *)v393 + 6) = *((_OWORD *)v394 + 6);
                                    v393 += 128;
                                    *((_OWORD *)v393 - 1) = *((_OWORD *)v394 + 7);
                                    v394 += 128;
                                    --v395;
                                  }
                                  while ( v395 );
                                  if ( v519 )
                                  {
                                    *(_DWORD *)(v519 + 48) = 3;
                                    *(_QWORD *)(v519 + 64) = *(_QWORD *)v533;
                                    *(_QWORD *)(v519 + 72) = v842;
                                    *(_QWORD *)(v519 + 80) = *(_QWORD *)(v519 + 96);
                                    *(_DWORD *)(v519 + 88) |= 1u;
                                    v396 = (char *)*a7 - v391;
                                    if ( *(_QWORD *)(v519 + 72) > (__int64)v396 )
                                      *(_QWORD *)(v519 + 72) = v396;
                                    if ( v588 && !(unsigned int)BasepCopyFileCallback(1u, v519)
                                      || BasepIsCopyCancelled(v519) )
                                    {
                                      v343 = a5;
                                      if ( BasepIsCopyCancelled(v519) && !a5 )
                                      {
                                        v361 = hObject;
                                        goto LABEL_1343;
                                      }
LABEL_1344:
                                      v362 = -1073741248;
                                      goto LABEL_1345;
                                    }
                                    v588 = 0;
                                  }
                                  v397 = NtFsControlFile(
                                           hObject,
                                           Overlapped.hEvent,
                                           0LL,
                                           &Overlapped,
                                           &v640,
                                           0x98268u,
                                           v840,
                                           v840[0],
                                           v810,
                                           0x10u);
                                  v527 = v397;
                                  if ( v397 == 259 )
                                    WaitForSingleObject(Overlapped.hEvent, 0xFFFFFFFF);
                                  if ( v397 >= 0 )
                                    v397 = v640.Status;
                                  v527 = v397;
                                  PrivCopyOffloadStatus(2LL, (unsigned int)v397, v624);
                                  if ( v397 < 0 )
                                  {
                                    v386 = v390;
                                    v647 = v390;
                                    if ( v390 && v397 == -1073740699 && !*(_QWORD *)v533 )
                                      PrivCopyOffloadStatus(2LL, 3221226596LL, v624);
LABEL_1481:
                                    v358 = a7;
                                    if ( v386 )
                                      goto LABEL_1492;
                                    v385 = *(_QWORD *)v533;
                                    v383 = *a7;
                                    if ( *(_QWORD *)v533 >= (unsigned __int64)*a7 )
                                    {
                                      if ( *(__int64 *)v533 < (__int64)*a7
                                        || !v549
                                        || (v603 = (__int64)*a7,
                                            v407 = NtSetInformationFile(
                                                     hObject,
                                                     &v576,
                                                     &v603,
                                                     8u,
                                                     FileEndOfFileInformation),
                                            v527 = v407,
                                            v407 >= 0) )
                                      {
                                        v408 = *(PVOID *)v533;
                                        if ( *(__int64 *)v533 > (__int64)*a7 )
                                          v408 = *a7;
                                        *(_QWORD *)v533 = v408;
                                        goto LABEL_1490;
                                      }
                                      BaseSetLastNTError(v407);
                                      v542 = 0;
LABEL_1495:
                                      if ( v624 )
                                      {
                                        PrivCopyOffloadStatus(3LL, 0LL, v624);
                                        v624 = 0LL;
                                      }
                                      v620 = 0;
                                      v262 = a2;
                                      SetFilePointer(*a2, v533[0], &v533[1], 0);
                                      SetFilePointer(hObject, v533[0], &v533[1], 0);
                                      v542 = 0;
LABEL_1498:
                                      v409 = 0;
                                      if ( !v607 )
                                        goto LABEL_1558;
                                      v410 = RtlAllocateHeap(
                                               NtCurrentPeb()->ProcessHeap,
                                               KernelBaseGlobalData,
                                               0x1B8uLL);
                                      v411 = v410;
                                      v721 = v410;
                                      if ( !v410 )
                                      {
                                        BaseSetLastNTError(-1073741801);
LABEL_1501:
                                        v343 = a5;
LABEL_1331:
                                        v311 = v520;
                                        goto LABEL_1751;
                                      }
                                      memset_0(v410, 0, 0x1B8uLL);
                                      *(_OWORD *)v411 = *(_OWORD *)v822;
                                      v411[2] = v823;
                                      v412 = 0x1000000;
                                      v648 = 0x1000000;
                                      v409 = 0;
                                      OverlappedResult = v534;
                                      v414 = v671;
                                      v415 = v567;
                                      v416 = a2;
                                      while ( 2 )
                                      {
                                        while ( 2 )
                                        {
                                          v417 = a7;
LABEL_1504:
                                          v418 = (__int64)*v417 - *(_QWORD *)v533;
                                          if ( v418 <= v412 )
                                          {
                                            NumberOfBytesRead = *(_DWORD *)v417 - v533[0];
                                            if ( v549 )
                                            {
                                              LODWORD(v418) = v418 & -v415;
                                              NumberOfBytesRead = v418;
                                            }
                                          }
                                          else
                                          {
                                            LODWORD(v418) = v412;
                                            NumberOfBytesRead = v412;
                                          }
                                          if ( !(_DWORD)v418 )
                                            goto LABEL_1553;
                                          *((_DWORD *)v411 + 6) = 0;
                                          v419 = NumberOfBytesRead;
                                          v725 = NumberOfBytesRead;
                                          v420 = 0;
                                          while ( v419 )
                                          {
                                            v421 = 0x100000;
                                            if ( v419 < 0x100000 )
                                              v421 = v419;
                                            LODWORD(v411[3 * *((unsigned int *)v411 + 6) + 6]) = v421;
                                            v422 = *(_QWORD *)v533 + (unsigned int)(*((_DWORD *)v411 + 6) << 20);
                                            v411[3 * *((unsigned int *)v411 + 6) + 4] = v422;
                                            v411[3 * *((unsigned int *)v411 + 6) + 5] = v422;
                                            v423 = *((unsigned int *)v411 + 6);
                                            v419 -= LODWORD(v411[3 * v423 + 6]);
                                            v725 = v419;
                                            v420 = v423 + 1;
                                            *((_DWORD *)v411 + 6) = v420;
                                          }
                                          if ( v519 )
                                          {
                                            *(_DWORD *)(v519 + 48) = 5;
                                            *(_QWORD *)(v519 + 56) = *v417;
                                            *(_QWORD *)(v519 + 64) = *(_QWORD *)v533;
                                            *(_DWORD *)(v519 + 20) = 1;
                                            *(_DWORD *)(v519 + 24) = 1235;
                                            *(_QWORD *)(v519 + 32) = *v416;
                                            *(_QWORD *)(v519 + 40) = hObject;
                                            *(_QWORD *)(v519 + 72) = NumberOfBytesRead;
                                            *(_QWORD *)(v519 + 80) = *(_QWORD *)(v519 + 96);
                                            if ( v588 && !(unsigned int)BasepCopyFileCallback(1u, v519)
                                              || BasepIsCopyCancelled(v519) )
                                            {
                                              v343 = a5;
                                              if ( BasepIsCopyCancelled(v519) && !a5 )
                                                BaseMarkFileForDelete(hObject);
                                              v534 = 0;
                                              goto LABEL_1344;
                                            }
                                            v588 = 0;
                                            v420 = *((_DWORD *)v411 + 6);
                                          }
                                          OverlappedResult = DeviceIoControl(
                                                               hObject,
                                                               v560 != 0 ? 1328152 : 1344540,
                                                               v411,
                                                               24 * v420 + 32,
                                                               &v792,
                                                               0xCu,
                                                               &NumberOfBytesTransferred,
                                                               &Overlapped);
                                          v534 = OverlappedResult;
                                          if ( !OverlappedResult && GetLastError() == 997 )
                                          {
                                            OverlappedResult = GetOverlappedResult(
                                                                 hObject,
                                                                 &Overlapped,
                                                                 &NumberOfBytesTransferred,
                                                                 OverlappedResult + 1);
                                            v534 = OverlappedResult;
                                          }
                                          if ( !OverlappedResult )
                                          {
                                            if ( GetLastError() == 87
                                              && !v414
                                              && (unsigned int)(HIDWORD(v792) - 0x10000) <= 0xF0000 )
                                            {
                                              v412 = HIDWORD(v792);
                                              v554 = HIDWORD(v792);
                                              v648 = HIDWORD(v792);
                                              v414 = 1;
                                              v671 = 1;
                                              continue;
                                            }
LABEL_1553:
                                            v429 = v580;
                                            if ( v580 )
                                              BasepCsvEnableDirectIO(*v416, hObject);
                                            if ( OverlappedResult )
                                            {
                                              v358 = a7;
                                              if ( *a7 != *(PVOID *)v533 )
                                                goto LABEL_1557;
LABEL_1490:
                                              v262 = a2;
LABEL_1418:
                                              v343 = a5;
                                              v542 = 1;
                                              goto LABEL_1419;
                                            }
                                            if ( v409 && !v429 )
                                            {
                                              v343 = a5;
                                              if ( !a5 && GetLastError() != 1112 && !v531 && (*v540 & 0x4000) == 0 )
                                                BaseMarkFileForDelete(hObject);
                                              goto LABEL_1264;
                                            }
LABEL_1557:
                                            v262 = a2;
                                            SetFilePointer(*a2, v533[0], &v533[1], 0);
                                            SetFilePointer(hObject, v533[0], &v533[1], 0);
LABEL_1558:
                                            v430 = v531;
                                            if ( !v531 )
                                            {
                                              v382 = 0LL;
                                              v431 = v566;
                                              while ( 1 )
                                              {
                                                v579 = v382;
                                                if ( (unsigned int)v382 >= v546 )
                                                  break;
                                                v532 = (char *)v633 + 80 * (unsigned int)v382;
                                                *((_DWORD *)v532 + 5) = v382;
                                                *((_QWORD *)v532 + 3) = *(_QWORD *)v533 + *v431 * (unsigned int)v382;
                                                *((_DWORD *)v532 + 10) = *v431;
                                                v382 = (unsigned int)(v382 + 1);
                                              }
                                            }
                                            if ( v519 && *(_QWORD *)(v519 + 128) )
                                            {
                                              v749 = v262;
                                              v750 = *(_QWORD *)(v519 + 136);
                                              v751 = hObject;
                                              v432 = CreateThreadpoolWait(BasepCopyFileCancelEventCallback, &pv, 0LL);
                                              v693 = v432;
                                              if ( !v432 )
                                                goto LABEL_1748;
                                              TpSetWait(v432, *(HANDLE *)(v519 + 128), 0LL);
                                              v430 = v531;
                                            }
                                            if ( (*v540 & 0x10000000) != 0 )
                                            {
                                              if ( (v572 & 0x10) != 0
                                                && (unsigned __int8)BasepIsCopyOverSMB311OrNewer(*v262, v382) )
                                              {
                                                BasepRequestCompressedTrafficForFile(*v262);
                                              }
                                              if ( (v573 & 0x10) != 0
                                                && (unsigned __int8)BasepIsCopyOverSMB311OrNewer(hObject, v382) )
                                              {
                                                BasepRequestCompressedTrafficForFile(hObject);
                                              }
                                            }
                                            if ( v430 )
                                            {
LABEL_1702:
                                              RtlEnterCriticalSection(&pv);
                                              v547 = 17444;
                                              v476 = *v566;
                                              v648 = *v566;
                                              v358 = a7;
                                              if ( v519 )
                                              {
                                                *(_DWORD *)(v519 + 48) = 3;
                                                *(_QWORD *)(v519 + 56) = *a7;
                                                *(_QWORD *)(v519 + 64) = *(_QWORD *)v533;
                                                *(_DWORD *)(v519 + 20) = 1;
                                                *(_DWORD *)(v519 + 24) = 1235;
                                                *(_QWORD *)(v519 + 32) = *v262;
                                                *(_QWORD *)(v519 + 40) = hObject;
                                                *(_QWORD *)(v519 + 72) = NumberOfBytesRead;
                                                if ( !(unsigned int)BasepCopyFileCallback(1u, v519)
                                                  || BasepIsCopyCancelled(v519) )
                                                {
                                                  v343 = a5;
                                                  if ( BasepIsCopyCancelled(v519) && !a5 )
                                                    BaseMarkFileForDelete(hObject);
                                                  if ( *(_DWORD *)(v519 + 104) )
                                                    *(_DWORD *)(v519 + 104) = 0;
                                                  v534 = 0;
                                                  goto LABEL_1711;
                                                }
                                              }
                                              v477 = v476;
                                              v478 = v639;
                                              ready = ReadFile(*v262, (LPVOID)v639, v477, &NumberOfBytesRead, 0LL);
                                              v534 = ready;
                                              v547 = 0;
                                              RtlLeaveCriticalSection(&pv);
                                              if ( !ready )
                                                goto LABEL_1697;
                                              if ( !NumberOfBytesRead )
                                                goto LABEL_1696;
                                              if ( v519 )
                                                *(_DWORD *)(v519 + 48) = 4;
                                              while ( 1 )
                                              {
                                                v687 = 0;
                                                if ( WriteFile(hObject, v478, NumberOfBytesRead, &v687, 0LL) )
                                                {
                                                  if ( v687 == NumberOfBytesRead )
                                                  {
                                                    v480 = (PVOID)(*(_QWORD *)v533 + NumberOfBytesRead);
                                                    *(_QWORD *)v533 = v480;
                                                    v620 = ++v409;
                                                    if ( ((v409 & 3) != 0 || !v480) && v480 != *a7 )
                                                    {
                                                      v343 = a5;
                                                      goto LABEL_1737;
                                                    }
                                                    v481 = hObject;
                                                    v343 = a5;
                                                    if ( a5 )
                                                      v481 = a5;
                                                    v482 = NtFlushBuffersFile(v481, &v576);
                                                    v527 = v482;
                                                    if ( v482 < 0 )
                                                    {
                                                      BaseSetLastNTError(v482);
                                                      goto LABEL_1419;
                                                    }
                                                    *(_QWORD *)v735 = *(_QWORD *)v533;
                                                    SetFilePointer(v481, 0, 0LL, 0);
                                                    v483 = lpBuffer;
                                                    *((_QWORD *)lpBuffer + 5) = *(_QWORD *)v533;
                                                    v483[13] = BasepChecksum(v483, 26LL);
                                                    v534 = WriteFile(v481, v483, 0x38u, &v697, 0LL);
                                                    if ( !v534 || v697 != 56 )
                                                      goto LABEL_1331;
                                                    v484 = NtFlushBuffersFile(v481, &v576);
                                                    v527 = v484;
                                                    if ( v484 < 0 )
                                                    {
                                                      BaseSetLastNTError(v484);
                                                      goto LABEL_1331;
                                                    }
                                                    SetFilePointer(v481, v735[0], &v735[1], 0);
LABEL_1737:
                                                    RtlEnterCriticalSection(&pv);
                                                    v547 = 17632;
                                                    if ( v519 )
                                                    {
                                                      *(_QWORD *)(v519 + 8) += NumberOfBytesRead;
                                                      *(_DWORD *)(v519 + 20) = 1;
                                                      *(_DWORD *)(v519 + 24) = RtlNtStatusToDosError(-1073741248);
                                                      *(_QWORD *)(v519 + 56) = *a7;
                                                      *(_QWORD *)(v519 + 64) = *(_QWORD *)v533;
                                                      *(_QWORD *)(v519 + 32) = *v262;
                                                      *(_QWORD *)(v519 + 40) = hObject;
                                                      *(_QWORD *)(v519 + 72) = NumberOfBytesRead;
                                                      if ( (unsigned int)BasepCopyFileCallback(2u, v519)
                                                        && !BasepIsCopyCancelled(v519) )
                                                      {
                                                        ++*(_QWORD *)(v519 + 80);
                                                        goto LABEL_1741;
                                                      }
                                                      if ( BasepIsCopyCancelled(v519) && !v343 )
                                                        BaseMarkFileForDelete(hObject);
                                                      if ( *(_DWORD *)(v519 + 104) )
                                                        *(_DWORD *)(v519 + 104) = 0;
LABEL_1711:
                                                      BaseSetLastNTError(-1073741248);
                                                      v547 = 0;
                                                      RtlLeaveCriticalSection(&pv);
LABEL_1419:
                                                      v311 = v520;
                                                      goto LABEL_1751;
                                                    }
LABEL_1741:
                                                    v547 = 0;
                                                    RtlLeaveCriticalSection(&pv);
                                                    goto LABEL_1702;
                                                  }
                                                  LastError = 29;
                                                  RtlSetLastWin32Error(0x1Du);
                                                }
                                                else
                                                {
                                                  LastError = GetLastError();
                                                }
                                                if ( LastError != 112
                                                  || !v550
                                                  || !(unsigned int)BasepQueryRetryInLowFreeSpaceMode(
                                                                      v519,
                                                                      4,
                                                                      112,
                                                                      (unsigned int)*a7,
                                                                      *(__int64 *)v533,
                                                                      NumberOfBytesRead) )
                                                {
                                                  goto LABEL_1501;
                                                }
                                                v478 = v639;
                                              }
                                            }
                                            v433 = *v566;
                                            v597 = v433;
                                            v648 = v433;
                                            NumberOfBytesRead = 0;
                                            v434 = 0;
                                            v619 = 0;
                                            v435 = 1;
                                            v534 = 1;
                                            v436 = v618;
LABEL_1583:
                                            ready = BasepSelectReadyChunk(&v864, 3LL, &v532);
                                            v534 = ready;
                                            if ( !ready )
                                            {
                                              v436 = GetLastError();
                                              v618 = v436;
                                              if ( v436 == 259 )
                                              {
                                                ready = 1;
                                                v534 = 1;
                                              }
                                              goto LABEL_1639;
                                            }
                                            v438 = v532;
                                            v439 = *((_DWORD *)v532 + 4);
                                            if ( !v439 )
                                            {
                                              v464 = *(_QWORD *)v532;
                                              v465 = (char **)*((_QWORD *)v532 + 1);
                                              if ( *(char **)(*(_QWORD *)v532 + 8LL) != v532 || *v465 != v532 )
                                                __fastfail(3u);
                                              *v465 = (char *)v464;
                                              *(_QWORD *)(v464 + 8) = v465;
                                              RtlEnterCriticalSection(&pv);
                                              v547 = 16948;
                                              if ( v434 || *((_QWORD *)v532 + 3) >= (__int64)*a7 )
                                              {
                                                v434 = 1;
                                                v619 = 1;
                                                goto LABEL_1665;
                                              }
                                              *((_DWORD *)v532 + 16) = *((_DWORD *)v532 + 6);
                                              *((_DWORD *)v532 + 17) = *((_DWORD *)v532 + 7);
                                              if ( v519 )
                                              {
                                                *(_DWORD *)(v519 + 48) = 3;
                                                *((_QWORD *)v532 + 4) = (*(_QWORD *)(v519 + 96))++;
                                                *(_QWORD *)(v519 + 56) = *a7;
                                                *(_QWORD *)(v519 + 64) = *(_QWORD *)v533;
                                                *(_DWORD *)(v519 + 20) = 1;
                                                *(_DWORD *)(v519 + 24) = 1235;
                                                *(_QWORD *)(v519 + 32) = *v262;
                                                *(_QWORD *)(v519 + 40) = hObject;
                                                *(_QWORD *)(v519 + 80) = *((_QWORD *)v532 + 4);
                                                v466 = (char *)v433;
                                                if ( v433 > (__int64)*a7 - *((_QWORD *)v532 + 3) )
                                                  v466 = (char *)*a7 - *((_QWORD *)v532 + 3);
                                                *(_QWORD *)(v519 + 72) = v466;
                                                if ( v588 && !(unsigned int)BasepCopyFileCallback(1u, v519)
                                                  || BasepIsCopyCancelled(v519) )
                                                {
                                                  goto LABEL_1661;
                                                }
                                                v588 = 1;
                                              }
                                              ready = ReadFile(
                                                        *v262,
                                                        (char *)v639 + v433 * *((_DWORD *)v532 + 5),
                                                        v433,
                                                        0LL,
                                                        (LPOVERLAPPED)(v532 + 48));
                                              v534 = ready;
                                              v547 = 0;
                                              RtlLeaveCriticalSection(&pv);
                                              if ( !ready )
                                              {
                                                v467 = GetLastError();
                                                v436 = v467;
                                                v618 = v467;
                                                if ( v467 == 38 )
                                                  goto LABEL_1658;
                                                if ( v467 != 997 )
                                                {
LABEL_1659:
                                                  v445 = v532;
                                                  goto LABEL_1660;
                                                }
                                                ready = 1;
                                                v534 = 1;
                                              }
                                              *((_DWORD *)v532 + 4) = 1;
                                              v470 = v532;
                                              v471 = (char **)v867;
                                              if ( *(char **)v867 != &v866 )
                                                __fastfail(3u);
                                              *(_QWORD *)v532 = &v866;
                                              *((_QWORD *)v470 + 1) = v471;
                                              *v471 = v470;
                                              v867 = v470;
                                              goto LABEL_1638;
                                            }
                                            v440 = v439 - 1;
                                            if ( v440 )
                                            {
                                              if ( v440 != 1 )
                                              {
                                                v441 = *(_QWORD *)v532;
                                                v442 = (char **)*((_QWORD *)v532 + 1);
                                                if ( *(char **)(*(_QWORD *)v532 + 8LL) != v532 || *v442 != v532 )
                                                  __fastfail(3u);
                                                *v442 = (char *)v441;
                                                *(_QWORD *)(v441 + 8) = v442;
                                                ready = 0;
                                                v534 = 0;
                                                RtlSetLastWin32Error(0x54Fu);
                                                goto LABEL_1659;
                                              }
                                              if ( v519 )
                                              {
                                                *(_DWORD *)(v519 + 48) = 4;
                                                v438 = v532;
                                              }
                                              v443 = *(_QWORD *)v438;
                                              v444 = (char **)*((_QWORD *)v438 + 1);
                                              if ( *(char **)(*(_QWORD *)v438 + 8LL) != v438 || *v444 != v438 )
                                                __fastfail(3u);
                                              *v444 = (char *)v443;
                                              *(_QWORD *)(v443 + 8) = v444;
                                              ready = GetOverlappedResult(
                                                        0LL,
                                                        (LPOVERLAPPED)(v532 + 48),
                                                        &NumberOfBytesRead,
                                                        1);
                                              v534 = ready;
                                              v445 = v532;
                                              if ( ready )
                                              {
                                                v446 = *((unsigned int *)v532 + 10);
                                                if ( NumberOfBytesRead <= (unsigned int)v446 )
                                                {
                                                  *(_QWORD *)v533 += NumberOfBytesRead;
                                                }
                                                else
                                                {
                                                  NumberOfBytesRead = *((_DWORD *)v532 + 10);
                                                  *(_QWORD *)v533 += v446;
                                                  v603 = *(_QWORD *)v533;
                                                  v447 = NtSetInformationFile(
                                                           hObject,
                                                           &v576,
                                                           &v603,
                                                           8u,
                                                           FileEndOfFileInformation);
                                                  v527 = v447;
                                                  if ( v447 < 0 )
                                                  {
                                                    ready = 0;
                                                    v534 = 0;
                                                    BaseSetLastNTError(v447);
                                                    goto LABEL_1659;
                                                  }
                                                }
                                                RtlEnterCriticalSection(&pv);
                                                v547 = 17289;
                                                if ( !v519 )
                                                  goto LABEL_1605;
                                                *(_QWORD *)(v519 + 8) += NumberOfBytesRead;
                                                *(_QWORD *)(v519 + 56) = *a7;
                                                *(_QWORD *)(v519 + 64) = *(_QWORD *)v533;
                                                *(_DWORD *)(v519 + 20) = 1;
                                                *(_DWORD *)(v519 + 24) = 1235;
                                                *(_QWORD *)(v519 + 32) = *v262;
                                                *(_QWORD *)(v519 + 40) = hObject;
                                                *(_QWORD *)(v519 + 80) = *((_QWORD *)v532 + 4);
                                                *(_QWORD *)(v519 + 72) = NumberOfBytesRead;
                                                if ( (unsigned int)BasepCopyFileCallback(2u, v519) )
                                                {
                                                  if ( !BasepIsCopyCancelled(v519) )
                                                  {
LABEL_1605:
                                                    v547 = 0;
                                                    RtlLeaveCriticalSection(&pv);
                                                    *((_QWORD *)v532 + 3) += v433 * v546;
                                                    *((_DWORD *)v532 + 10) = v433;
                                                    *((_DWORD *)v532 + 4) = 0;
                                                    v448 = v532;
                                                    v449 = (char **)v865;
                                                    if ( *(__int64 **)v865 != &v864 )
                                                      __fastfail(3u);
                                                    *(_QWORD *)v532 = &v864;
                                                    *((_QWORD *)v448 + 1) = v449;
                                                    *v449 = v448;
                                                    v865 = v448;
                                                    goto LABEL_1638;
                                                  }
                                                }
LABEL_1661:
                                                if ( BasepIsCopyCancelled(v519) && !a5 )
                                                  BaseMarkFileForDelete(hObject);
                                                ready = 0;
                                                v534 = 0;
                                                BaseSetLastNTError(-1073741248);
LABEL_1665:
                                                *((_DWORD *)v532 + 4) = 3;
                                                v469 = v532;
                                                *((_QWORD *)v532 + 1) = v532;
                                                *(_QWORD *)v469 = v469;
                                                v547 = 0;
                                                RtlLeaveCriticalSection(&pv);
                                                goto LABEL_1638;
                                              }
LABEL_1660:
                                              *((_DWORD *)v445 + 4) = 3;
                                              v468 = v532;
                                              *((_QWORD *)v532 + 1) = v532;
                                              *(_QWORD *)v468 = v468;
                                              goto LABEL_1638;
                                            }
                                            if ( v519 )
                                            {
                                              *(_DWORD *)(v519 + 48) = 3;
                                              v438 = v532;
                                            }
                                            v450 = *(_QWORD *)v438;
                                            v451 = (char **)*((_QWORD *)v438 + 1);
                                            if ( *(char **)(*(_QWORD *)v438 + 8LL) != v438 || *v451 != v438 )
                                              __fastfail(3u);
                                            *v451 = (char *)v450;
                                            *(_QWORD *)(v450 + 8) = v451;
                                            ready = GetOverlappedResult(
                                                      0LL,
                                                      (LPOVERLAPPED)(v532 + 48),
                                                      &NumberOfBytesRead,
                                                      1);
                                            v534 = ready;
                                            if ( !ready )
                                            {
                                              v436 = GetLastError();
                                              v618 = v436;
                                              if ( v436 == 38 )
                                              {
LABEL_1658:
                                                ready = 1;
                                                v534 = 1;
                                                v434 = 1;
                                                v619 = 1;
                                              }
                                              goto LABEL_1659;
                                            }
                                            v452 = NumberOfBytesRead;
                                            if ( v549 )
                                              v453 = -v567 & (NumberOfBytesRead + v727 - 1);
                                            else
                                              v453 = NumberOfBytesRead;
                                            if ( v453 > NumberOfBytesRead )
                                            {
                                              memset_0(
                                                (char *)v639 + v433 * *((_DWORD *)v532 + 5) + NumberOfBytesRead,
                                                0,
                                                v453 - NumberOfBytesRead);
                                              v452 = NumberOfBytesRead;
                                            }
                                            *((_DWORD *)v532 + 10) = v452;
                                            v454 = v453;
                                            if ( v631 )
                                              v454 = 0x100000;
                                            v728 = v454;
                                            v455 = *((_QWORD *)v532 + 3);
                                            v742 = v455;
                                            v456 = 0;
                                            v695 = 0;
                                            while ( 1 )
                                            {
                                              if ( v454 > v453 - v456 )
                                                v454 = v453 - v456;
                                              v728 = v454;
                                              *((_DWORD *)v532 + 16) = v455;
                                              *((_DWORD *)v532 + 17) = HIDWORD(v742);
                                              ready = WriteFile(
                                                        hObject,
                                                        (char *)v639 + v597 * *((_DWORD *)v532 + 5) + v456,
                                                        v454,
                                                        0LL,
                                                        (LPOVERLAPPED)(v532 + 48));
                                              v534 = ready;
                                              if ( !ready )
                                              {
                                                v436 = GetLastError();
                                                v618 = v436;
                                                if ( v436 != 997 )
                                                {
                                                  *((_DWORD *)v532 + 4) = 3;
                                                  v459 = v532;
                                                  *((_QWORD *)v532 + 1) = v532;
                                                  *(_QWORD *)v459 = v459;
LABEL_1630:
                                                  if ( ready )
                                                  {
                                                    if ( v631 )
                                                      *((_QWORD *)v532 + 7) = v456;
                                                    *((_DWORD *)v532 + 4) = 2;
                                                    v457 = v532;
                                                    v458 = (char **)v869;
                                                    if ( *(char **)v869 != &v868 )
                                                      __fastfail(3u);
                                                    *(_QWORD *)v532 = &v868;
                                                    *((_QWORD *)v457 + 1) = v458;
                                                    *v458 = v457;
                                                    v869 = v457;
                                                  }
                                                  v435 = 1;
                                                  v433 = v597;
                                                  v434 = v619;
LABEL_1638:
                                                  v262 = a2;
                                                  if ( !ready )
                                                  {
LABEL_1639:
                                                    if ( !ready )
                                                    {
                                                      v460 = 0LL;
                                                      v747 = 0LL;
                                                      v696 = 1;
                                                      LastWin32Error = RtlGetLastWin32Error();
                                                      v462 = 0;
                                                      v579 = 0;
                                                      while ( v462 < v546 )
                                                      {
                                                        v463 = (char *)v633 + 80 * v462;
                                                        v532 = v463;
                                                        if ( *((_DWORD *)v463 + 4) != 3 )
                                                        {
                                                          v472 = *(_QWORD *)v463;
                                                          v473 = (char **)*((_QWORD *)v463 + 1);
                                                          if ( *(char **)(*(_QWORD *)v463 + 8LL) != v463
                                                            || *v473 != v463 )
                                                          {
                                                            __fastfail(3u);
                                                          }
                                                          *v473 = (char *)v472;
                                                          *(_QWORD *)(v472 + 8) = v473;
                                                          if ( (unsigned int)(*((_DWORD *)v532 + 4) - 1) <= 1 )
                                                          {
                                                            if ( GetOverlappedResult(
                                                                   0LL,
                                                                   (LPOVERLAPPED)(v532 + 48),
                                                                   &NumberOfBytesRead,
                                                                   1) )
                                                            {
                                                              if ( v519
                                                                && *(_DWORD *)(v519 + 104)
                                                                && *((_DWORD *)v532 + 4) == 2
                                                                && v435 )
                                                              {
                                                                v474 = NumberOfBytesRead;
                                                                if ( NumberOfBytesRead > *((_DWORD *)v532 + 10) )
                                                                  v474 = *((unsigned int *)v532 + 10);
                                                                v460 += v474;
                                                                v747 = v460;
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v435 = 0;
                                                              v696 = 0;
                                                            }
                                                          }
                                                          *((_DWORD *)v532 + 4) = 3;
                                                          v475 = v532;
                                                          *((_QWORD *)v532 + 1) = v532;
                                                          *(_QWORD *)v475 = v475;
                                                        }
                                                        v579 = ++v462;
                                                      }
                                                      if ( v435 )
                                                      {
                                                        RtlSetLastWin32Error(LastWin32Error);
                                                        *(_QWORD *)v533 += v460;
                                                        if ( v519 )
                                                          *(_QWORD *)(v519 + 8) += v460;
                                                      }
                                                    }
                                                    if ( v436 != 1112 && (!v519 || !*(_DWORD *)(v519 + 104)) )
                                                    {
                                                      if ( ready )
                                                        BaseSetLastNTError(0);
                                                      v262 = a2;
LABEL_1696:
                                                      if ( !ready )
                                                      {
LABEL_1697:
                                                        v343 = a5;
                                                        if ( !a5 && !v531 && (*v540 & 0x4000) == 0 )
                                                          BaseMarkFileForDelete(hObject);
                                                        goto LABEL_1265;
                                                      }
LABEL_1747:
                                                      v542 = 1;
LABEL_1748:
                                                      v311 = v520;
LABEL_1749:
                                                      v343 = a5;
LABEL_1750:
                                                      v358 = a7;
LABEL_1751:
                                                      if ( v547 )
                                                        RtlLeaveCriticalSection(&pv);
                                                      v485 = v693;
                                                      if ( v693 )
                                                      {
                                                        TpWaitForWait(v693, 1u);
                                                        TpReleaseWait(v485);
                                                      }
                                                      if ( v519 )
                                                      {
                                                        if ( v632 )
                                                        {
                                                          *(_QWORD *)(v519 + 56) = *v358;
                                                          *(_QWORD *)(v519 + 64) = *(_QWORD *)v533;
                                                          *(_DWORD *)(v519 + 20) = 1;
                                                          *(_DWORD *)(v519 + 24) = 1235;
                                                          *(_QWORD *)(v519 + 32) = *v262;
                                                          *(_QWORD *)(v519 + 40) = hObject;
                                                          if ( !(unsigned int)BasepCopyFileCallback(4u, v519)
                                                            || BasepIsCopyCancelled(v519) )
                                                          {
                                                            if ( v542 )
                                                            {
                                                              if ( BasepIsCopyCancelled(v519) && !v343 )
                                                                BaseMarkFileForDelete(hObject);
                                                              BaseSetLastNTError(-1073741248);
                                                              v542 = 0;
                                                            }
                                                          }
                                                        }
                                                      }
                                                      if ( v519 && *(_DWORD *)(v519 + 104) )
                                                      {
                                                        v542 = 0;
                                                        if ( *(_QWORD *)(v519 + 8) < *(_QWORD *)v519
                                                          || BasepIsCopyCancelled(v519) )
                                                        {
                                                          v488 = lpBuffer;
                                                          *((_QWORD *)lpBuffer + 5) = *(_QWORD *)v533;
                                                          *((_DWORD *)v488 + 13) = BasepChecksum(v488, 26LL);
                                                          v603 = *((_QWORD *)v488 + 5);
                                                          NtSetInformationFile(
                                                            hObject,
                                                            &v576,
                                                            &v603,
                                                            8u,
                                                            FileEndOfFileInformation);
                                                          v489 = hObject;
                                                          if ( v343 )
                                                            v489 = v343;
                                                          if ( (unsigned int)BasepWriteRestartState(v489, v488) )
                                                          {
                                                            v487 = -1073740711;
                                                            goto LABEL_1775;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v603 = *(_QWORD *)v533;
                                                          v486 = NtSetInformationFile(
                                                                   hObject,
                                                                   &v576,
                                                                   &v603,
                                                                   8u,
                                                                   FileEndOfFileInformation);
                                                          if ( v486 >= 0 )
                                                          {
                                                            v542 = 1;
                                                            *(_DWORD *)(v519 + 104) = 0;
                                                          }
                                                          v487 = v486;
LABEL_1775:
                                                          BaseSetLastNTError(v487);
                                                        }
                                                      }
                                                      if ( hObject != (HANDLE)-1LL )
                                                        *v311 = hObject;
                                                      if ( v736 )
                                                        *v736 = v549;
                                                      if ( Overlapped.hEvent )
                                                        CloseHandle(Overlapped.hEvent);
                                                      if ( v633 )
                                                      {
                                                        for ( k = 0; k < v546; ++k )
                                                        {
                                                          v532 = (char *)v633 + 80 * k;
                                                          v491 = (void *)*((_QWORD *)v532 + 9);
                                                          if ( v491 )
                                                            CloseHandle(v491);
                                                        }
                                                      }
                                                      if ( v624 )
                                                      {
                                                        PrivCopyOffloadStatus(3LL, 0LL, v624);
                                                        v624 = 0LL;
                                                      }
                                                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v721);
                                                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v633);
                                                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v639);
                                                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
                                                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v653);
                                                      if ( v590 )
                                                      {
                                                        ProcessHeap = GetProcessHeap();
                                                        HeapFree_0(ProcessHeap, 0, v590);
                                                        v590 = 0LL;
                                                      }
                                                      v493 = Str;
                                                      if ( Str == (wchar_t *)v927 )
                                                      {
                                                        v494 = NtCurrentTeb()->StaticUnicodeBuffer;
                                                        v495 = v927;
                                                        v496 = 4LL;
                                                        do
                                                        {
                                                          *(_OWORD *)v494 = *(_OWORD *)v495;
                                                          *((_OWORD *)v494 + 1) = *((_OWORD *)v495 + 1);
                                                          *((_OWORD *)v494 + 2) = *((_OWORD *)v495 + 2);
                                                          *((_OWORD *)v494 + 3) = *((_OWORD *)v495 + 3);
                                                          *((_OWORD *)v494 + 4) = *((_OWORD *)v495 + 4);
                                                          *((_OWORD *)v494 + 5) = *((_OWORD *)v495 + 5);
                                                          *((_OWORD *)v494 + 6) = *((_OWORD *)v495 + 6);
                                                          v494 += 64;
                                                          *((_OWORD *)v494 - 1) = *((_OWORD *)v495 + 7);
                                                          v495 += 128;
                                                          --v496;
                                                        }
                                                        while ( v496 );
                                                        *(_QWORD *)v494 = *(_QWORD *)v495;
                                                        v494[4] = *((_WORD *)v495 + 4);
                                                      }
                                                      RtlDeleteCriticalSection(&pv);
                                                      if ( v801 )
                                                      {
                                                        v678 = 0;
                                                        v677 = 0;
                                                        v497 = 0LL;
                                                        v498 = RtlGetLastWin32Error();
                                                        LastNtStatus = RtlGetLastNtStatus();
                                                        if ( v493 )
                                                          v497 = wcsrchr(v493, 0x2Eu);
                                                        if ( !v685 )
                                                        {
                                                          memset_0(v854, 0, 0x218uLL);
                                                          memset_0(v856, 0, 0x218uLL);
                                                          if ( hObject != (HANDLE)-1LL )
                                                          {
                                                            NtQueryVolumeInformationFile(
                                                              hObject,
                                                              &v576,
                                                              v856,
                                                              0x218u,
                                                              FileFsAttributeInformation);
                                                            v500 = NtQueryInformationFile(
                                                                     hObject,
                                                                     &v576,
                                                                     v834,
                                                                     0x28u,
                                                                     FileBasicInformation);
                                                            v501 = DesiredAccess;
                                                            if ( v500 >= 0 )
                                                              v501 = v835;
                                                            DesiredAccess = v501;
                                                          }
                                                          if ( v262 && *v262 != (HANDLE)-1LL )
                                                            NtQueryVolumeInformationFile(
                                                              *v262,
                                                              &v576,
                                                              v854,
                                                              0x218u,
                                                              FileFsAttributeInformation);
                                                        }
                                                        if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
                                                        {
                                                          if ( v493 && (v606 & 0x4000) != 0 && !v572 )
                                                            EfsClientGetEncryptedFileVersion(v493, &v678, 0LL);
                                                          if ( SourceString
                                                            && (DesiredAccess & 0x4000) != 0
                                                            && (v573 & 0x10) == 0 )
                                                          {
                                                            EfsClientGetEncryptedFileVersion(SourceString, &v677, 0LL);
                                                          }
                                                        }
                                                        if ( (unsigned int)dword_1802B6188 > 5
                                                          && (unsigned __int8)tlgKeywordOn(
                                                                                &dword_1802B6188,
                                                                                0x400000000000LL) )
                                                        {
                                                          v502 = v498;
                                                          if ( v542 )
                                                            v502 = 0;
                                                          v698 = v502;
                                                          v899 = &v698;
                                                          v900 = 4;
                                                          v901 = 0;
                                                          if ( v358 )
                                                            v503 = *v358;
                                                          else
                                                            v503 = 0LL;
                                                          v760 = v503;
                                                          v902 = &v760;
                                                          v903 = 8;
                                                          v904 = 0;
                                                          v600 = (v606 & 0x4000) != 0;
                                                          v905 = &v600;
                                                          v906 = 1;
                                                          v907 = 0;
                                                          v599 = (DesiredAccess & 0x4000) != 0;
                                                          v908 = &v599;
                                                          v909 = 1;
                                                          v910 = 0;
                                                          v699 = v678;
                                                          v911 = &v699;
                                                          v912 = 4;
                                                          v913 = 0;
                                                          v700 = v677;
                                                          v914 = &v700;
                                                          v915 = 4;
                                                          v916 = 0;
                                                          tlgCreate1Sz_wchar_t(v917, v855);
                                                          tlgCreate1Sz_wchar_t(v918, v857);
                                                          v701 = v572;
                                                          v919 = &v701;
                                                          v920 = 4;
                                                          v921 = 0;
                                                          v702 = v573;
                                                          v922 = &v702;
                                                          v923 = 4;
                                                          v924 = 0;
                                                          v504 = L"NA";
                                                          if ( v497 )
                                                            v504 = v497;
                                                          tlgCreate1Sz_wchar_t(v925, v504);
                                                          tlgWriteTransfer_EventWriteTransfer(
                                                            (__int64)&dword_1802B6188,
                                                            (unsigned __int8 *)dword_18027E505,
                                                            (const GUID *)v800,
                                                            &v799,
                                                            0xDu,
                                                            (PEVENT_DATA_DESCRIPTOR)v898);
                                                        }
                                                        EventActivityIdControl(2u, &v799);
                                                        BaseSetLastNTError(LastNtStatus);
                                                        RtlSetLastWin32Error(v498);
                                                      }
                                                      return v542;
                                                    }
LABEL_946:
                                                    v262 = a2;
                                                    goto LABEL_1748;
                                                  }
                                                  goto LABEL_1583;
                                                }
                                                ready = 1;
                                                v534 = 1;
                                              }
                                              v456 += v454;
                                              v695 = v456;
                                              v455 += v454;
                                              v742 = v455;
                                              if ( v456 >= v453 )
                                                goto LABEL_1630;
                                            }
                                          }
                                          break;
                                        }
                                        v424 = NumberOfBytesRead;
                                        v425 = (PVOID)(*(_QWORD *)v533 + NumberOfBytesRead);
                                        *(_QWORD *)v533 = v425;
                                        v620 = ++v409;
                                        if ( v531 )
                                        {
                                          if ( (v409 & 3) == 0 && v425 || (v417 = a7, v425 == *a7) )
                                          {
                                            v426 = hObject;
                                            v343 = a5;
                                            if ( a5 )
                                              v426 = a5;
                                            v427 = NtFlushBuffersFile(v426, &v576);
                                            v527 = v427;
                                            if ( v427 < 0 )
                                            {
                                              v362 = v427;
LABEL_1345:
                                              BaseSetLastNTError(v362);
LABEL_1264:
                                              v262 = a2;
                                              goto LABEL_1265;
                                            }
                                            *(_QWORD *)v744 = *(_QWORD *)v533;
                                            SetFilePointer(v426, 0, 0LL, 0);
                                            v428 = lpBuffer;
                                            *((_QWORD *)lpBuffer + 5) = *(_QWORD *)v533;
                                            v428[13] = BasepChecksum(v428, 26LL);
                                            OverlappedResult = WriteFile(v426, v428, 0x38u, &v726, 0LL);
                                            v534 = OverlappedResult;
                                            if ( !OverlappedResult || v726 != 56 )
                                            {
                                              v343 = a5;
                                              goto LABEL_1264;
                                            }
                                            inited = NtFlushBuffersFile(v426, &v576);
                                            v527 = inited;
                                            if ( inited < 0 )
                                              goto LABEL_944;
                                            SetFilePointer(v426, v744[0], &v744[1], 0);
                                            v424 = NumberOfBytesRead;
                                            goto LABEL_1544;
                                          }
                                        }
                                        else
                                        {
LABEL_1544:
                                          v417 = a7;
                                        }
                                        v416 = a2;
                                        v412 = v554;
                                        if ( v519 )
                                        {
                                          *(_QWORD *)(v519 + 8) += v424;
                                          *(_QWORD *)(v519 + 56) = *v417;
                                          *(_QWORD *)(v519 + 64) = *(_QWORD *)v533;
                                          *(_DWORD *)(v519 + 20) = 1;
                                          *(_DWORD *)(v519 + 24) = 1235;
                                          *(_QWORD *)(v519 + 32) = *a2;
                                          *(_QWORD *)(v519 + 40) = hObject;
                                          *(_QWORD *)(v519 + 72) = NumberOfBytesRead;
                                          if ( !(unsigned int)BasepCopyFileCallback(2u, v519)
                                            || BasepIsCopyCancelled(v519) )
                                          {
                                            v343 = a5;
                                            if ( BasepIsCopyCancelled(v519) && !a5 )
                                              BaseMarkFileForDelete(hObject);
                                            BaseSetLastNTError(-1073741248);
                                            v262 = a2;
LABEL_1265:
                                            v311 = v520;
                                            goto LABEL_1750;
                                          }
                                          ++*(_QWORD *)(v519 + 96);
                                          v588 = 1;
                                          v412 = v554;
                                          continue;
                                        }
                                        goto LABEL_1504;
                                      }
                                    }
                                    continue;
                                  }
                                  break;
                                }
                                v390 = 0;
                                v398 = (PVOID)(v811 + *(_QWORD *)v533);
                                *(_QWORD *)v533 += v811;
                                v620 = ++v387;
                                if ( v531 )
                                {
                                  if ( (v387 & 3) == 0 && v398 || (v399 = a7, v398 == *a7) )
                                  {
                                    v400 = hObject;
                                    if ( a5 )
                                      v400 = a5;
                                    inited = NtFlushBuffersFile(v400, &v576);
                                    v527 = inited;
                                    if ( inited < 0 )
                                      goto LABEL_944;
                                    v401 = *(_QWORD *)v533;
                                    *(_QWORD *)v650 = *(_QWORD *)v533;
                                    if ( *(__int64 *)v533 > (__int64)*a7 )
                                      v401 = (__int64)*a7;
                                    *(_QWORD *)v650 = v401;
                                    SetFilePointer(v400, 0, 0LL, 0);
                                    v402 = lpBuffer;
                                    *((_QWORD *)lpBuffer + 5) = *(_QWORD *)v650;
                                    v403 = BasepChecksum(v402, 26LL);
                                    v404 = lpBuffer;
                                    *((_DWORD *)lpBuffer + 13) = v403;
                                    v534 = WriteFile(v400, v404, 0x38u, &v724, 0LL);
                                    if ( !v534 || v724 != 56 )
                                      goto LABEL_946;
                                    inited = NtFlushBuffersFile(v400, &v576);
                                    v527 = inited;
                                    if ( inited < 0 )
                                      goto LABEL_944;
                                    SetFilePointer(v400, v650[0], &v650[1], 0);
                                    goto LABEL_1460;
                                  }
                                }
                                else
                                {
LABEL_1460:
                                  v399 = a7;
                                }
                                if ( v519 )
                                {
                                  *(_DWORD *)(v519 + 48) = 4;
                                  *(_QWORD *)(v519 + 8) += v811;
                                  *(_QWORD *)(v519 + 64) = *(_QWORD *)v533;
                                  *(_QWORD *)(v519 + 72) = v811;
                                  v405 = (char *)*v399 - v391;
                                  v406 = v519;
                                  if ( *(_QWORD *)(v519 + 72) > (__int64)v405 )
                                  {
                                    *(_QWORD *)(v519 + 72) = v405;
                                    v406 = v519;
                                  }
                                  if ( !(unsigned int)BasepCopyFileCallback(2u, v406) || BasepIsCopyCancelled(v519) )
                                  {
                                    v343 = a5;
                                    if ( BasepIsCopyCancelled(v519) && !a5 )
                                      BaseMarkFileForDelete(hObject);
                                    BaseSetLastNTError(-1073741248);
                                    v358 = a7;
                                    v262 = a2;
                                    v311 = v520;
                                    if ( *(__int64 *)v533 > (__int64)*a7 )
                                      *(_QWORD *)v533 = *a7;
                                    goto LABEL_1751;
                                  }
                                  ++*(_QWORD *)(v519 + 96);
                                  v588 = 1;
                                }
                                v389 = v862;
                                if ( *(_QWORD *)v533 - v385 >= v862 )
                                  goto LABEL_1481;
                                goto LABEL_1431;
                              }
                            }
                            v357 = v550;
                            goto LABEL_1334;
                          }
                          continue;
                        }
                      }
                    }
                  }
                  else if ( (v265 & 0x20) != 0 )
                  {
                    goto LABEL_1123;
                  }
                  v281 = v526;
                  if ( (v528 & 1) != 0 && (v526 & 1) != 0 )
                  {
                    v299 = NtQueryInformationFile(hObject, &v576, v826, 0x28u, FileBasicInformation);
                    v527 = v299;
                    if ( v299 < 0 )
                      goto LABEL_1098;
                    v827 &= ~1u;
                    v827 |= 0x80u;
                    v299 = NtSetInformationFile(hObject, &v576, v826, 0x28u, FileBasicInformation);
                    v527 = v299;
                    if ( v299 < 0 )
                      goto LABEL_1098;
                    v281 &= ~1u;
                    v526 = v281;
                    v584 = v281;
                  }
                  NtClose(hObject);
                  hObject = (HANDLE)-1LL;
                  if ( v583 || v568 )
                  {
                    v265 |= 8u;
                    v548 = v265;
                  }
                  v266 = v297 != 0 ? 1 : 3;
                  v571 = v266;
                  if ( v565 )
                  {
                    v265 &= ~0x20u;
                    dword_1802B93F8 = 0;
                  }
                  else
                  {
                    v265 |= 0x20u;
                    dword_1802B93F8 = 32;
                  }
                  v548 = v265;
LABEL_1014:
                  v291 = v539;
LABEL_1015:
                  v292 = v528;
                  goto LABEL_1016;
                }
                if ( (v528 & 0x10) == 0 || v266 != 3 )
                  goto LABEL_1103;
                v299 = NtQueryInformationFile(hObject, &v576, v836, 0x28u, FileBasicInformation);
                v527 = v299;
                if ( v299 < 0 )
                  goto LABEL_1098;
                if ( (v836[32] & 0x10) != 0 )
                  goto LABEL_1103;
                BaseMarkFileForDelete(hObject);
                NtClose(hObject);
                hObject = (HANDLE)-1LL;
                v266 = 2;
                v571 = 2;
                v279 &= ~2u;
LABEL_1102:
                n = v279;
                v553 = v279;
LABEL_1013:
                v281 = v526;
                goto LABEL_1014;
              }
            }
            BaseSetLastNTError(v295);
            if ( (*v540 & 1) != 0 && v295 == -1073741771 )
            {
              v274 = 80;
              goto LABEL_951;
            }
            if ( v295 == -1073741638 )
            {
              v274 = 3;
              if ( v598 != 92 )
                v274 = 5;
LABEL_951:
              RtlSetLastWin32Error(v274);
LABEL_953:
              hObject = (HANDLE)-1LL;
              goto LABEL_946;
            }
            if ( *(char *)v540 < 0 && v295 == -1073741565 && (*v540 & 1) == 0 )
            {
              v273 = NtCreateFile(&hObject, 0x110000u, &v752, &v640, 0LL, 0x80u, 0, 1u, 0x1020u, 0LL, 0);
              v527 = v273;
              if ( v273 < 0 )
                goto LABEL_952;
              NtClose(hObject);
              hObject = (HANDLE)-1LL;
              goto LABEL_1013;
            }
            if ( GetLastError() == 32 || GetLastError() == 5 )
            {
              v291 = v539;
              if ( (v539 & 3) != 3 )
              {
                v291 = 3;
                goto LABEL_1055;
              }
              if ( (v279 & 0x10000) != 0 )
              {
                v279 &= ~0x10000u;
                n = v279;
                v553 = v279;
                goto LABEL_1056;
              }
            }
            if ( v558 && GetLastError() == 282 )
            {
              v674 = 1;
              v558 = 0LL;
              v745 = 0LL;
              EaLength = 0;
              v676 = 0;
              v279 = v267;
              n = v267;
              v553 = v267;
              goto LABEL_1062;
            }
            if ( (GetLastError() == 1314 || GetLastError() == 5) && (v279 & 0x1000000) != 0 )
            {
              v279 &= ~0x1000000u;
              goto LABEL_1102;
            }
            if ( GetLastError() == 5 && (v279 & 0xC0000) != 0 )
            {
              if ( (v279 & 0x40000) != 0 )
              {
                v279 &= ~0x40000u;
                goto LABEL_1071;
              }
              if ( (v279 & 0x80000) != 0 )
              {
                v553 = v279 & 0xFFF7FFFF;
                v279 = v267 & 0x40000 | v279 & 0xFFF7FFFF;
LABEL_1071:
                n = v279;
                v553 = v279;
              }
LABEL_1062:
              v291 = 0;
LABEL_1055:
              v539 = v291;
LABEL_1056:
              v281 = v526;
              goto LABEL_1015;
            }
            v281 = v526;
            if ( _bittest((const signed __int32 *)&v652, 0xEu) )
            {
              v281 = v526 & 0xFFFFBFFF;
              v526 = v281;
              v584 = v281;
              v265 = v577;
              v548 = v577;
              v279 = v267;
              n = v267;
              v553 = v267;
              v291 = 0;
              v539 = 0;
              goto LABEL_1015;
            }
            v292 = v528;
            if ( (v528 & 0x110) == 0x110 && (v526 & 0x100) != 0 )
            {
              v281 = v526 & 0xFFFFFEFF;
              v526 = v281;
              v584 = v281;
              v553 = v267;
LABEL_1079:
              v265 = v577;
              n = v267;
              v279 = v267;
              v548 = v577;
              v291 = 0;
              v539 = 0;
LABEL_1016:
              v290 = v556;
            }
            else
            {
              if ( GetLastError() != 87 && GetLastError() != 183 )
                goto LABEL_1086;
              if ( (v292 & 0x10) == 0 )
                goto LABEL_953;
              if ( v266 != 3 )
              {
LABEL_1086:
                if ( (v292 & 0x10) == 0 || ((unsigned __int8)v267 & (unsigned __int8)v279 & 2) == 0 )
                  goto LABEL_953;
                v267 &= ~2u;
                v562 = v267;
                v553 = v267;
                v266 = v623;
                v571 = v623;
                goto LABEL_1079;
              }
              v266 = 1;
              v571 = 1;
              v281 = -1;
              v526 = -1;
              v584 = -1;
              v265 = v577;
              v548 = v577;
              v279 = v267;
              n = v267;
              v553 = v267;
              v291 = 0;
              v539 = 0;
              v290 = v556;
            }
          }
          v290 = 0LL;
          v556 = 0LL;
          v561 = 1;
          v609 = 1;
LABEL_1009:
          v281 = v526;
        }
      }
      if ( v519 )
        *(_DWORD *)(v519 + 48) = 2;
      inited = RtlInitUnicodeStringEx(&v774, SourceString);
      v527 = inited;
      if ( inited < 0 )
        goto LABEL_944;
      v772.Length = 48;
      v772.RootDirectory = a5;
      v772.Attributes = 0;
      v772.ObjectName = &v774;
      *(_OWORD *)&v772.SecurityDescriptor = 0LL;
      v335 = *v540 & 1;
      v336 = v335 != 0 ? 2 : 5;
      v667 = v336;
      if ( v258 || (*v540 & 0x4000) != 0 )
      {
        v337 = lpBuffer;
        v336 = *((_QWORD *)lpBuffer + 5) != 0LL ? 1 : 5;
        v667 = v336;
      }
      else
      {
        v337 = lpBuffer;
      }
      v338 = 36;
      v666 = 36;
      v339 = 1074790400;
      v562 = 1074790400;
      if ( (*v540 & 0x180) != 0 )
        v338 = 16420;
      v666 = v338;
      if ( a14 )
      {
        if ( (v338 |= 0x200000u, v666 = v338, v339 = -1072693248, v562 = -1072693248, !v335)
          || !v531 && (*v540 & 0x4000) == 0
          || !v337[5] )
        {
          v336 = 3;
          v667 = 3;
        }
      }
      if ( v339 < 0 )
        v560 = 1;
      v340 = v556;
      RestartScana = v338;
      EaIndexa = v336;
      FileInformationClassa = v556;
      if ( !v560 )
      {
        v623 = v339 | 1;
        v341 = NtCreateFile(&hObject, v339 | 1, &v772, &v576, v556, 0, 7u, v336, v338, 0LL, 0);
        v527 = v341;
        if ( v341 >= 0 )
        {
          v560 = 1;
          v339 = v623;
          v562 = v623;
          goto LABEL_1252;
        }
        RestartScana = v338;
        EaIndexa = v336;
        FileInformationClassa = v340;
      }
      v527 = NtCreateFile(&hObject, v339, &v772, &v576, FileInformationClassa, 0, 7u, EaIndexa, RestartScana, 0LL, 0);
      v341 = v527;
LABEL_1252:
      if ( v341 >= 0 )
        goto LABEL_1277;
      BaseSetLastNTError(v341);
      if ( v341 == -1073741773 && (unsigned __int16)(v774.Buffer[1] - 1) <= 0x1Eu )
      {
        inited = NtQueryVolumeInformationFile(a5, &v781, v828, 0x10u, FileFsAttributeInformation);
        if ( ((inited + 0x80000000) & 0x80000000) == 0 && inited != -2147483643 )
        {
          v527 = inited;
          goto LABEL_944;
        }
        if ( (v828[0] & 0x10000) == 0 )
        {
          v527 = 0;
          v262 = a2;
          goto LABEL_1747;
        }
      }
      if ( v341 != -1073741790 )
      {
        v272 = v341;
        goto LABEL_945;
      }
      v342 = NtQueryInformationFile(a5, &v576, v784, 0x28u, FileBasicInformation);
      v527 = v342;
      if ( v342 < 0 )
      {
        BaseSetLastNTError(v342);
        v343 = a5;
        goto LABEL_1264;
      }
      v623 = v785;
      if ( (v785 & 1) == 0 )
      {
        v343 = a5;
        v262 = a2;
        v311 = v520;
        goto LABEL_1750;
      }
      memset(v784, 0, sizeof(v784));
      v785 = 128LL;
      NtSetInformationFile(a5, &v576, v784, 0x28u, FileBasicInformation);
      RestartScanb = v338;
      EaIndexb = v336;
      FileInformationClassb = v340;
      if ( !v560 )
      {
        v344 = NtCreateFile(&hObject, v339 | 1, &v772, &v576, v340, 0, 7u, v336, v338, 0LL, 0);
        v527 = v344;
        if ( v344 >= 0 )
        {
          v560 = 1;
          v562 = v339 | 1;
          goto LABEL_1272;
        }
        RestartScanb = v338;
        EaIndexb = v336;
        FileInformationClassb = v340;
      }
      v527 = NtCreateFile(&hObject, v339, &v772, &v576, FileInformationClassb, 0, 7u, EaIndexb, RestartScanb, 0LL, 0);
      v344 = v527;
LABEL_1272:
      LODWORD(v785) = v623;
      v343 = a5;
      NtSetInformationFile(a5, &v576, v784, 0x28u, FileBasicInformation);
      if ( v344 < 0 )
      {
        v345 = v344;
LABEL_1274:
        BaseSetLastNTError(v345);
LABEL_1275:
        v262 = a2;
        v311 = v520;
        goto LABEL_1750;
      }
LABEL_1277:
      v549 = 0;
      v631 = 1;
      v346 = v567;
      v249 = v567;
      v333 = v540;
      if ( a14 && ((*(_BYTE *)v540 & 1) == 0 || !v531 && (*v540 & 0x4000) == 0 || !*((_QWORD *)lpBuffer + 5)) )
      {
        SetFilePointer(hObject, 0, 0LL, 0);
        v249 = v346;
      }
      v554 = 0x1000000;
      goto LABEL_1284;
    }
LABEL_898:
    LODWORD(v785) = 0;
    goto LABEL_899;
  }
  FileHandle = (HANDLE)-1LL;
  v628 = 0;
  v536 = 0LL;
  v543 = 0;
  v528 = 0;
  v596 = 0;
  v524 = v19;
  memset_0(&CriticalSection, 0, 0x40uLL);
  v545 = 0;
  Wait = 0LL;
  v535 = 0;
  v541 = 0;
  v616 = 0;
  v568 = 0;
  v561 = 0;
  n = 0;
  NtFileName = 0LL;
  v690 = 0LL;
  P = 0LL;
  v661 = 0;
  memset_0(v926, 0, 0x20AuLL);
  v612 = 0;
  v564 = 0;
  v595 = 0;
  memset(&ApcContext, 0, sizeof(ApcContext));
  v683 = 0;
  BytesReturned = 0;
  *(_OWORD *)bAlertable = 0LL;
  v821 = 0LL;
  v720 = 0LL;
  OutBuffer = 0LL;
  v795 = 0;
  AllocationSize = 0LL;
  v659 = 0;
  v660 = 0;
  v587 = 0;
  EaLength = *a8 & 0x11000;
  v673 = 0;
  v625 = 0LL;
  ActivityId = 0LL;
  *(_OWORD *)v797 = 0LL;
  v798 = 0;
  v604 = 0;
  v649 = 0;
  v657 = 0;
  v656 = 0;
  v627 = 0;
  v642 = 0;
  v626 = 1;
  v20 = *a8 & 0x4000000;
  v21 = v20 != 0;
  v622 = v21;
  v550 = *a8 & 0x8000000;
  lpMem = 0LL;
  v638 = 0;
  v621 = 0LL;
  v570 = 0;
  v594 = 1;
  v22 = (*a8 & 0x40000) == 0 && (__int64)*a7 >= 0x40000;
  v605 = v22;
  v567 = v22;
  if ( !v20 && a7 )
  {
    v23 = 0LL;
    if ( (__int64)*a7 >= 4096 )
      v23 = (LARGE_INTEGER *)a7;
    AllocationSize = v23;
  }
  *v566 = 0x10000;
  if ( Str == NtCurrentTeb()->StaticUnicodeBuffer )
  {
    v24 = NtCurrentTeb()->StaticUnicodeBuffer;
    v25 = v926;
    v26 = 4LL;
    do
    {
      *(_OWORD *)v25 = *(_OWORD *)v24;
      *((_OWORD *)v25 + 1) = *((_OWORD *)v24 + 1);
      *((_OWORD *)v25 + 2) = *((_OWORD *)v24 + 2);
      *((_OWORD *)v25 + 3) = *((_OWORD *)v24 + 3);
      *((_OWORD *)v25 + 4) = *((_OWORD *)v24 + 4);
      *((_OWORD *)v25 + 5) = *((_OWORD *)v24 + 5);
      *((_OWORD *)v25 + 6) = *((_OWORD *)v24 + 6);
      v25 += 128;
      *((_OWORD *)v25 - 1) = *((_OWORD *)v24 + 7);
      v24 += 64;
      --v26;
    }
    while ( v26 );
    *(_QWORD *)v25 = *(_QWORD *)v24;
    *((_WORD *)v25 + 4) = v24[4];
    Str = (wchar_t *)v926;
    v692 = (wchar_t *)v926;
  }
  if ( v19 )
  {
    *(_DWORD *)(v524 + 48) = 2;
    *(_QWORD *)(v524 + 56) = *a7;
    *(_QWORD *)(v524 + 64) = 0LL;
    ++*(_DWORD *)(v524 + 16);
    *(_DWORD *)(v524 + 20) = 1;
    *(_DWORD *)(v524 + 24) = 1235;
    *(_QWORD *)(v524 + 32) = *a2;
    *(_QWORD *)(v524 + 40) = FileHandle;
    *(_QWORD *)(v524 + 80) = 0LL;
    *(_QWORD *)(v524 + 96) = 0LL;
  }
  v27 = NtQueryInformationFile(*a2, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  v28 = 0;
  if ( v27 >= 0 )
    v28 = v783;
  NumberOfBytesRead = v28;
  v611 = v28;
  v29 = a5;
  if ( (v28 & 0x4010) == 0x4000 )
  {
    if ( a5 )
    {
LABEL_29:
      LODWORD(v783) = 0;
      goto LABEL_30;
    }
    BasepBaseCopyStreamStartActivity((int)&ActivityId);
    v29 = 0LL;
  }
  if ( v29 )
    goto LABEL_29;
  if ( v27 < 0 )
  {
LABEL_28:
    BaseSetLastNTError(v27);
    return 0LL;
  }
LABEL_30:
  v31 = *v540;
  if ( (*v540 & 2) != 0 )
  {
    v32 = 1;
    v531 = 1;
    v565 = 1;
    if ( (v28 & 0x10) == 0 )
      goto LABEL_34;
    *v540 = v31 & 0xFFFFFFFD;
    *(_WORD *)lpBuffer = 19139;
  }
  v32 = 0;
  v565 = 0;
  v531 = 0;
LABEL_34:
  v582 = v32;
  v636 = 0LL;
  v637 = 0;
  EaBuffer = 2LL;
  RtlInitializeCriticalSection(&CriticalSection);
  if ( a5 )
  {
    if ( v524 )
      *(_DWORD *)(v524 + 48) = 2;
    v44 = RtlInitUnicodeStringEx(&v775, SourceString);
    v522 = v44;
    if ( v44 < 0 )
      goto LABEL_74;
    v773.Length = 48;
    v773.RootDirectory = a5;
    v773.Attributes = 0;
    v773.ObjectName = &v775;
    *(_OWORD *)&v773.SecurityDescriptor = 0LL;
    v636 = 0LL;
    v637 = 0;
    v112 = *v540 & 1;
    v113 = v112 != 0 ? 2 : 5;
    v664 = v113;
    if ( v32 || (*v540 & 0x4000) != 0 )
    {
      v114 = lpBuffer;
      v113 = *((_QWORD *)lpBuffer + 5) != 0LL ? 1 : 5;
      v664 = v113;
    }
    else
    {
      v114 = lpBuffer;
    }
    v115 = 268435460;
    v643 = 268435460;
    if ( v32 )
      v115 = 268435492;
    v643 = v115;
    v116 = 1074790400;
    v563 = 1074790400;
    if ( (*v540 & 0x180) != 0 )
    {
      v115 |= 0x4000u;
      v643 = v115;
    }
    if ( a14 )
    {
      if ( (v115 |= 0x200000u, v643 = v115, v116 = -1072693248, v563 = -1072693248, !v112)
        || !v531 && (*v540 & 0x4000) == 0
        || !v114[5] )
      {
        v113 = 3;
        v664 = 3;
      }
    }
    if ( v116 < 0 )
      v564 = 1;
    v117 = AllocationSize;
    if ( v564
      || (v580 = v116 | 1,
          v118 = NtCreateFile(
                   &FileHandle,
                   v116 | 1,
                   &v773,
                   &IoStatusBlock,
                   AllocationSize,
                   0,
                   7u,
                   v113,
                   v115,
                   &EaBuffer,
                   0x18u),
          v522 = v118,
          v118 < 0) )
    {
      v522 = NtCreateFile(&FileHandle, v116, &v773, &IoStatusBlock, v117, 0, 7u, v113, v115, &EaBuffer, 0x18u);
      v118 = v522;
    }
    else
    {
      v564 = 1;
      v116 = v580;
      v563 = v580;
    }
    if ( v118 >= 0 )
    {
LABEL_407:
      EaLength = 0;
      v578 = v622;
      v554 = 0x1000000;
      v106 = 7;
      v110 = v540;
      goto LABEL_408;
    }
    BaseSetLastNTError(v118);
    if ( v118 == -1073741773 && (unsigned __int16)(v775.Buffer[1] - 1) <= 0x1Eu )
    {
      v44 = NtQueryVolumeInformationFile(a5, &v780, v829, 0x10u, FileFsAttributeInformation);
      if ( ((v44 + 0x80000000) & 0x80000000) == 0 && v44 != -2147483643 )
      {
        v522 = v44;
        goto LABEL_74;
      }
      if ( (v829[0] & 0x10000) == 0 )
      {
        v522 = 0;
        v541 = 1;
        goto LABEL_169;
      }
    }
    if ( v118 != -1073741790 )
    {
      v45 = v118;
      goto LABEL_75;
    }
    v119 = NtQueryInformationFile(a5, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    v522 = v119;
    if ( v119 < 0 )
    {
      BaseSetLastNTError(v119);
      v35 = a5;
      goto LABEL_77;
    }
    v580 = v783;
    if ( (v783 & 1) == 0 )
    {
      v35 = a5;
      v34 = a2;
      goto LABEL_798;
    }
    memset(FileInformation, 0, sizeof(FileInformation));
    v783 = 128LL;
    NtSetInformationFile(a5, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    RestartScan = v115;
    EaIndex = v113;
    FileInformationClass = v117;
    if ( !v564 )
    {
      v120 = NtCreateFile(&FileHandle, v116 | 1, &v773, &IoStatusBlock, v117, 0, 7u, v113, v115, &EaBuffer, 0x18u);
      v522 = v120;
      if ( v120 >= 0 )
      {
        v564 = 1;
        v563 = v116 | 1;
        goto LABEL_404;
      }
      RestartScan = v115;
      EaIndex = v113;
      FileInformationClass = v117;
    }
    v522 = NtCreateFile(
             &FileHandle,
             v116,
             &v773,
             &IoStatusBlock,
             FileInformationClass,
             0,
             7u,
             EaIndex,
             RestartScan,
             &EaBuffer,
             0x18u);
    v120 = v522;
LABEL_404:
    LODWORD(v783) = v580;
    v35 = a5;
    NtSetInformationFile(a5, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v120 < 0 )
    {
      BaseSetLastNTError(v120);
      goto LABEL_170;
    }
    goto LABEL_407;
  }
  v552 = 0;
  v746 = 0LL;
  v658 = 0;
  v33 = v540;
  if ( v32 || (*v540 & 0x4000) != 0 )
  {
    v34 = a2;
    v535 = BasepOpenRestartableFile(
             (unsigned int)*a2,
             (_DWORD)SourceString,
             (unsigned int)&FileHandle,
             (unsigned int)&EaLength,
             *v540,
             (__int64)lpBuffer,
             (__int64)a7,
             (__int64)a12,
             v783,
             a14,
             (__int64)&v587);
    if ( v535 == 2 )
    {
      if ( (unsigned int)BasepRemoteFile(*a2) )
        *v566 = 61440;
      v541 = 2;
      goto LABEL_41;
    }
    if ( !v535 )
    {
LABEL_41:
      v35 = 0LL;
      goto LABEL_798;
    }
    v33 = v540;
  }
  v578 = v21;
  if ( FileHandle != (HANDLE)-1LL )
  {
    v554 = 0x1000000;
    v106 = 7;
    LOBYTE(v53) = NumberOfBytesRead;
    goto LABEL_352;
  }
  v36 = *v33;
  *v33 &= ~0x4000u;
  v552 = 0x10000000;
  v37 = v28 & 0x10;
  if ( (v28 & 0x10) != 0 )
  {
    v38 = 268451873;
LABEL_51:
    v552 = v38;
    CreateOptions = v38;
    goto LABEL_52;
  }
  v38 = 268435524;
  v552 = 268435524;
  if ( v32 )
    v38 = 268435556;
  CreateOptions = v38;
  v552 = v38;
  if ( (v36 & 0x11000) != 0 )
  {
    v38 |= 8u;
    goto LABEL_51;
  }
LABEL_52:
  if ( (v36 & 0x140) != 0 )
  {
    v38 |= 0x4000u;
    CreateOptions = v38;
    v552 = v38;
  }
  if ( (v28 & 0x10) != 0 )
    v39 = !(v36 & 1) + 2;
  else
    v39 = (v36 & 1) != 0 ? 2 : 5;
  CreateDisposition = v39;
  v40 = -1072627584;
  v563 = -1072627584;
  if ( (v36 & 0x2000000) == 0 )
    v40 = -1072365440;
  v563 = v40;
  if ( v37 )
  {
    v40 = v40 & 0xBFFFFEEC | 0x113;
    v563 = v40;
  }
  v41 = v564;
  if ( (v36 & 0x2010) != 0 )
    v41 = 1;
  v564 = v41;
  if ( (v36 & 0x2040) != 0 )
  {
    v40 |= 0x80000u;
    v563 = v40;
  }
  if ( (v36 & 0x2020) != 0 )
  {
    v554 = 0x1000000;
    if ( (v585 & 0x1000000) != 0 )
    {
      v40 |= 0x1000000u;
      v563 = v40;
    }
  }
  else
  {
    v554 = 0x1000000;
  }
  v586 = -1;
  v42 = -1;
  if ( (v36 & 0x800000) != 0 )
    v42 = -16385;
  v526 = v42;
  v586 = v42;
  if ( a14 )
  {
    v38 |= 0x200000u;
    CreateOptions = v38;
    v552 = v38;
    v40 = v40 & 0x7FFEFFFF | 0x80000000;
    v563 = v40;
    v39 = !(v36 & 1) + 2;
    CreateDisposition = v39;
    v564 = 1;
  }
  v577 = v38;
  v717 = v39;
  v43 = SourceString;
  v44 = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  v522 = v44;
  if ( v44 < 0 )
    goto LABEL_74;
  v598 = v43[((unsigned __int64)DestinationString.Length >> 1) - 1];
  v46 = RtlDosPathNameToNtPathName_U_WithStatus(v43, &NtFileName, 0LL, 0LL);
  if ( v46 < 0 )
  {
    if ( v46 == -1073741801 || v46 == -1073741670 )
    {
      BaseSetLastNTError(v46);
      goto LABEL_84;
    }
    v47 = 3;
LABEL_82:
    RtlSetLastWin32Error(v47);
LABEL_84:
    FileHandle = (HANDLE)-1LL;
    goto LABEL_76;
  }
  *(_QWORD *)v650 = NtFileName.Buffer;
  v690 = NtFileName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v787 = 1;
  v786[1] = 2;
  v788 = 1;
  v786[0] = 12;
  ObjectAttributes.SecurityQualityOfService = v786;
  v590 = 0LL;
  P = 0LL;
  v574 = 0;
  Length = 0;
  v522 = NtQueryInformationFile(*a2, &v641, &v718, 4u, FileEaInformation);
  if ( v522 >= 0 && (v48 = v718) != 0 )
  {
    Length = v718;
    do
    {
      Length = 2 * v48;
      v49 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v48);
      v590 = v49;
      P = v49;
      if ( !v49 )
      {
        BaseSetLastNTError(-1073741801);
        v35 = 0LL;
        v34 = a2;
        goto LABEL_798;
      }
      v48 = Length;
      v50 = NtQueryEaFile(*a2, &v641, v49, Length, 0, 0LL, 0, 0LL, 1u);
      v522 = v50;
      if ( v50 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v590 = 0LL;
        P = 0LL;
        v641.Information = 0LL;
        v48 = Length;
        v50 = v522;
      }
    }
    while ( v50 == -2147483643 || v50 == -1073741789 );
    v574 = v641.Information;
    Length = v641.Information;
    *(_QWORD *)v650 = v690;
    v51 = v611;
    v531 = v565;
    v39 = CreateDisposition;
    v40 = v563;
    v526 = v586;
  }
  else
  {
    v51 = NumberOfBytesRead;
  }
  v52 = v40;
  DesiredAccess = v40;
  v551 = v40;
  ShareAccess = 0;
  v746 = v590;
  v658 = v574;
  v53 = v51 & 0xFFFFEFFF;
  NumberOfBytesRead = v53;
  v611 = v53;
  v580 = v53;
  v54 = v526;
  if ( (v53 & 0x4010) == 0x4000 && (v526 & 0x4000) != 0 && (v39 == 2 || v39 == 5) )
  {
    v55 = BasepCreateDispositionToWin32(v39, &v651);
    v522 = v55;
    if ( v55 < 0 )
    {
      BaseSetLastNTError(v55);
      goto LABEL_122;
    }
    v54 &= ~1u;
    v526 = v54;
    v586 = v54;
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      v56 = EfsClientDuplicateEncryptionInfo(Str, SourceString, v651, v53 & v54 & 0x5AFFB7, 0LL);
      v57 = v56;
      if ( v56 == 6007 )
      {
        if ( (*v540 & 0x1000000) != 0 )
        {
          v53 = NumberOfBytesRead;
          BasepTransferEncryption(0LL, 0LL, NumberOfBytesRead, n, 0);
        }
        else
        {
          v604 = 1;
          v53 = NumberOfBytesRead;
        }
        goto LABEL_121;
      }
      v58 = 6023;
      if ( v56 == 6023 )
        goto LABEL_108;
    }
    else
    {
      v57 = 50;
    }
    if ( !v57 )
    {
      v53 = NumberOfBytesRead;
LABEL_121:
      v39 = 1;
      CreateDisposition = 1;
      RtlSetLastWin32Error(0);
      goto LABEL_122;
    }
    v655 = 0;
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      v59 = EfsClientGetEncryptedFileVersion(Str, &v655, 0LL);
      if ( !v59 && (unsigned int)(v655 - 5) <= 1 || v59 == 50 )
      {
        v54 &= ~0x4000u;
        v526 = v54;
        v586 = v54;
      }
    }
    else
    {
      v59 = 50;
    }
    v60 = v59;
    if ( !v59 )
      v60 = v57;
    RtlSetLastWin32Error(v60);
    v53 = NumberOfBytesRead;
  }
LABEL_122:
  if ( !v604 )
  {
    v61 = (unsigned __int8)IsGetEnterpriseActionForCopyPresent() && EdpGetEdpEnforcementLevel() >= 0 && v656;
    v657 = v61;
    if ( v61 )
    {
      if ( v39 == 5 )
      {
        v627 = 1;
        v642 = 5;
        v39 = 1;
        CreateDisposition = 1;
      }
      else
      {
        v62 = v626;
        if ( v39 == 2 )
          v62 = 0;
        v626 = v62;
      }
    }
  }
  v578 = v622;
  v572 = v659;
  v573 = v660;
  v63 = AllocationSize;
LABEL_135:
  v64 = ShareAccess;
  while ( 1 )
  {
    if ( (((unsigned __int64)FileHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v81 = v526;
      v76 = v572;
      goto LABEL_276;
    }
    v636 = v590;
    v637 = v574;
    EaLength = (v38 >> 3) & 1;
    v651 = v53 & v54;
    v65 = v53 & v54 & 0x5AFFB7;
    v66 = v52 | 1;
    v67 = CreateOptions;
    v68 = NtCreateFile(&FileHandle, v66, &ObjectAttributes, &v641, v63, v65, v64, v39, CreateOptions, &EaBuffer, 0x18u);
    v69 = v68;
    v522 = v68;
    if ( v68 == -1073741697 && v550 && AllocationSize )
    {
LABEL_140:
      v63 = 0LL;
      AllocationSize = 0LL;
      v578 = 1;
      v38 = CreateOptions;
      v52 = DesiredAccess;
      goto LABEL_141;
    }
    if ( v627 && v68 == -1073741772 )
    {
      v626 = 0;
      v627 = 0;
      v39 = v642;
      CreateDisposition = v642;
      v38 = CreateOptions;
      v52 = DesiredAccess;
      goto LABEL_145;
    }
    if ( v68 >= 0 )
    {
LABEL_150:
      v564 = 1;
      v52 = v66;
      DesiredAccess = v66;
      v551 = v66;
LABEL_161:
      v38 = CreateOptions;
      goto LABEL_162;
    }
    if ( v564 )
    {
      v52 = DesiredAccess;
      goto LABEL_161;
    }
    DesiredAccess &= ~0x80000000;
    v551 = DesiredAccess;
    v66 = DesiredAccess | 1;
    RestartScanc = v67;
    v70 = AllocationSize;
    v71 = NtCreateFile(
            &FileHandle,
            DesiredAccess | 1,
            &ObjectAttributes,
            &v641,
            AllocationSize,
            v65,
            ShareAccess,
            v39,
            RestartScanc,
            &EaBuffer,
            0x18u);
    v69 = v71;
    v522 = v71;
    if ( v71 >= 0 )
      goto LABEL_150;
    if ( v71 == -1073741697 && v550 && v70 )
      goto LABEL_140;
    v38 = CreateOptions;
    FileInformationClassc = v70;
    v52 = DesiredAccess;
    v69 = NtCreateFile(
            &FileHandle,
            DesiredAccess,
            &ObjectAttributes,
            &v641,
            FileInformationClassc,
            v65,
            ShareAccess,
            v39,
            CreateOptions,
            &EaBuffer,
            0x18u);
    v522 = v69;
    if ( v69 == -1073741697 && v550 && AllocationSize )
    {
      v63 = 0LL;
      AllocationSize = 0LL;
      v578 = 1;
LABEL_141:
      v53 = NumberOfBytesRead;
      v54 = v526;
      goto LABEL_135;
    }
LABEL_162:
    if ( v69 >= 0 )
    {
      if ( v657 )
      {
        BasepGetEdpFileCopyAction(
          (unsigned int)*a2,
          (_DWORD)Str,
          NumberOfBytesRead,
          (_DWORD)FileHandle,
          *(__int64 *)v650,
          *v540,
          (__int64)&lpMem,
          (__int64)&v604,
          (__int64)&v649,
          (unsigned int)&ActivityId);
        if ( v604 == 2 )
        {
          if ( !v626 )
          {
            if ( (v52 & 0x10000) == 0 )
            {
              NtClose(FileHandle);
              FileHandle = (HANDLE)-1LL;
              v636 = 0LL;
              v637 = 0;
              v522 = NtCreateFile(
                       &FileHandle,
                       v52 | 0x10000,
                       &ObjectAttributes,
                       &v641,
                       0LL,
                       v65,
                       ShareAccess,
                       1u,
                       v38,
                       &EaBuffer,
                       0x18u);
              if ( v522 < 0 )
              {
                RtlSetLastWin32Error(0x164u);
                goto LABEL_169;
              }
            }
            BaseMarkFileForDelete(FileHandle);
          }
          v58 = 356;
LABEL_108:
          RtlSetLastWin32Error(v58);
          goto LABEL_76;
        }
        if ( v627 )
        {
          NtClose(FileHandle);
          FileHandle = (HANDLE)-1LL;
          v39 = v642;
          CreateDisposition = v642;
          v69 = NtCreateFile(
                  &FileHandle,
                  v52,
                  &ObjectAttributes,
                  &v641,
                  AllocationSize,
                  v65,
                  ShareAccess,
                  v642,
                  v38,
                  &EaBuffer,
                  0x18u);
          v522 = v69;
        }
      }
      if ( v69 >= 0 )
        break;
    }
    BaseSetLastNTError(v69);
    if ( (*v540 & 1) != 0 && v69 == -1073741771 )
    {
      v47 = 80;
      goto LABEL_82;
    }
    if ( v69 == -1073741638 )
    {
      v47 = 3;
      if ( v598 != 92 )
        v47 = 5;
      goto LABEL_82;
    }
    if ( *(char *)v540 < 0 && v69 == -1073741565 && (*v540 & 1) == 0 )
    {
      v636 = 0LL;
      v637 = 0;
      v72 = NtCreateFile(&FileHandle, 0x110000u, &ObjectAttributes, &v641, 0LL, 0x80u, 0, 1u, 0x1020u, &EaBuffer, 0x18u);
      v522 = v72;
      if ( v72 < 0 )
      {
        BaseSetLastNTError(v72);
        FileHandle = (HANDLE)-1LL;
        goto LABEL_169;
      }
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
LABEL_145:
      v54 = v526;
LABEL_146:
      v64 = ShareAccess;
LABEL_147:
      v53 = NumberOfBytesRead;
      goto LABEL_148;
    }
    if ( GetLastError() == 32 || GetLastError() == 5 )
    {
      v64 = ShareAccess;
      if ( (ShareAccess & 3) != 3 )
      {
        v64 = 3;
        goto LABEL_192;
      }
      if ( (v52 & 0x10000) != 0 )
      {
        v52 &= ~0x10000u;
        DesiredAccess = v52;
        v551 = v52;
        goto LABEL_193;
      }
    }
    if ( v590 && GetLastError() == 282 )
    {
      v661 = 1;
      v590 = 0LL;
      v746 = 0LL;
      v574 = 0;
      v658 = 0;
      v52 = v40;
      DesiredAccess = v40;
      v551 = v40;
      v64 = 0;
      ShareAccess = 0;
      v53 = NumberOfBytesRead;
      v54 = v526;
      goto LABEL_199;
    }
    if ( (GetLastError() == 1314 || GetLastError() == 5) && (v52 & 0x1000000) != 0 )
    {
      v52 &= ~0x1000000u;
LABEL_240:
      DesiredAccess = v52;
      v551 = v52;
      goto LABEL_145;
    }
    if ( GetLastError() == 5 && (v52 & 0xC0000) != 0 )
    {
      if ( (v52 & 0x40000) != 0 )
      {
        v52 &= ~0x40000u;
        goto LABEL_210;
      }
      if ( (v52 & 0x80000) != 0 )
      {
        v551 = v52 & 0xFFF7FFFF;
        v52 = v40 & 0x40000 | v52 & 0xFFF7FFFF;
LABEL_210:
        v551 = v52;
        DesiredAccess = v52;
      }
      v64 = 0;
LABEL_192:
      ShareAccess = v64;
LABEL_193:
      v54 = v526;
      goto LABEL_147;
    }
    v54 = v526;
    if ( _bittest((const signed __int32 *)&v651, 0xEu) )
    {
      v54 = v526 & 0xFFFFBFFF;
      v526 = v54;
      v586 = v54;
      v38 = v577;
      CreateOptions = v577;
      v552 = v577;
      v52 = v40;
      DesiredAccess = v40;
      v551 = v40;
      v64 = 0;
      ShareAccess = 0;
      goto LABEL_147;
    }
    v53 = NumberOfBytesRead;
    if ( (NumberOfBytesRead & 0x110) == 0x110 && (v526 & 0x100) != 0 )
    {
      v54 = v526 & 0xFFFFFEFF;
      v526 = v54;
      v586 = v54;
      v551 = v40;
LABEL_217:
      v38 = v577;
      DesiredAccess = v40;
      v52 = v40;
      v552 = v577;
      CreateOptions = v577;
      v64 = 0;
      ShareAccess = 0;
LABEL_148:
      v63 = AllocationSize;
    }
    else
    {
      if ( GetLastError() != 87 && GetLastError() != 183 )
        goto LABEL_224;
      if ( (v53 & 0x10) == 0 )
        goto LABEL_84;
      if ( v39 != 3 )
      {
LABEL_224:
        if ( (v53 & 0x10) == 0 || ((unsigned __int8)v40 & (unsigned __int8)v52 & 2) == 0 )
          goto LABEL_84;
        v40 &= ~2u;
        v563 = v40;
        v551 = v40;
        v39 = v717;
        CreateDisposition = v717;
        goto LABEL_217;
      }
      v39 = 1;
      CreateDisposition = 1;
      v54 = -1;
      v526 = -1;
      v586 = -1;
      v38 = v577;
      CreateOptions = v577;
      v552 = v577;
      v52 = v40;
      DesiredAccess = v40;
      v551 = v40;
      v64 = 0;
      ShareAccess = 0;
LABEL_199:
      v63 = AllocationSize;
    }
  }
  v73 = NumberOfBytesRead & 0x10;
  if ( (NumberOfBytesRead & 0x10) != 0 && v39 == 1 && (v52 & 2) != 0 && (v38 & 1) != 0 )
  {
    v38 &= ~1u;
    CreateOptions = v38;
    v552 = v38;
    NtClose(FileHandle);
    if ( NtCreateFile(
           &FileHandle,
           v52,
           &ObjectAttributes,
           &v641,
           AllocationSize,
           v65,
           ShareAccess,
           1u,
           v38,
           &EaBuffer,
           0x18u) < 0 )
    {
      v38 |= 1u;
      CreateOptions = v38;
      v552 = v38;
      v44 = NtCreateFile(
              &FileHandle,
              v52,
              &ObjectAttributes,
              &v641,
              AllocationSize,
              v65,
              ShareAccess,
              1u,
              v38,
              &EaBuffer,
              0x18u);
      v522 = v44;
      if ( v44 < 0 )
      {
        FileHandle = (HANDLE)-1LL;
LABEL_74:
        v45 = v44;
        goto LABEL_75;
      }
    }
  }
  else if ( (NumberOfBytesRead & 0x10) != 0 && v39 == 3 )
  {
    v74 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v839, 0x28u, FileBasicInformation);
    v522 = v74;
    if ( v74 < 0 )
      goto LABEL_236;
    if ( (v839[32] & 0x10) == 0 )
    {
      BaseMarkFileForDelete(FileHandle);
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v39 = 2;
      CreateDisposition = 2;
      v52 &= ~2u;
      goto LABEL_240;
    }
  }
  v74 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
  v522 = v74;
  if ( v74 < 0 )
    goto LABEL_236;
  if ( (v755 & 0x10) == 0 || (v755 & 0x1000) != 0 )
  {
    v76 = 0;
    v572 = 0;
  }
  else
  {
    v76 = 1;
    v572 = 1;
  }
  v659 = v76;
  v77 = v755 & 0x10000;
  if ( v76 && (__int64)*a7 > 0x800000 )
    v78 = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(FileHandle);
  else
    v78 = 0;
  v587 = v78;
  if ( v77 )
  {
    v79 = BasepAllowProduceDirtyPagesOnCsvFs(*a7);
    v80 = v573;
    if ( !v79 )
      v80 = 1;
    v573 = v80;
    v660 = v80;
    v78 = v587;
  }
  else
  {
    v80 = v573;
  }
  if ( v582 || (v38 & 8) != 0 )
    goto LABEL_261;
  if ( v78 || v80 )
  {
    v54 = v526;
    if ( (NumberOfBytesRead & 1) != 0 && (v526 & 1) != 0 )
    {
      v74 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v824, 0x28u, FileBasicInformation);
      v522 = v74;
      if ( v74 < 0 )
        goto LABEL_236;
      v825 &= ~1u;
      v825 |= 0x80u;
      v74 = NtSetInformationFile(FileHandle, &IoStatusBlock, v824, 0x28u, FileBasicInformation);
      v522 = v74;
      if ( v74 < 0 )
        goto LABEL_236;
      v54 &= ~1u;
      v526 = v54;
      v586 = v54;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    if ( v587 || v573 )
    {
      v38 |= 8u;
      CreateOptions = v38;
      v552 = v38;
    }
    v39 = v73 != 0 ? 1 : 3;
    CreateDisposition = v39;
    goto LABEL_146;
  }
  if ( v76 )
    BasepDisableLocalFileBuffering(FileHandle);
LABEL_261:
  v53 = NumberOfBytesRead;
  v81 = v526;
  if ( (NumberOfBytesRead & 1) != 0 && (v526 & 1) == 0 )
  {
    v74 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v830, 0x28u, FileBasicInformation);
    v522 = v74;
    v75 = FileHandle;
    if ( v74 < 0 )
      goto LABEL_237;
    v831 |= 1u;
    v74 = NtSetInformationFile(FileHandle, &IoStatusBlock, v830, 0x28u, FileBasicInformation);
    v522 = v74;
    if ( v74 < 0 )
      goto LABEL_236;
  }
LABEL_276:
  if ( v661 && (*(_BYTE *)v540 & 0x10) != 0 )
  {
    v82 = v524;
    if ( v524 )
    {
      *(_DWORD *)(v524 + 20) = 1;
      *(_DWORD *)(v524 + 24) = 282;
      *(_QWORD *)(v524 + 64) = 0LL;
      *(_QWORD *)(v524 + 32) = *a2;
      *(_QWORD *)(v524 + 40) = -1LL;
      v82 = v524;
    }
    if ( !(unsigned int)BasepCopyFileCallback(0xDu, v82) )
    {
      if ( BasepIsCopyCancelled(v524) )
        BaseMarkFileForDelete(FileHandle);
      NtClose(FileHandle);
      goto LABEL_84;
    }
  }
  if ( a14 && FileHandle != (HANDLE)-1LL )
  {
    v83 = CreateEventW(0LL, 0, 0, 0LL);
    v84 = v83;
    if ( !v83 )
      goto LABEL_76;
    v85 = CopyReparsePoint(*a2, FileHandle, v83);
    CloseHandle(v84);
    if ( !v85 )
    {
      if ( (*(_BYTE *)v540 & 1) != 0 )
      {
        v602[0] = 1;
        NtSetInformationFile(FileHandle, &IoStatusBlock, v602, 1u, FileDispositionInformation);
      }
      v86 = v520;
      *v520 = FileHandle;
      v35 = 0LL;
      v34 = a2;
LABEL_799:
      v132 = a7;
      goto LABEL_800;
    }
    v53 = NumberOfBytesRead;
  }
  v87 = v613;
  *v613 = 0;
  n = 0;
  memset_0(v850, 0, 0x218uLL);
  memset_0(v852, 0, 0x218uLL);
  if ( NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v852, 0x218u, FileFsAttributeInformation) >= 0 )
    *v87 = v852[0];
  v522 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v812, 0x28u, FileBasicInformation);
  v88 = n;
  if ( v522 >= 0 )
    v88 = v813;
  n = v88;
  v74 = NtQueryVolumeInformationFile(*a2, &IoStatusBlock, v850, 0x218u, FileFsAttributeInformation);
  v522 = v74;
  if ( v74 < 0 )
    goto LABEL_236;
  v673 = 1;
  v89 = v613;
  if ( (v850[0] & 8) != 0 )
  {
    if ( a16 )
    {
      v662 = 0;
      if ( !(unsigned int)BasepCopySecurityInformation(
                            Str,
                            *a2,
                            v585,
                            SourceString,
                            FileHandle,
                            v52,
                            a16,
                            v524,
                            *v613,
                            &v662,
                            0) )
      {
        if ( !v662 )
          goto LABEL_76;
        BaseMarkFileForDelete(FileHandle);
        if ( !v524 )
          goto LABEL_76;
        v90 = *(_DWORD **)(v524 + 112);
        if ( !v90 )
          goto LABEL_76;
        *v90 = 1;
LABEL_169:
        v35 = a5;
        goto LABEL_170;
      }
    }
  }
  if ( (*v540 & 0x10) == 0 )
  {
    EaListLength = v38 & 0xEFFFFFFF;
    v34 = a2;
    v535 = BasepCopyEncryptionIfNeeded(
             *a2,
             SourceString,
             &FileHandle,
             &ObjectAttributes,
             v52,
             ShareAccess,
             EaListLength,
             v53,
             v81,
             &n,
             *v89,
             *v540,
             v604,
             lpMem,
             v649,
             &v524,
             v76,
             &ActivityId);
    if ( v535 )
      goto LABEL_315;
    goto LABEL_41;
  }
  v663 = 0;
  v91 = n;
  v92 = CreateEventA(0LL, 0, 0, 0LL);
  v93 = 0;
  v663 = 0;
  v94 = (v91 & 0x800) != 0;
  v95 = CreateOptions;
  v96 = DesiredAccess;
  while ( v93 < 2 )
  {
    v97 = *v540;
    v98 = *v613;
    if ( v94 )
    {
      v94 = 0;
      v99 = BasepCopyCompression(*a2, FileHandle, NumberOfBytesRead, n, v98, v97, v92, &v524);
    }
    else
    {
      v94 = 1;
      v99 = BasepCopyEncryptionIfNeeded(
              *a2,
              SourceString,
              &FileHandle,
              &ObjectAttributes,
              v96,
              ShareAccess,
              v95 & 0xEFFFFFFF,
              NumberOfBytesRead,
              v81,
              &n,
              v98,
              v97,
              v604,
              lpMem,
              v649,
              &v524,
              v572,
              &ActivityId);
    }
    v535 = v99;
    if ( !v99 )
    {
      CloseHandle(v92);
      goto LABEL_76;
    }
    v663 = ++v93;
  }
  CloseHandle(v92);
  v53 = NumberOfBytesRead;
  v34 = a2;
LABEL_315:
  v100 = CreateEventA(0LL, 0, 0, 0LL);
  BasepCopyIntegrity(*v34, FileHandle, v53, n, *v613, v100);
  CloseHandle(v100);
  v101 = v53 & 0x10;
  if ( (v53 & 0x10) == 0 || (*v540 & 0x200) == 0 )
  {
    v106 = 7;
    goto LABEL_336;
  }
  v102 = 4096;
  v716 = 4096;
  while ( 2 )
  {
    v103 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v102);
    v104 = v103;
    if ( !v103 )
    {
      v45 = -1073741801;
      goto LABEL_75;
    }
    v105 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v103, v102, FileStreamInformation);
    v522 = v105;
    if ( v105 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v104);
      v102 *= 2;
      v716 = v102;
      goto LABEL_323;
    }
    if ( !IoStatusBlock.Information )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v104);
LABEL_323:
      v105 = v522;
      v104 = 0LL;
    }
    if ( v105 == -2147483643 || v105 == -1073741789 )
      continue;
    break;
  }
  v106 = 7;
  if ( !v104 )
    goto LABEL_332;
  v107 = v104;
  for ( m = v104; ; m = v107 )
  {
    v762[0] = *((_WORD *)v107 + 2);
    v762[1] = v762[0];
    v763 = v107 + 6;
    v776.Length = 48;
    v776.RootDirectory = FileHandle;
    v776.Attributes = 64;
    v776.ObjectName = (PUNICODE_STRING)v762;
    *(_OWORD *)&v776.SecurityDescriptor = 0LL;
    v636 = 0LL;
    v637 = 0;
    v522 = NtCreateFile(&Handle, 0x110000u, &v776, &v641, 0LL, 0, 7u, 1u, 0x1020u, &EaBuffer, 0x18u);
    if ( v522 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v104);
      BaseMarkFileForDelete(FileHandle);
      v45 = v522;
      goto LABEL_75;
    }
    NtClose(Handle);
    if ( !*v107 )
      break;
    v107 = (unsigned int *)((char *)v107 + *v107);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v104);
LABEL_332:
  v53 = v611;
  v531 = v565;
LABEL_336:
  if ( v53 != n && v101 )
  {
    v108 = v580 & 0xFFFF0000;
    goto LABEL_341;
  }
  v108 = v53 & 0xFFFF0000;
  if ( (v53 & 0xFFFF0000) != 0 && v108 != (n & 0xFFFF0000) )
  {
LABEL_341:
    if ( v101 )
      v109 = v53 | n;
    else
      v109 = v108 | n;
    for ( n = v109; ; n &= ~0x100u )
    {
      memset(v812, 0, sizeof(v812));
      v813 = v109;
      v74 = NtSetInformationFile(FileHandle, &IoStatusBlock, v812, 0x28u, FileBasicInformation);
      v522 = v74;
      if ( v74 >= 0 )
        break;
      if ( (n & 0x100) == 0 || !v101 )
        goto LABEL_236;
      v109 = n & 0xFFFFFEFF;
    }
    n = 0;
    v74 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v812, 0x28u, FileBasicInformation);
    v522 = v74;
    if ( v74 >= 0 )
    {
      n = v813;
      goto LABEL_352;
    }
LABEL_236:
    v75 = FileHandle;
LABEL_237:
    BaseMarkFileForDelete(v75);
    v45 = v74;
LABEL_75:
    BaseSetLastNTError(v45);
    goto LABEL_76;
  }
LABEL_352:
  if ( (v53 & 0x10) != 0 || (v110 = v540, (*v540 & 0x100000) != 0) )
  {
    v628 = 1;
    v111 = v524;
    if ( v524 )
    {
      *(_DWORD *)(v524 + 48) = 4;
      *(_DWORD *)(v524 + 20) = 1;
      *(_DWORD *)(v524 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v524 + 64) = 0LL;
      v34 = a2;
      *(_QWORD *)(v524 + 32) = *a2;
      *(_QWORD *)(v524 + 40) = FileHandle;
      v111 = v524;
    }
    else
    {
      v34 = a2;
    }
    if ( !(unsigned int)BasepCopyFileCallback(3u, v111) || BasepIsCopyCancelled(v524) )
    {
      v541 = 0;
      if ( BasepIsCopyCancelled(v524) )
        BaseMarkFileForDelete(FileHandle);
    }
    else
    {
LABEL_359:
      v541 = 1;
    }
    v35 = a5;
    goto LABEL_798;
  }
LABEL_408:
  v34 = a2;
  if ( !v582 || (unsigned int)BasepRemoteFile(*a2) || (unsigned int)BasepRemoteFile(FileHandle) )
  {
    v121 = v531;
  }
  else
  {
    *v110 &= ~2u;
    v121 = 0;
    v531 = 0;
    *(_WORD *)lpBuffer = 19139;
  }
  v35 = a5;
  if ( a5 || EaLength )
  {
    v122 = NtQueryVolumeInformationFile(*a2, &IoStatusBlock, v816, 0x18u, FileFsSizeInformation);
    v522 = v122;
    if ( v122 < 0
      || (v596 = v817,
          v122 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v816, 0x18u, FileFsSizeInformation),
          v522 = v122,
          v122 < 0) )
    {
      if ( !a5 && !v121 && (*v110 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      v123 = v122;
      goto LABEL_421;
    }
    v124 = v596;
    if ( v817 > v596 )
      v124 = v817;
    v596 = v124;
  }
  v125 = 1;
  if ( EaLength )
    v125 = v596;
  v526 = v125;
  v585 = v125;
  v126 = BasepQueryDeviceCharacteristics(FileHandle, &v561);
  if ( (unsigned int)BasepQueryDeviceCharacteristics(*a2, &v568) )
  {
    v127 = v568;
    if ( (v568 & 0x10) != 0 || (v568 & 0x10000) != 0 )
    {
      if ( v126 )
      {
        v128 = v561;
        if ( (v561 & 0x10) != 0 || (v561 & 0x10000) != 0 )
        {
          if ( ((unsigned __int8)v568 & (unsigned __int8)v561 & 0x10) != 0 )
          {
            v612 = BasepCheckCopyChunkFile(*a2, FileHandle, (BOOL)bAlertable);
            v127 = v568;
            v128 = v561;
          }
          if ( !v612 && (v127 & v128 & 0x10000) != 0 )
          {
            v612 = BasepCsvCheckCopyChunkFile(*a2, FileHandle, bAlertable);
            v129 = v595;
            if ( v612 )
              v129 = 1;
            v595 = v129;
          }
        }
      }
    }
  }
  v582 = v595;
  if ( v578 || v121 && *((_QWORD *)lpBuffer + 5) || (v130 = a7, !*a7) )
  {
    v131 = v550;
  }
  else
  {
    if ( EaLength )
      v558 = (PVOID)(((unsigned __int64)*a7 + v596 - 1) & ~(v596 - 1LL));
    else
      v558 = *a7;
    v522 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v558, 8u, FileEndOfFileInformation);
    v131 = v550;
    if ( v522 == -1073741697 )
    {
      if ( !v550 )
      {
        BaseSetLastNTError(-1073741697);
        if ( (*v540 & 0x4000) == 0 )
          BaseMarkFileForDelete(FileHandle);
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
        goto LABEL_454;
      }
      v578 = 1;
      v522 = 0;
    }
  }
  v133 = v540;
  if ( (*v540 & 0x4000) != 0 )
    v134 = *((_QWORD *)lpBuffer + 5);
  else
    v134 = 0LL;
  v536 = v134;
  v628 = 1;
  if ( v524 )
  {
    *(_DWORD *)(v524 + 20) = 1;
    *(_DWORD *)(v524 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v524 + 56) = *a7;
    *(_QWORD *)(v524 + 64) = v134;
    *(_QWORD *)(v524 + 32) = *a2;
    *(_QWORD *)(v524 + 40) = FileHandle;
    if ( !(unsigned int)BasepCopyFileCallback(3u, v524) || BasepIsCopyCancelled(v524) )
    {
      if ( !BasepIsCopyCancelled(v524) )
        goto LABEL_466;
      v135 = FileHandle;
      if ( a5 )
        v135 = a5;
      goto LABEL_465;
    }
    v133 = v540;
  }
  if ( !*a7 )
  {
    v132 = a7;
    goto LABEL_470;
  }
  if ( v121 || (*v133 & 0x4000) != 0 )
    v536 = *((_QWORD *)lpBuffer + 5);
  if ( v567 )
  {
    BasepRemoteFile(FileHandle);
    BasepRemoteFile(*a2);
    v136 = PrivCopyOffloadCapable(*a2, FileHandle, (__int64)&v625);
    v605 &= -(v136 != 0);
  }
  if ( v131 && v578 )
  {
    v605 = 0;
    v612 = 0;
  }
  v137 = *a2;
  if ( v121 )
  {
    v150 = BasepRemoteFile(v137);
    v144 = v566;
    if ( v150 )
      *v566 = 61440;
  }
  else
  {
    v138 = 0;
    v715 = 0;
    v139 = BasepRemoteFile(v137);
    v140 = BasepRemoteFile(FileHandle);
    if ( v139 && (unsigned int)BasepRemoteIsSMBv1(*a2) || v140 && (unsigned int)BasepRemoteIsSMBv1(FileHandle) )
    {
      v138 = 1;
      v715 = 1;
    }
    if ( v587 )
      BasepCopyGetSMBCAChunkInfo(v566, &v528);
    else
      BasepCopyGetChunkInfo(v566, &v528);
    v141 = *v566;
    if ( !*v566 )
    {
      BasepCopyAdjustChunkSize(v138, v587, EaLength, (unsigned int)*a7, (__int64)&v543);
      v142 = v543;
      *v566 = v543;
      v141 = v142;
    }
    LODWORD(v143) = v528;
    if ( !v528 )
    {
      if ( v138 )
      {
        LODWORD(v143) = 16;
        goto LABEL_497;
      }
      if ( v587 && v141 >= 0x800000 || v141 >= 0x2000000 )
      {
        LODWORD(v143) = 2;
LABEL_497:
        v528 = v143;
      }
      else
      {
        if ( (EaLength || v139 || v140) && (!v131 || !v578) )
        {
          LODWORD(v143) = 8;
        }
        else
        {
          LODWORD(v143) = 3;
          v106 = 2;
        }
        v528 = v143;
        if ( (__int64)*a7 <= v141 * v106 )
        {
          v143 = ((__int64)*a7 + v141 - 1) / v141;
          v528 = v143;
        }
      }
    }
    v144 = v566;
    *v566 = -v526 & (v141 + v526 - 1);
    v621 = RtlAllocateHeap(
             NtCurrentPeb()->ProcessHeap,
             KernelBaseGlobalData | 8,
             (unsigned __int64)(unsigned int)v143 << 6);
    if ( !v621 )
    {
LABEL_508:
      if ( !a5 && (*v540 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      goto LABEL_511;
    }
    v147 = 0;
    ii = 0;
    while ( v147 < v528 )
    {
      v148 = (char *)v621 + 64 * (unsigned __int64)v147;
      v149 = CreateEventA(0LL, 1, 0, 0LL);
      *((_QWORD *)v148 + 4) = v149;
      if ( !v149 )
        goto LABEL_508;
      v145 = v536 + v147 * *v144;
      *(_QWORD *)v148 = v145;
      *((_QWORD *)v148 + 1) = v145;
      *((_DWORD *)v148 + 6) = *v144;
      ii = ++v147;
    }
    v121 = v531;
    v34 = a2;
  }
  if ( v524 )
  {
    v145 = v536 % *v144;
    *(_QWORD *)(v524 + 96) = v536 / *v144;
  }
  if ( !v612 && !v605 )
    goto LABEL_613;
  ApcContext.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !ApcContext.hEvent )
  {
    if ( !a5 && !v121 && (*v540 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle);
    v123 = -1073741801;
    goto LABEL_421;
  }
  if ( !v605 )
    goto LABEL_613;
  v132 = a7;
  v151 = *a7;
  v152 = *a7 == (PVOID)v536;
  if ( (__int64)*a7 < v536 )
    goto LABEL_613;
  v153 = v536;
  v154 = 0;
  v644 = 0;
  if ( v152 )
  {
    v35 = a5;
    goto LABEL_470;
  }
  if ( v524 )
  {
    *(_DWORD *)(v524 + 20) = 1;
    *(_DWORD *)(v524 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v524 + 32) = *v34;
    *(_QWORD *)(v524 + 40) = FileHandle;
    v151 = *a7;
  }
  v155 = v594;
  while ( 2 )
  {
    InputBuffer[0] = 32;
    InputBuffer[1] = 0;
    InputBuffer[2] = 0;
    InputBuffer[3] = 0;
    v803 = v536;
    v804 = ((unsigned __int64)v151 - v536 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    v156 = NtFsControlFile(
             *a2,
             ApcContext.hEvent,
             0LL,
             &ApcContext,
             &v641,
             0x94264u,
             InputBuffer,
             0x20u,
             &OutputBuffer,
             0x210u);
    v522 = v156;
    if ( v156 == 259 )
      WaitForSingleObject(ApcContext.hEvent, 0xFFFFFFFF);
    if ( v156 >= 0 )
      v156 = v641.Status;
    v522 = v156;
    PrivCopyOffloadStatus(1LL, (unsigned int)v156, v625);
    if ( v156 >= 0 && OutputBuffer == 528 )
    {
      v157 = v859;
      if ( !v859 )
        goto LABEL_605;
      v158 = 1;
LABEL_545:
      v159 = (_BYTE *)v536;
      Handle = (HANDLE)v536;
      InputBufferLength[0] = 544;
      InputBufferLength[1] = 0;
      v846 = v536;
      v160 = v157 - v536 + v153;
      v847 = v160;
      if ( v160 > 0x10000000 )
        v160 = 0x10000000LL;
      v847 = v160;
      v848 = v536 - v153;
      v161 = &v849;
      v162 = &v860;
      v163 = 4LL;
      do
      {
        *(_OWORD *)v161 = *(_OWORD *)v162;
        *((_OWORD *)v161 + 1) = *((_OWORD *)v162 + 1);
        *((_OWORD *)v161 + 2) = *((_OWORD *)v162 + 2);
        *((_OWORD *)v161 + 3) = *((_OWORD *)v162 + 3);
        *((_OWORD *)v161 + 4) = *((_OWORD *)v162 + 4);
        *((_OWORD *)v161 + 5) = *((_OWORD *)v162 + 5);
        *((_OWORD *)v161 + 6) = *((_OWORD *)v162 + 6);
        v161 += 128;
        *((_OWORD *)v161 - 1) = *((_OWORD *)v162 + 7);
        v162 += 128;
        --v163;
      }
      while ( v163 );
      if ( v524 )
      {
        *(_DWORD *)(v524 + 48) = 3;
        v164 = v536;
        *(_QWORD *)(v524 + 64) = v536;
        *(_QWORD *)(v524 + 72) = v847;
        *(_QWORD *)(v524 + 80) = *(_QWORD *)(v524 + 96);
        *(_DWORD *)(v524 + 88) |= 1u;
        v165 = (char *)*a7 - v164;
        if ( *(_QWORD *)(v524 + 72) > (__int64)v165 )
          *(_QWORD *)(v524 + 72) = v165;
        if ( v155 && !(unsigned int)BasepCopyFileCallback(1u, v524) || BasepIsCopyCancelled(v524) )
        {
          v35 = a5;
          if ( BasepIsCopyCancelled(v524) && !a5 )
            BaseMarkFileForDelete(FileHandle);
          v146 = -1073741248;
          goto LABEL_512;
        }
        v155 = 0;
        v594 = 0;
      }
      v166 = NtFsControlFile(
               FileHandle,
               ApcContext.hEvent,
               0LL,
               &ApcContext,
               &v641,
               0x98268u,
               InputBufferLength,
               InputBufferLength[0],
               v808,
               0x10u);
      v522 = v166;
      if ( v166 == 259 )
        WaitForSingleObject(ApcContext.hEvent, 0xFFFFFFFF);
      if ( v166 >= 0 )
        v166 = v641.Status;
      v522 = v166;
      PrivCopyOffloadStatus(2LL, (unsigned int)v166, v625);
      if ( v166 < 0 )
      {
        v154 = v158;
        v644 = v158;
        if ( v158 && v166 == -1073740699 && !v536 )
          PrivCopyOffloadStatus(2LL, 3221226596LL, v625);
LABEL_596:
        if ( v154 )
          goto LABEL_607;
        v153 = v536;
        v132 = a7;
        v151 = *a7;
        if ( v536 >= (unsigned __int64)*a7 )
        {
          if ( v536 >= (__int64)*a7 )
          {
            if ( EaLength )
            {
              v558 = *a7;
              v175 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v558, 8u, FileEndOfFileInformation);
              v522 = v175;
              if ( v175 < 0 )
              {
                BaseSetLastNTError(v175);
                v541 = 0;
                goto LABEL_610;
              }
            }
          }
          v176 = (PVOID)v536;
          if ( v536 > (__int64)*a7 )
            v176 = *a7;
          v536 = (__int64)v176;
LABEL_605:
          v35 = a5;
          v34 = a2;
LABEL_470:
          v541 = 1;
          v86 = v520;
          goto LABEL_800;
        }
        continue;
      }
      v158 = 0;
      v167 = v809 + v536;
      v536 += v809;
      v168 = ++v616;
      if ( v531 )
      {
        if ( (v168 & 3) == 0 && v167 || (v169 = a7, (PVOID)v536 == *a7) )
        {
          v170 = FileHandle;
          if ( a5 )
            v170 = a5;
          v44 = NtFlushBuffersFile(v170, &IoStatusBlock);
          v522 = v44;
          if ( v44 < 0 )
            goto LABEL_74;
          v171 = (PVOID)v536;
          *(_QWORD *)lDistanceToMove = v536;
          if ( v536 > (__int64)*a7 )
            v171 = *a7;
          *(_QWORD *)lDistanceToMove = v171;
          SetFilePointer(v170, 0, 0LL, 0);
          v172 = lpBuffer;
          *((_QWORD *)lpBuffer + 5) = *(_QWORD *)lDistanceToMove;
          v172[13] = BasepChecksum(v172, 26LL);
          v535 = WriteFile(v170, v172, 0x38u, &NumberOfBytesWritten, 0LL);
          if ( !v535 || NumberOfBytesWritten != 56 )
            goto LABEL_76;
          v44 = NtFlushBuffersFile(v170, &IoStatusBlock);
          v522 = v44;
          if ( v44 < 0 )
            goto LABEL_74;
          SetFilePointer(v170, lDistanceToMove[0], &lDistanceToMove[1], 0);
          v159 = Handle;
          goto LABEL_574;
        }
      }
      else
      {
LABEL_574:
        v169 = a7;
      }
      if ( v524 )
      {
        *(_DWORD *)(v524 + 48) = 4;
        *(_QWORD *)(v524 + 8) += v809;
        *(_QWORD *)(v524 + 64) = v536;
        *(_QWORD *)(v524 + 72) = v809;
        v173 = (_BYTE *)*v169 - v159;
        v174 = v524;
        if ( *(_QWORD *)(v524 + 72) > v173 )
        {
          *(_QWORD *)(v524 + 72) = v173;
          v174 = v524;
        }
        if ( !(unsigned int)BasepCopyFileCallback(2u, v174) || BasepIsCopyCancelled(v524) )
        {
          v35 = a5;
          if ( BasepIsCopyCancelled(v524) && !a5 )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(-1073741248);
          if ( v536 > (__int64)*v169 )
          {
            v536 = (__int64)*v169;
            goto LABEL_77;
          }
          goto LABEL_76;
        }
        ++*(_QWORD *)(v524 + 96);
        v155 = 1;
        v594 = 1;
      }
      v157 = v859;
      if ( v536 - v153 >= v859 )
        goto LABEL_596;
      goto LABEL_545;
    }
    break;
  }
  v644 = 1;
LABEL_607:
  if ( v524 )
    *(_DWORD *)(v524 + 88) &= ~1u;
  v522 = 0;
LABEL_610:
  if ( v625 )
  {
    PrivCopyOffloadStatus(3LL, 0LL, v625);
    v625 = 0LL;
  }
  v616 = 0;
  v541 = 0;
  v35 = a5;
LABEL_613:
  v177 = 0;
  if ( !v612 )
  {
    v182 = a7;
    goto LABEL_676;
  }
  v178 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1B8uLL);
  v179 = v178;
  v720 = v178;
  if ( !v178 )
  {
LABEL_511:
    v146 = -1073741801;
LABEL_512:
    BaseSetLastNTError(v146);
    goto LABEL_77;
  }
  memset_0(v178, 0, 0x1B8uLL);
  *(_OWORD *)v179 = *(_OWORD *)bAlertable;
  v179[2] = v821;
  v145 = 0x1000000LL;
  v615 = 0x1000000;
  v180 = v683;
  v181 = v594;
  v34 = a2;
  v182 = a7;
  while ( 2 )
  {
    v183 = (__int64)*v182 - v536;
    if ( v183 <= (unsigned int)v145 )
    {
      v543 = *(_DWORD *)v182 - v536;
      if ( EaLength )
      {
        LODWORD(v183) = v183 & -v585;
        v543 = v183;
      }
    }
    else
    {
      LODWORD(v183) = v145;
      v543 = v145;
    }
    if ( (_DWORD)v183 )
    {
      *((_DWORD *)v179 + 6) = 0;
      v184 = v543;
      v713 = v543;
      v185 = 0;
      while ( v184 )
      {
        v186 = 0x100000;
        if ( v184 < 0x100000 )
          v186 = v184;
        LODWORD(v179[3 * *((unsigned int *)v179 + 6) + 6]) = v186;
        v187 = v536 + (unsigned int)(*((_DWORD *)v179 + 6) << 20);
        v179[3 * *((unsigned int *)v179 + 6) + 4] = v187;
        v179[3 * *((unsigned int *)v179 + 6) + 5] = v187;
        v188 = *((unsigned int *)v179 + 6);
        v184 -= LODWORD(v179[3 * v188 + 6]);
        v713 = v184;
        v185 = v188 + 1;
        *((_DWORD *)v179 + 6) = v185;
      }
      if ( v524 )
      {
        *(_DWORD *)(v524 + 48) = 5;
        *(_QWORD *)(v524 + 56) = *v182;
        *(_QWORD *)(v524 + 64) = v536;
        *(_DWORD *)(v524 + 20) = 1;
        *(_DWORD *)(v524 + 24) = 1235;
        *(_QWORD *)(v524 + 32) = *v34;
        *(_QWORD *)(v524 + 40) = FileHandle;
        *(_QWORD *)(v524 + 72) = v543;
        *(_QWORD *)(v524 + 80) = *(_QWORD *)(v524 + 96);
        if ( v181 && !(unsigned int)BasepCopyFileCallback(1u, v524) || BasepIsCopyCancelled(v524) )
        {
          v35 = a5;
          if ( BasepIsCopyCancelled(v524) && !a5 )
            BaseMarkFileForDelete(FileHandle);
          v535 = 0;
LABEL_466:
          v123 = -1073741248;
LABEL_421:
          BaseSetLastNTError(v123);
          goto LABEL_798;
        }
        v181 = 0;
        v594 = 0;
        v185 = *((_DWORD *)v179 + 6);
      }
      v535 = DeviceIoControl(
               FileHandle,
               v564 != 0 ? 1328152 : 1344540,
               v179,
               24 * v185 + 32,
               &OutBuffer,
               0xCu,
               &BytesReturned,
               &ApcContext);
      if ( !v535 && GetLastError() == 997 )
        v535 = GetOverlappedResult(FileHandle, &ApcContext, &BytesReturned, 1);
      if ( !v535 )
      {
        if ( GetLastError() == 87 && !v180 && (unsigned int)(HIDWORD(OutBuffer) - 0x10000) <= 0xF0000 )
        {
          v145 = HIDWORD(OutBuffer);
          v554 = HIDWORD(OutBuffer);
          v615 = HIDWORD(OutBuffer);
          v180 = 1;
          v683 = 1;
          continue;
        }
        if ( !v535 )
          break;
      }
      v189 = v543;
      v190 = v543 + v536;
      v536 = v190;
      v616 = ++v177;
      if ( v531 )
      {
        if ( (v177 & 3) == 0 && v190 || (v182 = a7, (PVOID)v536 == *a7) )
        {
          v191 = FileHandle;
          if ( a5 )
            v191 = a5;
          v44 = NtFlushBuffersFile(v191, &IoStatusBlock);
          v522 = v44;
          if ( v44 < 0 )
            goto LABEL_74;
          v192 = v536;
          *(_QWORD *)DistanceToMoveHigh = v536;
          SetFilePointer(v191, 0, 0LL, 0);
          v193 = lpBuffer;
          *((_QWORD *)lpBuffer + 5) = v192;
          v194 = v193;
          *((_DWORD *)v193 + 13) = BasepChecksum(v193, 26LL);
          v535 = WriteFile(v191, v194, 0x38u, &v712, 0LL);
          if ( !v535 || v712 != 56 )
            goto LABEL_76;
          v44 = NtFlushBuffersFile(v191, &IoStatusBlock);
          v522 = v44;
          if ( v44 < 0 )
            goto LABEL_74;
          SetFilePointer(v191, DistanceToMoveHigh[0], &DistanceToMoveHigh[1], 0);
          v189 = v543;
          goto LABEL_655;
        }
      }
      else
      {
LABEL_655:
        v182 = a7;
      }
      v34 = a2;
      v145 = v554;
      if ( v524 )
      {
        *(_QWORD *)(v524 + 8) += v189;
        *(_QWORD *)(v524 + 56) = *v182;
        *(_QWORD *)(v524 + 64) = v536;
        *(_DWORD *)(v524 + 20) = 1;
        *(_DWORD *)(v524 + 24) = 1235;
        *(_QWORD *)(v524 + 32) = *a2;
        *(_QWORD *)(v524 + 40) = FileHandle;
        *(_QWORD *)(v524 + 72) = v543;
        if ( !(unsigned int)BasepCopyFileCallback(2u, v524) || BasepIsCopyCancelled(v524) )
        {
          v35 = a5;
          if ( !BasepIsCopyCancelled(v524) || a5 )
            goto LABEL_466;
          v135 = FileHandle;
LABEL_465:
          BaseMarkFileForDelete(v135);
          goto LABEL_466;
        }
        ++*(_QWORD *)(v524 + 96);
        v181 = 1;
        v594 = 1;
        v145 = v554;
      }
      continue;
    }
    break;
  }
  v195 = v582;
  if ( v582 )
  {
    BasepCsvEnableDirectIO(*v34, FileHandle);
    v195 = v582;
  }
  if ( !v535 )
  {
    if ( !v177 || v195 )
      goto LABEL_676;
    v35 = a5;
    if ( !a5 )
    {
      if ( GetLastError() == 1112 || v531 || (*v540 & 0x4000) != 0 )
        goto LABEL_77;
      BaseMarkFileForDelete(FileHandle);
    }
LABEL_798:
    v86 = v520;
    goto LABEL_799;
  }
  if ( *v182 == (PVOID)v536 )
    goto LABEL_359;
LABEL_676:
  v196 = v531;
  if ( v531 )
  {
    v198 = v570;
  }
  else
  {
    v197 = 0;
    ii = 0;
    v198 = v570;
    v199 = v566;
    while ( v197 < v528 )
    {
      v200 = (char *)v621 + 64 * (unsigned __int64)v197;
      v145 = v536 + v197 * *v199;
      *(_QWORD *)v200 = v145;
      *((_QWORD *)v200 + 1) = v145;
      *((_DWORD *)v200 + 6) = *v199;
      if ( *(_QWORD *)v200 >= (__int64)*v182 )
      {
        *((_DWORD *)v200 + 14) = 1;
        v570 = ++v198;
      }
      ii = ++v197;
    }
  }
  if ( v524 && *(_QWORD *)(v524 + 128) )
  {
    v732 = a2;
    v733 = *(_QWORD *)(v524 + 136);
    v734 = FileHandle;
    v201 = CreateThreadpoolWait(BasepCopyFileCancelEventCallback, &CriticalSection, 0LL);
    Wait = v201;
    if ( !v201 )
      goto LABEL_76;
    TpSetWait(v201, *(HANDLE *)(v524 + 128), 0LL);
  }
  if ( (*v540 & 0x10000000) != 0 )
  {
    if ( (v568 & 0x10) != 0 && (unsigned __int8)BasepIsCopyOverSMB311OrNewer(*a2, v145) )
      BasepRequestCompressedTrafficForFile(*a2);
    if ( (v561 & 0x10) != 0 && (unsigned __int8)BasepIsCopyOverSMB311OrNewer(FileHandle, v145) )
      BasepRequestCompressedTrafficForFile(FileHandle);
  }
  v202 = *v566;
  v615 = *v566;
  if ( !v196 )
  {
    v543 = 0;
    v567 = 0;
    v711 = 0;
    v535 = 1;
    v594 = 1;
    v203 = 0;
    for ( ii = 0; ; ii = v203 )
    {
      if ( v203 >= v528 )
        goto LABEL_703;
      v204 = (char *)v621 + 64 * (unsigned __int64)v203;
      if ( !*((_DWORD *)v204 + 14) )
      {
        if ( EaLength )
          *((_DWORD *)v204 + 6) = -v585 & (v526 - 1 + *((_DWORD *)v204 + 6));
        RtlEnterCriticalSection(&CriticalSection);
        v545 = 11967;
        if ( v524 )
        {
          v543 = *((_DWORD *)v204 + 6);
          *(_DWORD *)(v524 + 48) = 4;
          *((_QWORD *)v204 + 2) = (*(_QWORD *)(v524 + 96))++;
          *(_QWORD *)(v524 + 80) = *((_QWORD *)v204 + 2);
          v522 = BasepCopySetContextAndCheckCallback(v524, FileInformation, *a2, FileHandle, *a7, v536, v543, a5, 1);
          if ( v522 == -1073741248 )
          {
            v535 = 0;
            BaseSetLastNTError(-1073741248);
            *((_DWORD *)v204 + 14) = 1;
            v570 = ++v198;
            v545 = 0;
            RtlLeaveCriticalSection(&CriticalSection);
            goto LABEL_703;
          }
        }
        v545 = 0;
        RtlLeaveCriticalSection(&CriticalSection);
        *((_DWORD *)v204 + 10) = 259;
        v207 = NtCopyFileChunk(
                 *a2,
                 FileHandle,
                 *((HANDLE *)v204 + 4),
                 (PIO_STATUS_BLOCK)(v204 + 40),
                 *((_DWORD *)v204 + 6),
                 (PLARGE_INTEGER)v204,
                 (PLARGE_INTEGER)v204 + 1,
                 0LL,
                 0LL,
                 0);
        v522 = v207;
        if ( v207 == -1073741807 )
        {
          *((_DWORD *)v204 + 10) = -1073741807;
        }
        else if ( v207 < 0 )
        {
          v535 = 0;
          BaseSetLastNTError(v207);
          *((_DWORD *)v204 + 14) = 1;
          v570 = ++v198;
LABEL_703:
          v205 = 0;
          ii = 0;
          while ( 2 )
          {
            if ( !v535 )
              goto LABEL_719;
            v206 = (char *)v621 + 64 * (unsigned __int64)v205;
            if ( v198 == v528 )
              goto LABEL_719;
            if ( *((_DWORD *)v206 + 14) )
            {
LABEL_707:
              v205 = (v205 + 1) % v528;
              ii = v205;
              continue;
            }
            break;
          }
          v208 = (int *)(v206 + 40);
          v209 = *((_DWORD *)v206 + 10);
          if ( v209 == 259 )
          {
            v209 = NtWaitForSingleObject(*((HANDLE *)v206 + 4), 0, 0LL);
            v522 = v209;
            if ( v209 >= 0 )
            {
              v209 = *v208;
              goto LABEL_716;
            }
          }
          else
          {
LABEL_716:
            v522 = v209;
            *((_DWORD *)v206 + 6) = *((_DWORD *)v206 + 12);
          }
          if ( v209 == -1073741807 )
          {
            v522 = 0;
            goto LABEL_719;
          }
          if ( v209 < 0 )
            goto LABEL_725;
          v543 = *((_DWORD *)v206 + 6);
          v536 += v543;
          v214 = *a7;
          if ( v536 > (__int64)*a7 )
          {
            v536 = (__int64)*a7;
            v543 = (_DWORD)v214 - *(_DWORD *)v206;
            v558 = (PVOID)v536;
            v215 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v558, 8u, FileEndOfFileInformation);
            v522 = v215;
            if ( v215 < 0 )
            {
LABEL_728:
              v209 = v215;
LABEL_725:
              v535 = 0;
              BaseSetLastNTError(v209);
              *((_DWORD *)v206 + 14) = 1;
              v570 = v198 + 1;
LABEL_719:
              if ( v535 )
                goto LABEL_757;
              v210 = 0LL;
              v757 = 0LL;
              v211 = 1;
              v710 = 1;
              v212 = 0;
              ii = 0;
              while ( 2 )
              {
                if ( v212 >= v528 )
                {
                  if ( v211 )
                  {
                    v536 += v210;
                    if ( v524 )
                      *(_QWORD *)(v524 + 8) += v210;
                  }
LABEL_757:
                  if ( !v524 || !*(_DWORD *)(v524 + 104) )
                  {
                    if ( v535 )
                      BaseSetLastNTError(0);
                    v196 = v531;
LABEL_762:
                    v35 = a5;
                    if ( !v535 )
                    {
                      if ( !a5 && !v196 && (*v540 & 0x4000) == 0 )
                        BaseMarkFileForDelete(FileHandle);
LABEL_77:
                      v34 = a2;
                      goto LABEL_798;
                    }
                    v541 = 1;
LABEL_170:
                    v34 = a2;
                    goto LABEL_798;
                  }
LABEL_76:
                  v35 = a5;
                  goto LABEL_77;
                }
                v213 = (char *)v621 + 64 * (unsigned __int64)v212;
                if ( *((_DWORD *)v213 + 14) )
                {
LABEL_753:
                  ii = ++v212;
                  continue;
                }
                break;
              }
              v217 = *((_DWORD *)v213 + 10);
              if ( v217 == 259 )
              {
                v522 = NtWaitForSingleObject(*((HANDLE *)v213 + 4), 0, 0LL);
                if ( v522 >= 0 )
                {
                  v217 = *((_DWORD *)v213 + 10);
                  goto LABEL_747;
                }
              }
              else
              {
LABEL_747:
                v522 = v217;
                if ( v217 >= 0 && v524 && *(_DWORD *)(v524 + 104) && v211 )
                {
                  v210 += *((unsigned int *)v213 + 6);
                  v757 = v210;
                  goto LABEL_753;
                }
              }
              v211 = 0;
              v710 = 0;
              goto LABEL_753;
            }
          }
          RtlEnterCriticalSection(&CriticalSection);
          v545 = 12156;
          if ( v524 )
          {
            *(_QWORD *)(v524 + 8) += v543;
            *(_QWORD *)(v524 + 80) = *((_QWORD *)v206 + 2);
            v522 = BasepCopySetContextAndCheckCallback(v524, FileInformation, *a2, FileHandle, *a7, v536, v543, a5, 2);
            if ( v522 == -1073741248 )
              goto LABEL_731;
          }
          v545 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          *(_QWORD *)v206 += v528 * v202;
          *((_QWORD *)v206 + 1) = *(_QWORD *)v206;
          *((_DWORD *)v206 + 6) = v202;
          v216 = v567;
          if ( *(_QWORD *)v206 >= (__int64)*a7 )
            v216 = 1;
          v567 = v216;
          v711 = v216;
          if ( v216 )
          {
            *((_DWORD *)v206 + 14) = 1;
            v570 = ++v198;
          }
          else
          {
            if ( EaLength )
              *((_DWORD *)v206 + 6) = -v585 & (v202 + v526 - 1);
            RtlEnterCriticalSection(&CriticalSection);
            v545 = 12220;
            if ( v524 )
            {
              v543 = *((_DWORD *)v206 + 6);
              *(_DWORD *)(v524 + 48) = 4;
              *((_QWORD *)v206 + 2) = (*(_QWORD *)(v524 + 96))++;
              *(_QWORD *)(v524 + 80) = *((_QWORD *)v206 + 2);
              v522 = BasepCopySetContextAndCheckCallback(v524, FileInformation, *a2, FileHandle, *a7, v536, v543, a5, 1);
              if ( v522 == -1073741248 )
              {
LABEL_731:
                v535 = 0;
                BaseSetLastNTError(-1073741248);
                *((_DWORD *)v206 + 14) = 1;
                v570 = v198 + 1;
                v545 = 0;
                RtlLeaveCriticalSection(&CriticalSection);
                goto LABEL_719;
              }
            }
            v545 = 0;
            RtlLeaveCriticalSection(&CriticalSection);
            *v208 = 259;
            v215 = NtCopyFileChunk(
                     *a2,
                     FileHandle,
                     *((HANDLE *)v206 + 4),
                     (PIO_STATUS_BLOCK)(v206 + 40),
                     *((_DWORD *)v206 + 6),
                     (PLARGE_INTEGER)v206,
                     (PLARGE_INTEGER)v206 + 1,
                     0LL,
                     0LL,
                     0);
            v522 = v215;
            if ( v215 == -1073741807 )
            {
              *v208 = -1073741807;
            }
            else if ( v215 < 0 )
            {
              goto LABEL_728;
            }
          }
          goto LABEL_707;
        }
      }
      ++v203;
    }
  }
  while ( 1 )
  {
    RtlEnterCriticalSection(&CriticalSection);
    v545 = 12389;
    SourceOffset.QuadPart = v536;
    DestOffset.QuadPart = v536;
    if ( v202 > (__int64)*a7 - v536 )
    {
      v202 = *(_DWORD *)a7 - v536;
      v615 = v202;
    }
    v35 = a5;
    v130 = a7;
    v34 = a2;
    if ( v524 )
    {
      *(_DWORD *)(v524 + 48) = 4;
      v522 = BasepCopySetContextAndCheckCallback(v524, FileInformation, *a2, FileHandle, *a7, v536, v202, a5, 1);
      if ( v522 == -1073741248 )
        break;
    }
    v545 = 0;
    RtlLeaveCriticalSection(&CriticalSection);
    if ( (PVOID)v536 == *a7 )
      goto LABEL_762;
    while ( 1 )
    {
      v218 = NtCopyFileChunk(*a2, FileHandle, 0LL, &IoStatusBlock, v202, &SourceOffset, &DestOffset, 0LL, 0LL, 0);
      v219 = v218;
      v522 = v218;
      if ( v218 >= 0 )
        break;
      BaseSetLastNTError(v218);
      if ( RtlNtStatusToDosError(v219) != 112
        || !v550
        || !(unsigned int)BasepQueryRetryInLowFreeSpaceMode(v524, 4, 112, (unsigned int)*a7, v536, v202) )
      {
        goto LABEL_798;
      }
    }
    v202 = IoStatusBlock.Information;
    v615 = IoStatusBlock.Information;
    Information_low = LODWORD(IoStatusBlock.Information);
    v221 = LODWORD(IoStatusBlock.Information) + v536;
    v536 = v221;
    v616 = ++v177;
    if ( (v177 & 3) == 0 && v221 || (v222 = a7, (PVOID)v536 == *a7) )
    {
      v223 = FileHandle;
      if ( a5 )
        v223 = a5;
      v224 = NtFlushBuffersFile(v223, &IoStatusBlock);
      v522 = v224;
      if ( v224 < 0 )
        goto LABEL_782;
      v225 = v536;
      *(_QWORD *)v686 = v536;
      SetFilePointer(v223, 0, 0LL, 0);
      v226 = lpBuffer;
      *((_QWORD *)lpBuffer + 5) = v225;
      v227 = v226;
      *((_DWORD *)v226 + 13) = BasepChecksum(v226, 26LL);
      v535 = WriteFile(v223, v227, 0x38u, &v709, 0LL);
      if ( !v535 || v709 != 56 )
        goto LABEL_77;
      v224 = NtFlushBuffersFile(v223, &IoStatusBlock);
      v522 = v224;
      if ( v224 < 0 )
      {
LABEL_782:
        v146 = v224;
        goto LABEL_512;
      }
      SetFilePointer(v223, v686[0], &v686[1], 0);
      v196 = v531;
      v222 = a7;
    }
    RtlEnterCriticalSection(&CriticalSection);
    v545 = 12582;
    if ( v524 )
    {
      v543 = v202;
      *(_QWORD *)(v524 + 8) += Information_low;
      v34 = a2;
      v522 = BasepCopySetContextAndCheckCallback(v524, FileInformation, *a2, FileHandle, *v222, v536, v543, a5, 2);
      if ( v522 == -1073741248 )
      {
        if ( *(_DWORD *)(v524 + 104) )
          *(_DWORD *)(v524 + 104) = 0;
        BaseSetLastNTError(-1073741248);
        v545 = 0;
        RtlLeaveCriticalSection(&CriticalSection);
        goto LABEL_798;
      }
      ++*(_QWORD *)(v524 + 80);
    }
    v545 = 0;
    RtlLeaveCriticalSection(&CriticalSection);
  }
  if ( *(_DWORD *)(v524 + 104) )
    *(_DWORD *)(v524 + 104) = 0;
  v535 = 0;
  BaseSetLastNTError(-1073741248);
  v545 = 0;
  RtlLeaveCriticalSection(&CriticalSection);
LABEL_454:
  v132 = v130;
  v86 = v520;
LABEL_800:
  if ( v545 )
    RtlLeaveCriticalSection(&CriticalSection);
  v228 = Wait;
  if ( Wait )
  {
    TpWaitForWait(Wait, 1u);
    TpReleaseWait(v228);
  }
  if ( v524 )
  {
    if ( v628 )
    {
      *(_QWORD *)(v524 + 56) = *v132;
      *(_QWORD *)(v524 + 64) = v536;
      *(_DWORD *)(v524 + 20) = 1;
      *(_DWORD *)(v524 + 24) = 1235;
      *(_QWORD *)(v524 + 32) = *v34;
      *(_QWORD *)(v524 + 40) = FileHandle;
      if ( !(unsigned int)BasepCopyFileCallback(4u, v524) || BasepIsCopyCancelled(v524) )
      {
        if ( v541 )
        {
          if ( BasepIsCopyCancelled(v524) && !v35 )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(-1073741248);
          v541 = 0;
        }
      }
    }
  }
  if ( v524 && *(_DWORD *)(v524 + 104) )
  {
    v541 = 0;
    if ( *(_QWORD *)(v524 + 8) < *(_QWORD *)v524 || BasepIsCopyCancelled(v524) )
    {
      v231 = lpBuffer;
      *((_QWORD *)lpBuffer + 5) = v536;
      *((_DWORD *)v231 + 13) = BasepChecksum(v231, 26LL);
      v558 = (PVOID)*((_QWORD *)v231 + 5);
      NtSetInformationFile(FileHandle, &IoStatusBlock, &v558, 8u, FileEndOfFileInformation);
      v232 = FileHandle;
      if ( v35 )
        v232 = v35;
      if ( (unsigned int)BasepWriteRestartState(v232, v231) )
      {
        v230 = -1073740711;
        goto LABEL_824;
      }
    }
    else
    {
      v558 = (PVOID)v536;
      v229 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v558, 8u, FileEndOfFileInformation);
      if ( v229 >= 0 )
      {
        v541 = 1;
        *(_DWORD *)(v524 + 104) = 0;
      }
      v230 = v229;
LABEL_824:
      BaseSetLastNTError(v230);
    }
  }
  if ( FileHandle != (HANDLE)-1LL )
    *v86 = FileHandle;
  if ( v736 )
    *v736 = EaLength;
  if ( ApcContext.hEvent )
    CloseHandle(ApcContext.hEvent);
  if ( v621 )
  {
    for ( jj = 0; jj < v528; ++jj )
    {
      v234 = (void *)*((_QWORD *)v621 + 8 * (unsigned __int64)jj + 4);
      if ( v234 )
        CloseHandle(v234);
    }
  }
  if ( v625 )
  {
    PrivCopyOffloadStatus(3LL, 0LL, v625);
    v625 = 0LL;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v720);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v621);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v690);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( lpMem )
  {
    v235 = GetProcessHeap();
    HeapFree_0(v235, 0, lpMem);
    lpMem = 0LL;
  }
  v236 = Str;
  if ( Str == (wchar_t *)v926 )
  {
    v237 = NtCurrentTeb()->StaticUnicodeBuffer;
    v238 = v926;
    v239 = 4LL;
    do
    {
      *(_OWORD *)v237 = *(_OWORD *)v238;
      *((_OWORD *)v237 + 1) = *((_OWORD *)v238 + 1);
      *((_OWORD *)v237 + 2) = *((_OWORD *)v238 + 2);
      *((_OWORD *)v237 + 3) = *((_OWORD *)v238 + 3);
      *((_OWORD *)v237 + 4) = *((_OWORD *)v238 + 4);
      *((_OWORD *)v237 + 5) = *((_OWORD *)v238 + 5);
      *((_OWORD *)v237 + 6) = *((_OWORD *)v238 + 6);
      v237 += 64;
      *((_OWORD *)v237 - 1) = *((_OWORD *)v238 + 7);
      v238 += 128;
      --v239;
    }
    while ( v239 );
    *(_QWORD *)v237 = *(_QWORD *)v238;
    v237[4] = *((_WORD *)v238 + 4);
  }
  RtlDeleteCriticalSection(&CriticalSection);
  if ( v798 )
  {
    v672 = 0;
    v684 = 0;
    v240 = 0LL;
    v241 = RtlGetLastWin32Error();
    v242 = RtlGetLastNtStatus();
    if ( v236 )
      v240 = wcsrchr(v236, 0x2Eu);
    if ( !v673 )
    {
      memset_0(v850, 0, 0x218uLL);
      memset_0(v852, 0, 0x218uLL);
      if ( FileHandle != (HANDLE)-1LL )
      {
        NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v852, 0x218u, FileFsAttributeInformation);
        v243 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v837, 0x28u, FileBasicInformation);
        v244 = n;
        if ( v243 >= 0 )
          v244 = v838;
        n = v244;
      }
      if ( a2 && *a2 != (HANDLE)-1LL )
        NtQueryVolumeInformationFile(*a2, &IoStatusBlock, v850, 0x218u, FileFsAttributeInformation);
    }
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      if ( v236 && (v611 & 0x4000) != 0 && !v568 )
        EfsClientGetEncryptedFileVersion(v236, &v672, 0LL);
      if ( SourceString && (n & 0x4000) != 0 && (v561 & 0x10) == 0 )
        EfsClientGetEncryptedFileVersion(SourceString, &v684, 0LL);
    }
    if ( (unsigned int)dword_1802B6188 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1802B6188, 0x400000000000LL) )
    {
      v245 = v241;
      if ( v541 )
        v245 = 0;
      v708 = v245;
      v871 = &v708;
      v872 = 4;
      v873 = 0;
      if ( v132 )
        v246 = *v132;
      else
        v246 = 0LL;
      v771 = v246;
      v874 = &v771;
      v875 = 8;
      v876 = 0;
      v591 = (v611 & 0x4000) != 0;
      v877 = &v591;
      v878 = 1;
      v879 = 0;
      v592 = (n & 0x4000) != 0;
      v880 = &v592;
      v881 = 1;
      v882 = 0;
      v707 = v672;
      v883 = &v707;
      v884 = 4;
      v885 = 0;
      v706 = v684;
      v886 = &v706;
      v887 = 4;
      v888 = 0;
      tlgCreate1Sz_wchar_t(v889, v851);
      tlgCreate1Sz_wchar_t(v890, v853);
      v705 = v568;
      v891 = &v705;
      v892 = 4;
      v893 = 0;
      v704 = v561;
      v894 = &v704;
      v895 = 4;
      v896 = 0;
      v247 = L"NA";
      if ( v240 )
        v247 = v240;
      tlgCreate1Sz_wchar_t(v897, v247);
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1802B6188,
        (unsigned __int8 *)dword_18027E618,
        (const GUID *)v797,
        &ActivityId,
        0xDu,
        (PEVENT_DATA_DESCRIPTOR)v870);
    }
    EventActivityIdControl(2u, &ActivityId);
    BaseSetLastNTError(v242);
    RtlSetLastWin32Error(v241);
  }
  return v541;
}
