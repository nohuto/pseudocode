/*
 * XREFs of BaseCopyStream @ 0x18004E51C
 * Callers:
 *     BasepCopyAlternateDataStreams @ 0x180060780 (BasepCopyAlternateDataStreams.c)
 *     BasepCopyFileExW @ 0x180061270 (BasepCopyFileExW.c)
 *     CreateDirectoryExW @ 0x1800BDDB0 (CreateDirectoryExW.c)
 * Callees:
 *     _TlgWrite @ 0x18000D238 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x18000E4B4 (_TlgKeywordOn.c)
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     CreateEventW @ 0x1800222D0 (CreateEventW.c)
 *     WriteFile @ 0x18002A150 (WriteFile.c)
 *     DeviceIoControl @ 0x18002A4E0 (DeviceIoControl.c)
 *     ReadFile @ 0x18002A6D0 (ReadFile.c)
 *     GetOverlappedResult @ 0x18002A860 (GetOverlappedResult.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     WaitForSingleObject @ 0x180040D20 (WaitForSingleObject.c)
 *     GetProcessHeap @ 0x180045620 (GetProcessHeap.c)
 *     EdpGetEdpEnforcementLevel @ 0x18004D640 (EdpGetEdpEnforcementLevel.c)
 *     BasepCopySecurityInformation @ 0x18004D704 (BasepCopySecurityInformation.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18004DB70 (BasepCopyEncryptionIfNeeded.c)
 *     BasepCopyIntegrity @ 0x18004E068 (BasepCopyIntegrity.c)
 *     BasepQueryDeviceCharacteristics @ 0x18004E0D0 (BasepQueryDeviceCharacteristics.c)
 *     CreateEventA @ 0x18004E120 (CreateEventA.c)
 *     BasepRemoteFile @ 0x18004E250 (BasepRemoteFile.c)
 *     BasepCopyFileCallback @ 0x18004E380 (BasepCopyFileCallback.c)
 *     BasepIsCopyCancelled @ 0x18004E41C (BasepIsCopyCancelled.c)
 *     BasepSelectReadyChunk @ 0x18004E460 (BasepSelectReadyChunk.c)
 *     SetFilePointer @ 0x18005A4D0 (SetFilePointer.c)
 *     _PrivCopyOffloadStatus @ 0x18006FCC8 (_PrivCopyOffloadStatus.c)
 *     _PrivCopyOffloadCapable @ 0x18006FD50 (_PrivCopyOffloadCapable.c)
 *     CreateThreadpoolWait @ 0x1800754A0 (CreateThreadpoolWait.c)
 *     _TlgCreateWsz @ 0x180078250 (_TlgCreateWsz.c)
 *     BasepCopyAdjustChunkSize @ 0x180078C18 (BasepCopyAdjustChunkSize.c)
 *     BasepCopyGetChunkInfo @ 0x180079B90 (BasepCopyGetChunkInfo.c)
 *     BasepCopyCompression @ 0x180082FE4 (BasepCopyCompression.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x18008A8CC (IsEfsClientQueryProtectorsPresent.c)
 *     IsGetEnterpriseActionForCopyPresent @ 0x18008AA08 (IsGetEnterpriseActionForCopyPresent.c)
 *     HeapFree_0 @ 0x18008BE34 (HeapFree_0.c)
 *     BasepQueryRetryInLowFreeSpaceMode @ 0x18008BE48 (BasepQueryRetryInLowFreeSpaceMode.c)
 *     FeatureServicing_43969648_EnableKey @ 0x18008BFD4 (FeatureServicing_43969648_EnableKey.c)
 *     HandleContainerFixNtCreateFile @ 0x18008C004 (HandleContainerFixNtCreateFile.c)
 *     __chkstk_1 @ 0x180094C23 (__chkstk_1.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800BA760 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x1800BA838 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800BA940 (BasepBaseCopyStreamStartActivity.c)
 *     BasepCheckCopyChunkFile @ 0x1800BAA18 (BasepCheckCopyChunkFile.c)
 *     BasepChecksum @ 0x1800BADC8 (BasepChecksum.c)
 *     BasepCopyGetSMBCAChunkInfo @ 0x1800BB300 (BasepCopyGetSMBCAChunkInfo.c)
 *     BasepCreateDispositionToWin32 @ 0x1800BB520 (BasepCreateDispositionToWin32.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800BB564 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800BB8A8 (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800BB9F8 (BasepDisableLocalFileBuffering.c)
 *     BasepGetEdpFileCopyAction @ 0x1800BBAE8 (BasepGetEdpFileCopyAction.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800BBEB0 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenRestartableFile @ 0x1800BC134 (BasepOpenRestartableFile.c)
 *     BasepRemoteIsSMBv1 @ 0x1800BC68C (BasepRemoteIsSMBv1.c)
 *     BasepTransferEncryption @ 0x1800BC83C (BasepTransferEncryption.c)
 *     BasepWriteRestartState @ 0x1800BCA18 (BasepWriteRestartState.c)
 *     CopyReparsePoint @ 0x1800BD474 (CopyReparsePoint.c)
 */

__int64 __fastcall BaseCopyStream(
        wchar_t *a1,
        HANDLE *a2,
        int a3,
        const WCHAR *a4,
        void *a5,
        int a6,
        _QWORD *a7,
        int *a8,
        HANDLE *a9,
        int *a10,
        DWORD *a11,
        __int64 *a12,
        const void *a13,
        int a14,
        int a15,
        SECURITY_INFORMATION a16,
        int *a17)
{
  __int64 v18; // rbx
  ULONG v19; // r14d
  int v20; // eax
  _BOOL8 v21; // rsi
  BOOL v22; // ecx
  LARGE_INTEGER *v23; // rax
  WCHAR *StaticUnicodeBuffer; // rcx
  _BYTE *v25; // rdx
  __int64 v26; // rax
  HANDLE *v27; // r10
  int v28; // ebx
  unsigned int v29; // r13d
  int *v31; // rbx
  int v32; // ecx
  int v33; // eax
  BOOL v34; // r15d
  PVOID Heap; // r14
  __int64 *v36; // rdi
  void **v37; // r15
  int v38; // eax
  int v39; // r15d
  __int64 v40; // rcx
  int v41; // eax
  int v42; // edx
  int v43; // r15d
  int v44; // r8d
  unsigned int v45; // r15d
  unsigned int v46; // edi
  ACCESS_MASK v47; // r13d
  int v48; // ebx
  int v49; // eax
  PCWSTR v50; // r12
  int v51; // eax
  int v52; // eax
  __int64 v53; // rdx
  ULONG v54; // ebx
  NTSTATUS v55; // eax
  int v56; // ecx
  unsigned int v57; // r12d
  ULONG v58; // ebx
  int v59; // eax
  __int64 v60; // rcx
  unsigned int v61; // r14d
  NTSTATUS v62; // eax
  unsigned int v63; // r14d
  int v64; // eax
  int v65; // ebx
  ULONG v66; // ecx
  int v67; // eax
  int EncryptedFileVersion; // eax
  int v69; // eax
  int v70; // esi
  LARGE_INTEGER *v71; // r14
  int v72; // eax
  ULONG v73; // esi
  ACCESS_MASK v74; // edx
  NTSTATUS v75; // eax
  NTSTATUS v76; // ebx
  int v77; // eax
  ACCESS_MASK v78; // edx
  NTSTATUS v79; // eax
  NTSTATUS v80; // eax
  __int64 v81; // rcx
  int v82; // eax
  ACCESS_MASK v83; // edx
  NTSTATUS v84; // eax
  int v85; // eax
  NTSTATUS v86; // eax
  ULONG v87; // ecx
  int v88; // eax
  DWORD LastError; // eax
  char v90; // bl
  unsigned int v91; // esi
  int v92; // r14d
  int v93; // eax
  ULONG v94; // edi
  LARGE_INTEGER *v95; // rbx
  NTSTATUS v96; // eax
  __int64 v97; // rcx
  NTSTATUS v98; // eax
  NTSTATUS v99; // ecx
  NTSTATUS v100; // ebx
  HANDLE v101; // rcx
  __int64 v102; // rdx
  int v103; // ebx
  _QWORD *v104; // rdi
  int IsCopyOverSMBCAWithLargeMTU; // ecx
  char v106; // al
  int v107; // edi
  int v108; // r14d
  unsigned int v109; // esi
  __int64 v110; // rdx
  HANDLE EventW; // rax
  void *v112; // rdi
  int v113; // ebx
  HANDLE *v114; // r14
  int *v115; // rdi
  int v116; // ecx
  _DWORD *v117; // rax
  int *v118; // rbx
  __int64 v119; // rcx
  BOOL v120; // ebx
  HANDLE EventA; // rsi
  int v122; // edi
  int v123; // eax
  int v124; // eax
  int v125; // eax
  HANDLE v126; // rbx
  int v127; // esi
  ULONG v128; // edi
  unsigned int *v129; // rax
  unsigned int *v130; // rbx
  NTSTATUS v131; // eax
  unsigned int *v132; // rdi
  unsigned int v133; // edx
  int v134; // ebx
  NTSTATUS v135; // edi
  __int64 v136; // rdx
  int inited; // eax
  ULONG v138; // ebx
  _QWORD *v139; // r12
  signed int v140; // edi
  int v141; // eax
  ACCESS_MASK v142; // edx
  LARGE_INTEGER *v143; // r15
  NTSTATUS v144; // eax
  NTSTATUS v145; // esi
  NTSTATUS v146; // eax
  HANDLE v147; // rsi
  NTSTATUS v148; // eax
  NTSTATUS v149; // ecx
  int v150; // r12d
  int v151; // eax
  int v152; // eax
  ACCESS_MASK v153; // edx
  NTSTATUS fixed; // eax
  NTSTATUS v155; // eax
  unsigned int v156; // ebx
  HANDLE *v157; // r14
  int v158; // r13d
  NTSTATUS v159; // ebx
  ULONG v160; // eax
  ULONG v161; // r14d
  int v162; // ebx
  HANDLE *v163; // rdi
  int v164; // edx
  int v165; // ecx
  int v166; // ecx
  __int64 *v167; // rbx
  __int64 v168; // rcx
  int *v169; // r12
  __int64 v170; // rax
  HANDLE v171; // rcx
  int v172; // ebx
  LONG *v173; // rbx
  LONG *v174; // r8
  _QWORD *v175; // rbx
  int v176; // eax
  HANDLE v177; // rcx
  int v178; // esi
  int v179; // edi
  unsigned int v180; // r8d
  DWORD v181; // eax
  __int64 v182; // rdx
  DWORD *v183; // rdi
  unsigned int v184; // r8d
  __int64 *v185; // rcx
  unsigned int j; // ebx
  char *v187; // rax
  char **v188; // rcx
  unsigned int v189; // eax
  int v190; // eax
  int v191; // r13d
  __int64 v192; // rax
  __int64 v193; // rsi
  int v194; // r14d
  int v195; // r12d
  NTSTATUS Status; // ebx
  unsigned __int64 v197; // rcx
  int v198; // r15d
  __int64 v199; // rbx
  unsigned __int64 v200; // rax
  char *v201; // rax
  char *v202; // rcx
  __int64 v203; // rdx
  __int64 v204; // rax
  NTSTATUS v205; // edi
  __int64 v206; // rdx
  HANDLE v207; // rdi
  __int64 v208; // rax
  LPCVOID v209; // rcx
  int v210; // eax
  LPCVOID v211; // rcx
  __int64 v212; // rax
  __int64 v213; // rdx
  BOOL IsCopyCancelled; // eax
  BOOL v215; // eax
  int v216; // eax
  __int64 v217; // rbx
  int v218; // r14d
  _DWORD *v219; // rax
  _DWORD *v220; // rbx
  NTSTATUS v221; // ecx
  DWORD v222; // edx
  BOOL OverlappedResult; // edi
  int v224; // r15d
  ULONG v225; // r12d
  int v226; // r13d
  _QWORD *v227; // rcx
  __int64 v228; // rcx
  DWORD v229; // r9d
  int v230; // ecx
  __int64 v231; // r8
  __int64 v232; // rcx
  BOOL v233; // eax
  DWORD v234; // r9d
  __int64 v235; // rdx
  HANDLE v236; // rsi
  _DWORD *v237; // rdi
  BOOL v238; // eax
  int v239; // r12d
  int v240; // esi
  int v241; // r13d
  unsigned int v242; // edx
  DWORD *v243; // r8
  _TP_WAIT *v244; // rax
  DWORD v245; // ebx
  int v246; // r14d
  DWORD v247; // r12d
  int ready; // edi
  char *v249; // rcx
  int v250; // edx
  int v251; // edx
  __int64 v252; // rdx
  char **v253; // rax
  __int64 v254; // rdx
  char **v255; // rax
  char *v256; // rax
  __int64 v257; // rcx
  int v258; // eax
  char *v259; // rax
  char **v260; // rcx
  __int64 v261; // rdx
  char **v262; // rax
  DWORD v263; // edx
  DWORD v264; // r14d
  DWORD v265; // esi
  __int64 v266; // rbx
  DWORD v267; // r15d
  char *v268; // rax
  char **v269; // rcx
  char *v270; // rax
  __int64 v271; // rbx
  unsigned int v272; // esi
  char *v273; // rdx
  __int64 v274; // rdx
  char **v275; // rax
  __int64 v276; // rcx
  _QWORD *v277; // rdx
  __int64 v278; // rdx
  __int64 v279; // rcx
  DWORD v280; // eax
  char *v281; // rax
  char *v282; // rax
  char *v283; // rax
  char **v284; // rcx
  __int64 v285; // rcx
  char **v286; // rax
  __int64 v287; // rax
  char *v288; // rax
  DWORD v289; // ebx
  BOOL v290; // eax
  DWORD v291; // r8d
  LPCVOID v292; // rbx
  DWORD v293; // ebx
  __int64 v294; // rdx
  HANDLE v295; // rbx
  NTSTATUS v296; // eax
  _DWORD *v297; // r12
  BOOL v298; // eax
  _TP_WAIT *v299; // rbx
  NTSTATUS v300; // eax
  NTSTATUS v301; // ecx
  LPCVOID v302; // rbx
  HANDLE v303; // rcx
  unsigned int k; // ebx
  void *v305; // rcx
  HANDLE ProcessHeap; // rax
  wchar_t *v307; // rbx
  WCHAR *v308; // rcx
  _BYTE *v309; // rdx
  __int64 v310; // rax
  wchar_t *v311; // rdi
  ULONG LastWin32Error; // esi
  NTSTATUS LastNtStatus; // r14d
  NTSTATUS v314; // eax
  int v315; // ecx
  ULONG v316; // eax
  __int64 v317; // rax
  const WCHAR *v318; // rbx
  ACCESS_MASK FileInformationClass; // [rsp+A8h] [rbp-1238h]
  ULONG EaListLength; // [rsp+B8h] [rbp-1228h]
  int EaLength; // [rsp+D8h] [rbp-1208h]
  int v322; // [rsp+E0h] [rbp-1200h]
  __int64 v323; // [rsp+118h] [rbp-11C8h] BYREF
  HANDLE FileHandle; // [rsp+120h] [rbp-11C0h] BYREF
  NTSTATUS v325; // [rsp+128h] [rbp-11B8h]
  __int64 v326; // [rsp+130h] [rbp-11B0h]
  HANDLE hFile; // [rsp+138h] [rbp-11A8h]
  HANDLE *v328; // [rsp+140h] [rbp-11A0h]
  PCWSTR SourceString; // [rsp+148h] [rbp-1198h]
  HANDLE *v330; // [rsp+150h] [rbp-1190h]
  ULONG ShareAccess; // [rsp+158h] [rbp-1188h]
  char *v332; // [rsp+160h] [rbp-1180h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+168h] [rbp-1178h] BYREF
  int v334; // [rsp+16Ch] [rbp-1174h]
  LONG DistanceToMoveHigh[2]; // [rsp+170h] [rbp-1170h] BYREF
  unsigned int v336; // [rsp+178h] [rbp-1168h] BYREF
  int i; // [rsp+17Ch] [rbp-1164h] BYREF
  unsigned int v338; // [rsp+180h] [rbp-1160h]
  unsigned int v339; // [rsp+184h] [rbp-115Ch] BYREF
  int v340; // [rsp+188h] [rbp-1158h]
  int v341; // [rsp+18Ch] [rbp-1154h]
  unsigned int v342; // [rsp+190h] [rbp-1150h] BYREF
  unsigned int v343; // [rsp+194h] [rbp-114Ch]
  int v344; // [rsp+198h] [rbp-1148h]
  unsigned int v345; // [rsp+19Ch] [rbp-1144h]
  int v346; // [rsp+1A0h] [rbp-1140h] BYREF
  int v347; // [rsp+1A4h] [rbp-113Ch]
  ULONG Information; // [rsp+1A8h] [rbp-1138h]
  int *v349; // [rsp+1B0h] [rbp-1130h]
  ULONG CreateDisposition; // [rsp+1B8h] [rbp-1128h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1C0h] [rbp-1120h] BYREF
  ACCESS_MASK DesiredAccess; // [rsp+1D0h] [rbp-1110h]
  unsigned int v353; // [rsp+1D4h] [rbp-110Ch]
  int v354; // [rsp+1D8h] [rbp-1108h] BYREF
  unsigned int v355; // [rsp+1DCh] [rbp-1104h]
  __int64 v356; // [rsp+1E0h] [rbp-1100h] BYREF
  int v357; // [rsp+1E8h] [rbp-10F8h]
  ULONG v358; // [rsp+1ECh] [rbp-10F4h]
  int v359; // [rsp+1F0h] [rbp-10F0h]
  char v360; // [rsp+1F4h] [rbp-10ECh] BYREF
  bool v361; // [rsp+1F5h] [rbp-10EBh] BYREF
  bool v362; // [rsp+1F6h] [rbp-10EAh] BYREF
  int v363; // [rsp+1F8h] [rbp-10E8h]
  int v364; // [rsp+1FCh] [rbp-10E4h]
  LPCVOID lpBuffer; // [rsp+200h] [rbp-10E0h]
  __int64 v366; // [rsp+208h] [rbp-10D8h] BYREF
  int v367; // [rsp+210h] [rbp-10D0h]
  int v368; // [rsp+214h] [rbp-10CCh]
  unsigned int v369; // [rsp+218h] [rbp-10C8h]
  int v370; // [rsp+21Ch] [rbp-10C4h] BYREF
  PLARGE_INTEGER AllocationSize; // [rsp+220h] [rbp-10C0h]
  PVOID EaBuffer; // [rsp+228h] [rbp-10B8h] BYREF
  int v373; // [rsp+230h] [rbp-10B0h] BYREF
  int v374; // [rsp+234h] [rbp-10ACh] BYREF
  ULONG v375; // [rsp+238h] [rbp-10A8h]
  ULONG Length; // [rsp+23Ch] [rbp-10A4h]
  ULONG v377; // [rsp+240h] [rbp-10A0h]
  int v378; // [rsp+244h] [rbp-109Ch] BYREF
  BOOL v379; // [rsp+248h] [rbp-1098h]
  int v380; // [rsp+24Ch] [rbp-1094h]
  LPVOID lpMem; // [rsp+250h] [rbp-1090h] BYREF
  DWORD v382; // [rsp+258h] [rbp-1088h]
  DWORD *v383; // [rsp+260h] [rbp-1080h]
  int v384; // [rsp+268h] [rbp-1078h]
  _IO_STATUS_BLOCK v385; // [rsp+270h] [rbp-1070h] BYREF
  __int64 v386; // [rsp+280h] [rbp-1060h] BYREF
  unsigned int v387; // [rsp+288h] [rbp-1058h]
  int v388; // [rsp+28Ch] [rbp-1054h]
  int v389; // [rsp+290h] [rbp-1050h]
  unsigned int v390; // [rsp+294h] [rbp-104Ch]
  BOOL v391; // [rsp+298h] [rbp-1048h]
  int v392; // [rsp+29Ch] [rbp-1044h]
  PVOID v393; // [rsp+2A0h] [rbp-1040h]
  wchar_t *Str; // [rsp+2A8h] [rbp-1038h]
  LPCVOID v395; // [rsp+2B0h] [rbp-1030h]
  __int64 v396; // [rsp+2B8h] [rbp-1028h] BYREF
  PVOID v397; // [rsp+2C0h] [rbp-1020h]
  __int64 v398; // [rsp+2C8h] [rbp-1018h]
  int v399; // [rsp+2D0h] [rbp-1010h]
  int v400; // [rsp+2D4h] [rbp-100Ch]
  int v401; // [rsp+2D8h] [rbp-1008h]
  WCHAR v402; // [rsp+2DCh] [rbp-1004h]
  int v403; // [rsp+2E0h] [rbp-1000h]
  int v404; // [rsp+2E4h] [rbp-FFCh]
  ULONG v405; // [rsp+2E8h] [rbp-FF8h]
  PVOID P; // [rsp+2F0h] [rbp-FF0h]
  int v407; // [rsp+2F8h] [rbp-FE8h]
  int v408; // [rsp+2FCh] [rbp-FE4h]
  ULONG v409; // [rsp+300h] [rbp-FE0h]
  unsigned int v410; // [rsp+304h] [rbp-FDCh]
  int v411; // [rsp+308h] [rbp-FD8h]
  int v412; // [rsp+30Ch] [rbp-FD4h]
  int v413; // [rsp+310h] [rbp-FD0h]
  int v414; // [rsp+314h] [rbp-FCCh]
  BOOL v415; // [rsp+318h] [rbp-FC8h]
  DWORD BytesReturned; // [rsp+31Ch] [rbp-FC4h] BYREF
  int v417; // [rsp+320h] [rbp-FC0h]
  DWORD v418; // [rsp+324h] [rbp-FBCh] BYREF
  int v419; // [rsp+328h] [rbp-FB8h]
  int v420; // [rsp+32Ch] [rbp-FB4h] BYREF
  __int64 Buffer; // [rsp+330h] [rbp-FB0h] BYREF
  int *v422; // [rsp+338h] [rbp-FA8h]
  LONG lDistanceToMove[2]; // [rsp+340h] [rbp-FA0h] BYREF
  PTP_WAIT Wait; // [rsp+348h] [rbp-F98h]
  PVOID v425; // [rsp+350h] [rbp-F90h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+358h] [rbp-F88h] BYREF
  int v427; // [rsp+388h] [rbp-F58h] BYREF
  int v428; // [rsp+38Ch] [rbp-F54h] BYREF
  DWORD v429; // [rsp+390h] [rbp-F50h]
  DWORD v430; // [rsp+394h] [rbp-F4Ch]
  int v431; // [rsp+398h] [rbp-F48h]
  DWORD v432; // [rsp+39Ch] [rbp-F44h] BYREF
  DWORD v433; // [rsp+3A0h] [rbp-F40h]
  DWORD NumberOfBytesWritten; // [rsp+3A4h] [rbp-F3Ch] BYREF
  int v435; // [rsp+3A8h] [rbp-F38h]
  int v436; // [rsp+3ACh] [rbp-F34h]
  PVOID v437; // [rsp+3B0h] [rbp-F30h]
  ULONG v438; // [rsp+3B8h] [rbp-F28h]
  ULONG v439; // [rsp+3BCh] [rbp-F24h] BYREF
  DWORD v440; // [rsp+3C0h] [rbp-F20h] BYREF
  void *v441; // [rsp+3C8h] [rbp-F18h]
  wchar_t *v442; // [rsp+3D0h] [rbp-F10h]
  struct _OVERLAPPED ApcContext; // [rsp+3D8h] [rbp-F08h] BYREF
  PVOID v444; // [rsp+3F8h] [rbp-EE8h]
  LONG v445[2]; // [rsp+400h] [rbp-EE0h] BYREF
  __int64 v446; // [rsp+408h] [rbp-ED8h]
  LONG v447[2]; // [rsp+410h] [rbp-ED0h] BYREF
  _RTL_CRITICAL_SECTION CriticalSection; // [rsp+418h] [rbp-EC8h] BYREF
  void **v449; // [rsp+440h] [rbp-EA0h]
  __int64 v450; // [rsp+448h] [rbp-E98h]
  HANDLE v451; // [rsp+450h] [rbp-E90h]
  _OBJECT_ATTRIBUTES v452; // [rsp+458h] [rbp-E88h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+488h] [rbp-E58h] BYREF
  _QWORD v454[5]; // [rsp+498h] [rbp-E48h] BYREF
  HANDLE Handle; // [rsp+4C0h] [rbp-E20h] BYREF
  unsigned int *v456; // [rsp+4C8h] [rbp-E18h]
  _WORD v457[4]; // [rsp+4D0h] [rbp-E10h] BYREF
  unsigned int *v458; // [rsp+4D8h] [rbp-E08h]
  __int64 v459; // [rsp+4E0h] [rbp-E00h]
  __int64 v460; // [rsp+4E8h] [rbp-DF8h]
  int *v461; // [rsp+4F0h] [rbp-DF0h]
  char FsInformation[4]; // [rsp+4F8h] [rbp-DE8h] BYREF
  int v463; // [rsp+4FCh] [rbp-DE4h]
  _UNICODE_STRING v464; // [rsp+500h] [rbp-DE0h] BYREF
  _OBJECT_ATTRIBUTES v465; // [rsp+510h] [rbp-DD0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+540h] [rbp-DA0h] BYREF
  _IO_STATUS_BLOCK v467; // [rsp+550h] [rbp-D90h] BYREF
  _BYTE FileInformation[32]; // [rsp+560h] [rbp-D80h] BYREF
  int v469; // [rsp+580h] [rbp-D60h]
  _DWORD v470[2]; // [rsp+588h] [rbp-D58h] BYREF
  __int16 v471; // [rsp+590h] [rbp-D50h]
  __int64 OutBuffer; // [rsp+598h] [rbp-D48h] BYREF
  int v473; // [rsp+5A0h] [rbp-D40h]
  GUID pRelatedActivityId; // [rsp+5A8h] [rbp-D38h] BYREF
  GUID pActivityId; // [rsp+5B8h] [rbp-D28h] BYREF
  int v476; // [rsp+5C8h] [rbp-D18h]
  _QWORD InputBuffer[4]; // [rsp+5D0h] [rbp-D10h] BYREF
  char v478[8]; // [rsp+5F0h] [rbp-CF0h] BYREF
  __int64 v479; // [rsp+5F8h] [rbp-CE8h]
  _BYTE v480[20]; // [rsp+600h] [rbp-CE0h] BYREF
  ULONG v481; // [rsp+614h] [rbp-CCCh]
  _BYTE v482[32]; // [rsp+618h] [rbp-CC8h] BYREF
  int v483; // [rsp+638h] [rbp-CA8h]
  BOOL bAlertable[4]; // [rsp+640h] [rbp-CA0h] BYREF
  __int64 v485; // [rsp+650h] [rbp-C90h]
  _BYTE v486[32]; // [rsp+660h] [rbp-C80h] BYREF
  int v487; // [rsp+680h] [rbp-C60h]
  int v488[4]; // [rsp+688h] [rbp-C58h] BYREF
  _BYTE v489[32]; // [rsp+698h] [rbp-C48h] BYREF
  int v490; // [rsp+6B8h] [rbp-C28h]
  _BYTE v491[40]; // [rsp+6C0h] [rbp-C20h] BYREF
  char v492[32]; // [rsp+6E8h] [rbp-BF8h] BYREF
  int v493; // [rsp+708h] [rbp-BD8h]
  ULONG InputBufferLength[2]; // [rsp+718h] [rbp-BC8h] BYREF
  __int64 v495; // [rsp+720h] [rbp-BC0h]
  unsigned __int64 v496; // [rsp+728h] [rbp-BB8h]
  __int64 v497; // [rsp+730h] [rbp-BB0h]
  char v498; // [rsp+738h] [rbp-BA8h] BYREF
  _BYTE v499[12]; // [rsp+938h] [rbp-9A8h] BYREF
  WCHAR pwsz[266]; // [rsp+944h] [rbp-99Ch] BYREF
  _DWORD v501[3]; // [rsp+B58h] [rbp-788h] BYREF
  WCHAR v502[266]; // [rsp+B64h] [rbp-77Ch] BYREF
  int OutputBuffer; // [rsp+D78h] [rbp-568h] BYREF
  unsigned __int64 v504; // [rsp+D80h] [rbp-560h]
  char v505; // [rsp+D88h] [rbp-558h] BYREF
  __int64 v506; // [rsp+F88h] [rbp-358h] BYREF
  char *v507; // [rsp+F90h] [rbp-350h]
  char v508; // [rsp+F98h] [rbp-348h] BYREF
  char *v509; // [rsp+FA0h] [rbp-340h]
  char v510; // [rsp+FA8h] [rbp-338h] BYREF
  char *v511; // [rsp+FB0h] [rbp-330h]
  char v512[32]; // [rsp+FB8h] [rbp-328h] BYREF
  unsigned int *v513; // [rsp+FD8h] [rbp-308h]
  __int64 v514; // [rsp+FE0h] [rbp-300h]
  _QWORD *v515; // [rsp+FE8h] [rbp-2F8h]
  __int64 v516; // [rsp+FF0h] [rbp-2F0h]
  bool *v517; // [rsp+FF8h] [rbp-2E8h]
  __int64 v518; // [rsp+1000h] [rbp-2E0h]
  bool *v519; // [rsp+1008h] [rbp-2D8h]
  __int64 v520; // [rsp+1010h] [rbp-2D0h]
  int *v521; // [rsp+1018h] [rbp-2C8h]
  __int64 v522; // [rsp+1020h] [rbp-2C0h]
  int *v523; // [rsp+1028h] [rbp-2B8h]
  __int64 v524; // [rsp+1030h] [rbp-2B0h]
  char v525[16]; // [rsp+1038h] [rbp-2A8h] BYREF
  char v526[16]; // [rsp+1048h] [rbp-298h] BYREF
  __int64 *p_Buffer; // [rsp+1058h] [rbp-288h]
  __int64 v528; // [rsp+1060h] [rbp-280h]
  PVOID *p_EaBuffer; // [rsp+1068h] [rbp-278h]
  __int64 v530; // [rsp+1070h] [rbp-270h]
  char v531[16]; // [rsp+1078h] [rbp-268h] BYREF
  _BYTE v532[464]; // [rsp+1088h] [rbp-258h] BYREF

  SourceString = a4;
  v403 = a3;
  v328 = a2;
  Str = a1;
  v349 = a8;
  v442 = a1;
  v454[2] = a2;
  hFile = a5;
  v441 = a5;
  v326 = (__int64)a7;
  v454[1] = a7;
  v330 = a9;
  v454[4] = a9;
  v461 = a10;
  v459 = (__int64)a10;
  v383 = a11;
  lpBuffer = a13;
  v454[3] = a13;
  v422 = a17;
  FileHandle = (HANDLE)-1LL;
  v391 = 0;
  v392 = 0;
  v395 = 0LL;
  *(_QWORD *)DistanceToMoveHigh = 0LL;
  NumberOfBytesTransferred = 0;
  v339 = 0;
  v393 = 0LL;
  v332 = 0LL;
  v382 = 0;
  v358 = 0;
  v18 = *a12;
  v323 = *a12;
  memset_0(&CriticalSection, 0, 0x40uLL);
  v341 = 0;
  Wait = 0LL;
  v334 = 0;
  v338 = 0;
  v384 = 0;
  v373 = 0;
  v374 = 0;
  i = 0;
  *(_QWORD *)&NtFileName.Length = 0LL;
  NtFileName.Buffer = 0LL;
  v425 = 0LL;
  P = 0LL;
  v412 = 0;
  memset_0(v532, 0, 0x20AuLL);
  v380 = 0;
  v347 = 0;
  v359 = 0;
  memset_0(&ApcContext, 0, sizeof(ApcContext));
  v417 = 0;
  BytesReturned = 0;
  memset_0(bAlertable, 0, 0x20uLL);
  v437 = 0LL;
  OutBuffer = 0LL;
  v473 = 0;
  AllocationSize = 0LL;
  v410 = 0;
  v411 = 0;
  v356 = 0LL;
  v344 = *a8 & 0x11000;
  v419 = 0;
  v386 = 0LL;
  v19 = 36;
  memset_0(&pRelatedActivityId, 0, 0x24uLL);
  v378 = 0;
  v408 = 0;
  v407 = 0;
  v389 = 0;
  v377 = 0;
  v388 = 1;
  v20 = *a8 & 0x4000000;
  v21 = v20 != 0;
  v387 = v20 != 0;
  v364 = *a8 & 0x8000000;
  lpMem = 0LL;
  v22 = 0;
  v396 = 0LL;
  v397 = 0LL;
  v398 = 0LL;
  v357 = 1;
  if ( (*a8 & 0x40000) == 0 )
    v22 = *(_QWORD *)v326 >= 0x40000LL;
  v368 = v22;
  v415 = v22;
  if ( !v20 && v326 )
  {
    v23 = 0LL;
    if ( *(__int64 *)v326 >= 4096 )
      v23 = (LARGE_INTEGER *)v326;
    AllocationSize = v23;
  }
  *a11 = 0x10000;
  if ( Str == NtCurrentTeb()->StaticUnicodeBuffer )
  {
    StaticUnicodeBuffer = NtCurrentTeb()->StaticUnicodeBuffer;
    v25 = v532;
    v26 = 4LL;
    do
    {
      *(_OWORD *)v25 = *(_OWORD *)StaticUnicodeBuffer;
      *((_OWORD *)v25 + 1) = *((_OWORD *)StaticUnicodeBuffer + 1);
      *((_OWORD *)v25 + 2) = *((_OWORD *)StaticUnicodeBuffer + 2);
      *((_OWORD *)v25 + 3) = *((_OWORD *)StaticUnicodeBuffer + 3);
      *((_OWORD *)v25 + 4) = *((_OWORD *)StaticUnicodeBuffer + 4);
      *((_OWORD *)v25 + 5) = *((_OWORD *)StaticUnicodeBuffer + 5);
      *((_OWORD *)v25 + 6) = *((_OWORD *)StaticUnicodeBuffer + 6);
      v25 += 128;
      *((_OWORD *)v25 - 1) = *((_OWORD *)StaticUnicodeBuffer + 7);
      StaticUnicodeBuffer += 64;
      --v26;
    }
    while ( v26 );
    *(_QWORD *)v25 = *(_QWORD *)StaticUnicodeBuffer;
    *((_WORD *)v25 + 4) = StaticUnicodeBuffer[4];
    Str = (wchar_t *)v532;
    v442 = (wchar_t *)v532;
  }
  v27 = v328;
  if ( v18 )
  {
    *(_DWORD *)(v323 + 48) = 2;
    *(_QWORD *)(v323 + 56) = *a7;
    *(_QWORD *)(v323 + 64) = *(_QWORD *)DistanceToMoveHigh;
    ++*(_DWORD *)(v323 + 16);
    *(_DWORD *)(v323 + 20) = 1;
    *(_DWORD *)(v323 + 24) = 1235;
    *(_QWORD *)(v323 + 32) = *v27;
    *(_QWORD *)(v323 + 40) = FileHandle;
    *(_QWORD *)(v323 + 80) = 0LL;
    *(_QWORD *)(v323 + 96) = 0LL;
  }
  v28 = NtQueryInformationFile(*v27, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  v29 = 0;
  if ( v28 >= 0 )
    v29 = v469;
  v346 = v29;
  v369 = v29;
  if ( (v29 & 0x4010) == 0x4000 )
  {
    if ( hFile )
    {
LABEL_22:
      v469 = 0;
      goto LABEL_23;
    }
    BasepBaseCopyStreamStartActivity(&pRelatedActivityId);
  }
  if ( hFile )
    goto LABEL_22;
  if ( v28 < 0 )
  {
    BaseSetLastNTError(v28);
    return 0LL;
  }
LABEL_23:
  v31 = v349;
  v32 = *v349;
  v33 = *v349 & 2;
  v34 = v33 != 0;
  v340 = v34;
  v379 = v34;
  if ( v33 )
  {
    v340 = 1;
    v379 = v33 != 0;
    if ( (v29 & 0x10) != 0 )
    {
      v34 = 0;
      v340 = 0;
      v379 = 0;
      *v349 = v32 & 0xFFFFFFFD;
      *(_WORD *)lpBuffer = 19139;
    }
  }
  v375 = v34;
  if ( EnableFeatureServicing_43969648 == 1
    || EnableFeatureServicing_43969648 && (unsigned __int8)((__int64 (*)(void))FeatureServicing_43969648_EnableKey)() )
  {
    v397 = 0LL;
    LODWORD(v398) = 0;
    v396 = 2LL;
  }
  RtlInitializeCriticalSection(&CriticalSection);
  if ( hFile )
  {
    if ( v323 )
      *(_DWORD *)(v323 + 48) = 2;
    v50 = SourceString;
    inited = RtlInitUnicodeStringEx(&v464, SourceString);
    v325 = inited;
    if ( inited < 0 )
    {
      BaseSetLastNTError(inited);
      v37 = v328;
      v36 = (__int64 *)v326;
      goto LABEL_985;
    }
    v452.Length = 48;
    v452.RootDirectory = hFile;
    v452.Attributes = 0;
    v452.ObjectName = &v464;
    *(_OWORD *)&v452.SecurityDescriptor = 0LL;
    if ( EnableFeatureServicing_43969648 == 1
      || EnableFeatureServicing_43969648 && (unsigned __int8)((__int64 (*)(void))FeatureServicing_43969648_EnableKey)() )
    {
      v397 = 0LL;
      LODWORD(v398) = 0;
    }
    v138 = (*(_BYTE *)v31 & 1) != 0 ? 2 : 5;
    v414 = v138;
    if ( v34 || (*v349 & 0x4000) != 0 )
    {
      v139 = lpBuffer;
      v138 = *((_QWORD *)lpBuffer + 5) != 0LL ? 1 : 5;
      v414 = v138;
    }
    else
    {
      v139 = lpBuffer;
    }
    if ( EnableFeatureServicing_43969648 == 1
      || EnableFeatureServicing_43969648 && (unsigned __int8)((__int64 (*)(void))FeatureServicing_43969648_EnableKey)() )
    {
      v19 = 268435492;
    }
    v405 = v19;
    v140 = 1074790400;
    DesiredAccess = 1074790400;
    if ( (*v349 & 0x180) != 0 )
    {
      v19 |= 0x4000u;
      v405 = v19;
    }
    if ( a14 )
    {
      if ( (v19 |= 0x200000u, v405 = v19, v140 = -1072693248, DesiredAccess = -1072693248, (*(_BYTE *)v349 & 1) == 0)
        || !v34 && (*v349 & 0x4000) == 0
        || !v139[5] )
      {
        v138 = 3;
        v414 = 3;
      }
    }
    if ( v140 < 0 )
      v347 = 1;
    if ( v347 )
    {
      if ( EnableFeatureServicing_43969648 != 1
        && (!EnableFeatureServicing_43969648
         || !(unsigned __int8)((__int64 (*)(void))FeatureServicing_43969648_EnableKey)()) )
      {
        v143 = AllocationSize;
LABEL_475:
        v146 = NtCreateFile(&FileHandle, v140, &v452, &IoStatusBlock, v143, 0, 7u, v138, v19, 0LL, 0);
LABEL_482:
        v325 = v146;
        v145 = v146;
LABEL_483:
        if ( v145 >= 0 )
          goto LABEL_519;
        BaseSetLastNTError(v145);
        if ( v145 == -1073741773 && (unsigned __int16)(v464.Buffer[1] - 1) <= 0x1Eu )
        {
          v98 = NtQueryVolumeInformationFile(hFile, &v467, v488, 0x10u, FileFsAttributeInformation);
          if ( ((v98 + 0x80000000) & 0x80000000) == 0 && v98 != -2147483643 )
          {
            v325 = v98;
            goto LABEL_279;
          }
          if ( (v488[0] & 0x10000) == 0 )
          {
            v325 = 0;
            v338 = 1;
            goto LABEL_193;
          }
        }
        if ( v145 != -1073741790 )
          goto LABEL_492;
        v147 = hFile;
        v148 = NtQueryInformationFile(hFile, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        v325 = v148;
        if ( v148 < 0 )
        {
          v149 = v148;
          goto LABEL_495;
        }
        v150 = v469;
        if ( (v469 & 1) == 0 )
          goto LABEL_496;
        memset_0(FileInformation, 0, 0x28uLL);
        v469 = 128;
        NtSetInformationFile(v147, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        v151 = EnableFeatureServicing_43969648;
        if ( v347 )
        {
          if ( EnableFeatureServicing_43969648 == 1 )
            goto LABEL_516;
        }
        else
        {
          if ( EnableFeatureServicing_43969648 == 1 )
          {
            v152 = 1;
          }
          else if ( EnableFeatureServicing_43969648 )
          {
            v152 = (unsigned __int8)FeatureServicing_43969648_EnableKey(1LL);
          }
          else
          {
            v152 = 0;
          }
          v153 = v140 | 1;
          if ( v152 )
            fixed = HandleContainerFixNtCreateFile(
                      &FileHandle,
                      v153,
                      &v452,
                      &IoStatusBlock,
                      v143,
                      0,
                      7u,
                      v138,
                      v19,
                      (__int64)&v396);
          else
            fixed = NtCreateFile(&FileHandle, v153, &v452, &IoStatusBlock, v143, 0, 7u, v138, v19, 0LL, 0);
          v325 = fixed;
          v145 = fixed;
          if ( fixed >= 0 )
          {
            v347 = 1;
            DesiredAccess = v140 | 1;
            goto LABEL_518;
          }
          v151 = EnableFeatureServicing_43969648;
          if ( EnableFeatureServicing_43969648 == 1 )
            goto LABEL_516;
        }
        if ( !v151 || !(unsigned __int8)FeatureServicing_43969648_EnableKey(1LL) )
        {
          v155 = NtCreateFile(&FileHandle, v140, &v452, &IoStatusBlock, v143, 0, 7u, v138, v19, 0LL, 0);
LABEL_517:
          v325 = v155;
          v145 = v155;
LABEL_518:
          v469 = v150;
          NtSetInformationFile(hFile, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
          if ( v145 < 0 )
          {
LABEL_492:
            v99 = v145;
LABEL_280:
            BaseSetLastNTError(v99);
            goto LABEL_111;
          }
LABEL_519:
          v344 = 0;
          v391 = 1;
          v156 = v387;
          v39 = v387;
          if ( a14 && ((*(_BYTE *)v349 & 1) == 0 || !v340 && (*v349 & 0x4000) == 0 || !*((_QWORD *)lpBuffer + 5)) )
          {
            SetFilePointer(FileHandle, 0, 0LL, 0);
            v39 = v156;
          }
          v31 = v349;
          v363 = 0x1000000;
          goto LABEL_526;
        }
LABEL_516:
        v155 = HandleContainerFixNtCreateFile(
                 &FileHandle,
                 v140,
                 &v452,
                 &IoStatusBlock,
                 v143,
                 0,
                 7u,
                 v138,
                 v19,
                 (__int64)&v396);
        goto LABEL_517;
      }
      v143 = AllocationSize;
    }
    else
    {
      if ( EnableFeatureServicing_43969648 == 1 )
      {
        v141 = 1;
      }
      else if ( EnableFeatureServicing_43969648 )
      {
        v141 = (unsigned __int8)((__int64 (*)(void))FeatureServicing_43969648_EnableKey)();
      }
      else
      {
        v141 = 0;
      }
      v142 = v140 | 1;
      v143 = AllocationSize;
      if ( v141 )
        v144 = HandleContainerFixNtCreateFile(
                 &FileHandle,
                 v142,
                 &v452,
                 &IoStatusBlock,
                 AllocationSize,
                 0,
                 7u,
                 v138,
                 v19,
                 (__int64)&v396);
      else
        v144 = NtCreateFile(&FileHandle, v142, &v452, &IoStatusBlock, AllocationSize, 0, 7u, v138, v19, 0LL, 0);
      v325 = v144;
      v145 = v144;
      if ( v144 >= 0 )
      {
        v347 = 1;
        v140 |= 1u;
        DesiredAccess = v140;
        goto LABEL_483;
      }
      if ( EnableFeatureServicing_43969648 != 1
        && (!EnableFeatureServicing_43969648
         || !(unsigned __int8)((__int64 (*)(void))FeatureServicing_43969648_EnableKey)()) )
      {
        goto LABEL_475;
      }
    }
    v146 = HandleContainerFixNtCreateFile(
             &FileHandle,
             v140,
             &v452,
             &IoStatusBlock,
             v143,
             0,
             7u,
             v138,
             v19,
             (__int64)&v396);
    goto LABEL_482;
  }
  Heap = 0LL;
  v343 = 0;
  v444 = 0LL;
  v409 = 0;
  if ( v34 || (*v31 & 0x4000) != 0 )
  {
    v36 = (__int64 *)v326;
    v37 = v328;
    v38 = BasepOpenRestartableFile(
            *v328,
            SourceString,
            *v31,
            (__int64)lpBuffer,
            v326,
            (__int64)a12,
            v469,
            a14,
            (__int64)&v356);
    v334 = v38;
    if ( v38 == 2 )
    {
      if ( (unsigned int)BasepRemoteFile(*v328) )
        *v383 = 61440;
      v338 = 2;
      goto LABEL_984;
    }
    if ( !v38 )
      goto LABEL_984;
  }
  v39 = v21;
  if ( FileHandle != (HANDLE)-1LL )
  {
    v363 = 0x1000000;
    goto LABEL_425;
  }
  v40 = *v31 & 0xFFFFBFFF;
  *v31 = v40;
  v41 = dword_180268550;
  if ( v340 )
    v41 = 32;
  dword_180268550 = v41;
  if ( EnableFeatureServicing_43969648 == 1 )
  {
    v42 = 1;
  }
  else if ( EnableFeatureServicing_43969648 )
  {
    v42 = (unsigned __int8)FeatureServicing_43969648_EnableKey(v40);
    LODWORD(v40) = *v31;
    v41 = dword_180268550;
  }
  else
  {
    v42 = 0;
  }
  v43 = v42 != 0 ? 0x10000000 : 0;
  v343 = v43;
  v44 = v29 & 0x10;
  if ( (v29 & 0x10) != 0 )
  {
    v45 = v43 | 0x4021;
  }
  else
  {
    v45 = v41 | 0x44 | v43;
    v343 = v45;
    if ( (v40 & 0x11000) == 0 )
      goto LABEL_51;
    v45 |= 8u;
  }
  v343 = v45;
LABEL_51:
  if ( (v40 & 0x140) != 0 )
  {
    v45 |= 0x4000u;
    v343 = v45;
  }
  if ( (v29 & 0x10) != 0 )
    v46 = !(v40 & 1) + 2;
  else
    v46 = (v40 & 1) != 0 ? 2 : 5;
  CreateDisposition = v46;
  v47 = -1072365440;
  DesiredAccess = -1072365440;
  if ( v44 )
  {
    v47 = -2146106989;
    DesiredAccess = -2146106989;
  }
  v48 = v347;
  if ( (v40 & 0x2010) != 0 )
    v48 = 1;
  v347 = v48;
  if ( (v40 & 0x2040) != 0 )
  {
    v47 |= 0x80000u;
    DesiredAccess = v47;
  }
  if ( (v40 & 0x2020) != 0 )
  {
    v363 = 0x1000000;
    if ( (a3 & 0x1000000) != 0 )
    {
      v47 |= 0x1000000u;
      DesiredAccess = v47;
    }
  }
  else
  {
    v363 = 0x1000000;
  }
  v355 = -1;
  v49 = -1;
  if ( (v40 & 0x800000) != 0 )
    v49 = -16385;
  v342 = v49;
  v355 = v49;
  if ( a14 )
  {
    v45 |= 0x200000u;
    v343 = v45;
    v47 = v47 & 0x7FFEFFFF | 0x80000000;
    DesiredAccess = v47;
    v46 = !(v40 & 1) + 2;
    CreateDisposition = v46;
    v347 = 1;
  }
  v390 = v45;
  v438 = v46;
  v50 = SourceString;
  v51 = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  v325 = v51;
  if ( v51 < 0 )
  {
    BaseSetLastNTError(v51);
LABEL_72:
    v37 = v328;
    goto LABEL_73;
  }
  v402 = SourceString[((unsigned __int64)DestinationString.Length >> 1) - 1];
  v52 = RtlDosPathNameToNtPathName_U_WithStatus(SourceString, &NtFileName, 0LL, 0LL);
  if ( v52 < 0 )
  {
    if ( v52 == -1073741801 || v52 == -1073741670 )
      BaseSetLastNTError(v52);
    else
      RtlSetLastWin32Error(3u);
    FileHandle = (HANDLE)-1LL;
    goto LABEL_72;
  }
  Buffer = (__int64)NtFileName.Buffer;
  v425 = NtFileName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v471 = 257;
  v470[1] = 2;
  v470[0] = 12;
  ObjectAttributes.SecurityQualityOfService = v470;
  EaBuffer = 0LL;
  P = 0LL;
  Information = 0;
  Length = 0;
  v325 = NtQueryInformationFile(*v328, &v385, &v439, 4u, FileEaInformation);
  if ( v325 >= 0 && (v54 = v439) != 0 )
  {
    Length = v439;
    do
    {
      Length = 2 * v54;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v54);
      EaBuffer = Heap;
      P = Heap;
      if ( !Heap )
      {
        BaseSetLastNTError(-1073741801);
        v37 = v328;
        goto LABEL_983;
      }
      v54 = Length;
      v55 = NtQueryEaFile(*v328, &v385, Heap, Length, 0, 0LL, 0, 0LL, 1u);
      v325 = v55;
      if ( v55 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        Heap = 0LL;
        EaBuffer = 0LL;
        P = 0LL;
        v385.Information = 0LL;
        v54 = Length;
        v55 = v325;
      }
    }
    while ( v55 == -2147483643 || v55 == -1073741789 );
    Information = v385.Information;
    Length = v385.Information;
    Buffer = (__int64)v425;
    v56 = v369;
    v340 = v379;
    v46 = CreateDisposition;
    v47 = DesiredAccess;
    v342 = v355;
  }
  else
  {
    v56 = v346;
  }
  v57 = v47;
  v345 = v47;
  v58 = 0;
  ShareAccess = 0;
  v444 = Heap;
  v409 = Information;
  v346 = v56 & 0xFFFFEFFF;
  v369 = v56 & 0xFFFFEFFF;
  v387 = v56 & 0xFFFFEFFF;
  v59 = v56 & 0x4010;
  v60 = 0x4000LL;
  if ( v59 == 0x4000 )
  {
    v61 = v342;
    if ( (v342 & 0x4000) != 0 && (v46 == 2 || v46 == 5) )
    {
      v62 = BasepCreateDispositionToWin32(v46, &v336, 0LL);
      v325 = v62;
      if ( v62 < 0 )
      {
        BaseSetLastNTError(v62);
        goto LABEL_103;
      }
      v63 = v61 & 0xFFFFFFFE;
      v342 = v63;
      v355 = v63;
      if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
      {
        v64 = EfsClientDuplicateEncryptionInfo(Str, SourceString, v336, v346 & v63 & 0x5AFFB7, 0LL);
        v65 = v64;
        if ( v64 == 6007 )
        {
          if ( (*v349 & 0x1000000) != 0 )
            BasepTransferEncryption(0LL, 0LL, v346, i, 0);
          else
            HIDWORD(v356) = 1;
          goto LABEL_101;
        }
        if ( v64 == 6023 )
        {
          RtlSetLastWin32Error(0x1787u);
          goto LABEL_111;
        }
      }
      else
      {
        v65 = 50;
      }
      if ( v65 )
      {
        v370 = 0;
        if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
        {
          EncryptedFileVersion = EfsClientGetEncryptedFileVersion(Str, &v370, 0LL);
          if ( !EncryptedFileVersion && (unsigned int)(v370 - 5) <= 1 || EncryptedFileVersion == 50 )
          {
            v342 = v63 & 0xFFFFBFFF;
            v355 = v63 & 0xFFFFBFFF;
          }
        }
        else
        {
          EncryptedFileVersion = 50;
        }
        if ( EncryptedFileVersion )
          v66 = EncryptedFileVersion;
        else
          v66 = v65;
        goto LABEL_102;
      }
LABEL_101:
      v46 = 1;
      CreateDisposition = 1;
      v66 = 0;
LABEL_102:
      RtlSetLastWin32Error(v66);
      v58 = ShareAccess;
    }
  }
LABEL_103:
  if ( !HIDWORD(v356) )
  {
    if ( (unsigned __int8)IsGetEnterpriseActionForCopyPresent(v60, v53, 0LL) && EdpGetEdpEnforcementLevel() >= 0 && v407 )
    {
      v60 = 1LL;
      v67 = 1;
    }
    else
    {
      v67 = 0;
      v60 = 1LL;
    }
    v408 = v67;
    if ( v67 )
    {
      if ( v46 == 5 )
      {
        v389 = 1;
        v377 = 5;
        v46 = 1;
        CreateDisposition = 1;
      }
      else
      {
        v69 = v388;
        if ( v46 == 2 )
          v69 = 0;
        v388 = v69;
      }
    }
  }
  v354 = v21;
  v367 = v21;
  v70 = v410;
  v336 = v410;
  v370 = v411;
  while ( 2 )
  {
    v71 = AllocationSize;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (((unsigned __int64)FileHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        {
          v108 = v342;
          v29 = v346;
          goto LABEL_334;
        }
        if ( EnableFeatureServicing_43969648 == 1
          || EnableFeatureServicing_43969648 && (unsigned __int8)FeatureServicing_43969648_EnableKey(v60) )
        {
          v397 = EaBuffer;
          LODWORD(v398) = Information;
        }
        v344 = (v45 >> 3) & 1;
        if ( EnableFeatureServicing_43969648 == 1 )
        {
          v72 = 1;
        }
        else if ( EnableFeatureServicing_43969648 )
        {
          v72 = (unsigned __int8)FeatureServicing_43969648_EnableKey(v60);
        }
        else
        {
          v72 = 0;
        }
        v73 = v342 & v387 & 0x5AFFB7;
        v74 = v57 | 1;
        if ( v72 )
          v75 = HandleContainerFixNtCreateFile(
                  &FileHandle,
                  v74,
                  &ObjectAttributes,
                  &v385,
                  v71,
                  v342 & v387 & 0x5AFFB7,
                  v58,
                  v46,
                  v45,
                  (__int64)&v396);
        else
          v75 = NtCreateFile(
                  &FileHandle,
                  v74,
                  &ObjectAttributes,
                  &v385,
                  v71,
                  v342 & v387 & 0x5AFFB7,
                  v58,
                  v46,
                  v45,
                  EaBuffer,
                  Information);
        v325 = v75;
        v76 = v75;
        if ( v75 == -1073741697 && v364 && v71 )
        {
LABEL_149:
          v71 = 0LL;
          AllocationSize = 0LL;
          v354 = 1;
          v367 = 1;
LABEL_150:
          v58 = ShareAccess;
          goto LABEL_151;
        }
        if ( v389 && v75 == -1073741772 )
        {
          v388 = 0;
          v389 = 0;
          v46 = v377;
          CreateDisposition = v377;
          goto LABEL_150;
        }
        if ( v75 >= 0 )
        {
LABEL_166:
          v347 = 1;
          v57 |= 1u;
          v345 = v57;
          goto LABEL_178;
        }
        if ( !v347 )
        {
          v57 &= ~0x80000000;
          v345 = v57;
          if ( EnableFeatureServicing_43969648 == 1 )
          {
            v77 = 1;
          }
          else if ( EnableFeatureServicing_43969648 )
          {
            v77 = (unsigned __int8)FeatureServicing_43969648_EnableKey(v60);
          }
          else
          {
            v77 = 0;
          }
          v78 = v57 | 1;
          if ( v77 )
            v79 = HandleContainerFixNtCreateFile(
                    &FileHandle,
                    v78,
                    &ObjectAttributes,
                    &v385,
                    v71,
                    v73,
                    ShareAccess,
                    v46,
                    v45,
                    (__int64)&v396);
          else
            v79 = NtCreateFile(
                    &FileHandle,
                    v78,
                    &ObjectAttributes,
                    &v385,
                    v71,
                    v73,
                    ShareAccess,
                    v46,
                    v45,
                    EaBuffer,
                    Information);
          v325 = v79;
          v76 = v79;
          if ( v79 >= 0 )
            goto LABEL_166;
          if ( v79 == -1073741697 && v364 && v71 )
            goto LABEL_149;
          v80 = EnableFeatureServicing_43969648 == 1
             || EnableFeatureServicing_43969648 && (unsigned __int8)FeatureServicing_43969648_EnableKey(v60)
              ? HandleContainerFixNtCreateFile(
                  &FileHandle,
                  v57,
                  &ObjectAttributes,
                  &v385,
                  v71,
                  v73,
                  ShareAccess,
                  v46,
                  v45,
                  (__int64)&v396)
              : NtCreateFile(
                  &FileHandle,
                  v57,
                  &ObjectAttributes,
                  &v385,
                  v71,
                  v73,
                  ShareAccess,
                  v46,
                  v45,
                  EaBuffer,
                  Information);
          v325 = v80;
          v76 = v80;
          if ( v80 == -1073741697 && v364 && v71 )
            goto LABEL_149;
        }
LABEL_178:
        if ( v76 >= 0 )
        {
          if ( v408 )
          {
            BasepGetEdpFileCopyAction(
              (int)*v328,
              (int)Str,
              v346,
              (int)FileHandle,
              Buffer,
              *v349,
              (__int64)&lpMem,
              (__int64)&v356 + 4,
              (__int64)&v378,
              &pRelatedActivityId);
            if ( HIDWORD(v356) == 2 )
            {
              if ( !v388 )
              {
                if ( (v57 & 0x10000) != 0 )
                  goto LABEL_194;
                NtClose(FileHandle);
                FileHandle = (HANDLE)-1LL;
                if ( EnableFeatureServicing_43969648 == 1 )
                  v82 = 1;
                else
                  v82 = EnableFeatureServicing_43969648 ? (unsigned __int8)FeatureServicing_43969648_EnableKey(v81) : 0;
                v83 = v57 | 0x10000;
                if ( v82 )
                {
                  v397 = 0LL;
                  LODWORD(v398) = 0;
                  v84 = HandleContainerFixNtCreateFile(
                          &FileHandle,
                          v83,
                          &ObjectAttributes,
                          &v385,
                          0LL,
                          v73,
                          ShareAccess,
                          1u,
                          v45,
                          (__int64)&v396);
                }
                else
                {
                  v84 = NtCreateFile(&FileHandle, v83, &ObjectAttributes, &v385, 0LL, v73, ShareAccess, 1u, v45, 0LL, 0);
                }
                v325 = v84;
                if ( v84 >= 0 )
LABEL_194:
                  BaseMarkFileForDelete(FileHandle);
              }
              RtlSetLastWin32Error(0x164u);
              goto LABEL_193;
            }
            if ( v389 )
            {
              NtClose(FileHandle);
              FileHandle = (HANDLE)-1LL;
              v46 = v377;
              CreateDisposition = v377;
              if ( EnableFeatureServicing_43969648 == 1 )
              {
                v85 = 1;
              }
              else if ( EnableFeatureServicing_43969648 )
              {
                v85 = (unsigned __int8)FeatureServicing_43969648_EnableKey(1LL);
              }
              else
              {
                v85 = 0;
              }
              if ( v85 )
                v86 = HandleContainerFixNtCreateFile(
                        &FileHandle,
                        v57,
                        &ObjectAttributes,
                        &v385,
                        v71,
                        v73,
                        ShareAccess,
                        v377,
                        v45,
                        (__int64)&v396);
              else
                v86 = NtCreateFile(
                        &FileHandle,
                        v57,
                        &ObjectAttributes,
                        &v385,
                        v71,
                        v73,
                        ShareAccess,
                        v377,
                        v45,
                        EaBuffer,
                        Information);
              v325 = v86;
              v76 = v86;
            }
          }
          if ( v76 >= 0 )
            break;
        }
        BaseSetLastNTError(v76);
        if ( (*v349 & 1) != 0 && v76 == -1073741771 )
        {
          v87 = 80;
LABEL_209:
          RtlSetLastWin32Error(v87);
LABEL_210:
          FileHandle = (HANDLE)-1LL;
          goto LABEL_111;
        }
        if ( v76 == -1073741638 )
        {
          v87 = 3;
          if ( v402 != 92 )
            v87 = 5;
          goto LABEL_209;
        }
        if ( *(char *)v349 < 0 && v76 == -1073741565 && (*v349 & 1) == 0 )
        {
          v88 = NtCreateFile(&FileHandle, 0x110000u, &ObjectAttributes, &v385, 0LL, 0x80u, 0, 1u, 0x1020u, 0LL, 0);
          v325 = v88;
          if ( v88 < 0 )
          {
            BaseSetLastNTError(v88);
            goto LABEL_210;
          }
          NtClose(FileHandle);
          FileHandle = (HANDLE)-1LL;
          goto LABEL_288;
        }
        LastError = GetLastError();
        v60 = 32LL;
        if ( LastError == 32 || GetLastError() == 5 )
        {
          v58 = ShareAccess;
          if ( (ShareAccess & 3) != 3 )
          {
            v58 = 3;
            ShareAccess = 3;
            goto LABEL_289;
          }
          if ( (v57 & 0x10000) != 0 )
          {
            v57 &= ~0x10000u;
LABEL_226:
            v345 = v57;
            goto LABEL_289;
          }
        }
        else
        {
          v58 = ShareAccess;
        }
        if ( !EaBuffer || GetLastError() != 282 )
        {
          if ( (GetLastError() == 1314 || GetLastError() == 5) && (v57 & 0x1000000) != 0 )
          {
            v57 &= ~0x1000000u;
            goto LABEL_226;
          }
          if ( GetLastError() == 5 && (v57 & 0xC0000) != 0 )
          {
            if ( (v57 & 0x40000) != 0 )
            {
              v57 &= ~0x40000u;
            }
            else
            {
              if ( (v57 & 0x80000) == 0 )
                goto LABEL_231;
              v345 = v57 & 0xFFF7FFFF;
              v57 = v47 & 0x40000 | v57 & 0xFFF7FFFF;
            }
            v345 = v57;
            goto LABEL_231;
          }
          v90 = v346;
          if ( ((unsigned __int16)v346 & (unsigned __int16)v342 & 0x4000) != 0 )
          {
            v91 = v342 & 0xFFFFBFFF;
            goto LABEL_246;
          }
          v60 = 272LL;
          if ( (v346 & 0x110) == 0x110 && (v342 & 0x100) != 0 )
          {
            v91 = v342 & 0xFFFFFEFF;
LABEL_246:
            v342 = v91;
            v355 = v91;
          }
          else
          {
            if ( GetLastError() != 87 && GetLastError() != 183 )
              goto LABEL_257;
            if ( (v90 & 0x10) == 0 )
              goto LABEL_210;
            if ( v46 != 3 )
            {
LABEL_257:
              if ( (v90 & 0x10) == 0 || ((unsigned __int8)v47 & (unsigned __int8)v57 & 2) == 0 )
                goto LABEL_210;
              v47 &= ~2u;
              DesiredAccess = v47;
              v57 = v47;
              v345 = v47;
              v46 = v438;
              CreateDisposition = v438;
              v45 = v390;
              v343 = v390;
              goto LABEL_231;
            }
            v46 = 1;
            CreateDisposition = 1;
            v342 = -1;
            v355 = -1;
          }
          v45 = v390;
          v343 = v390;
          v57 = v47;
          v345 = v47;
          goto LABEL_231;
        }
        v412 = 1;
        EaBuffer = 0LL;
        v444 = 0LL;
        Information = 0;
        v409 = 0;
        v57 = v47;
        v345 = v47;
LABEL_231:
        v58 = 0;
        ShareAccess = 0;
LABEL_151:
        v70 = v336;
      }
      v92 = v346 & 0x10;
      if ( (v346 & 0x10) != 0 && v46 == 1 && (v57 & 2) != 0 && (v45 & 1) != 0 )
        break;
      if ( (v346 & 0x10) == 0 || v46 != 3 )
        goto LABEL_290;
      v100 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v491, 0x28u, FileBasicInformation);
      v325 = v100;
      if ( v100 < 0 )
        goto LABEL_284;
      if ( (v491[32] & 0x10) != 0 )
        goto LABEL_290;
      BaseMarkFileForDelete(FileHandle);
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v46 = 2;
      CreateDisposition = 2;
      v57 &= ~2u;
      v345 = v57;
      v71 = AllocationSize;
LABEL_288:
      v58 = ShareAccess;
LABEL_289:
      v70 = v336;
    }
    v45 &= ~1u;
    v343 = v45;
    NtClose(FileHandle);
    if ( EnableFeatureServicing_43969648 == 1 )
    {
      v93 = 1;
    }
    else if ( EnableFeatureServicing_43969648 )
    {
      v93 = (unsigned __int8)FeatureServicing_43969648_EnableKey(1LL);
    }
    else
    {
      v93 = 0;
    }
    v94 = ShareAccess;
    v95 = AllocationSize;
    if ( v93 )
      v96 = HandleContainerFixNtCreateFile(
              &FileHandle,
              v57,
              &ObjectAttributes,
              &v385,
              AllocationSize,
              v73,
              ShareAccess,
              1u,
              v45,
              (__int64)&v396);
    else
      v96 = NtCreateFile(
              &FileHandle,
              v57,
              &ObjectAttributes,
              &v385,
              AllocationSize,
              v73,
              ShareAccess,
              1u,
              v45,
              EaBuffer,
              Information);
    v325 = v96;
    if ( v96 < 0 )
    {
      v45 |= 1u;
      v343 = v45;
      if ( EnableFeatureServicing_43969648 == 1
        || EnableFeatureServicing_43969648 && (unsigned __int8)FeatureServicing_43969648_EnableKey(v97) )
      {
        v98 = HandleContainerFixNtCreateFile(
                &FileHandle,
                v57,
                &ObjectAttributes,
                &v385,
                v95,
                v73,
                v94,
                1u,
                v45,
                (__int64)&v396);
      }
      else
      {
        v98 = NtCreateFile(&FileHandle, v57, &ObjectAttributes, &v385, v95, v73, v94, 1u, v45, EaBuffer, Information);
      }
      v325 = v98;
      if ( v98 < 0 )
      {
        FileHandle = (HANDLE)-1LL;
LABEL_279:
        v99 = v98;
        goto LABEL_280;
      }
    }
LABEL_290:
    v100 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
    v325 = v100;
    if ( v100 < 0 )
      goto LABEL_284;
    if ( (v463 & 0x10) == 0 || (v463 & 0x1000) != 0 )
    {
      v70 = 0;
      v336 = 0;
    }
    else
    {
      v70 = 1;
      v336 = 1;
    }
    v410 = v70;
    v103 = v463 & 0x10000;
    v104 = (_QWORD *)v326;
    if ( v70 && *(__int64 *)v326 > 0x800000 )
      IsCopyOverSMBCAWithLargeMTU = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(FileHandle, v102, 0LL);
    else
      IsCopyOverSMBCAWithLargeMTU = 0;
    LODWORD(v356) = IsCopyOverSMBCAWithLargeMTU;
    if ( v103 )
    {
      v106 = BasepAllowProduceDirtyPagesOnCsvFs(*v104, v102, 0LL);
      v107 = v370;
      if ( !v106 )
        v107 = 1;
      v370 = v107;
      v411 = v107;
      IsCopyOverSMBCAWithLargeMTU = v356;
    }
    else
    {
      v107 = v370;
    }
    if ( !v375 && (v45 & 8) == 0 )
    {
      v391 = v70 == 0;
      if ( v70 )
      {
        if ( (v45 & 0x20) == 0 )
          goto LABEL_310;
        goto LABEL_318;
      }
      if ( (v45 & 0x20) == 0 )
        goto LABEL_318;
LABEL_310:
      if ( !IsCopyOverSMBCAWithLargeMTU && !v107 )
      {
        if ( v70 )
          BasepDisableLocalFileBuffering(FileHandle);
        break;
      }
LABEL_318:
      if ( (v346 & 1) != 0 )
      {
        v109 = v342;
        if ( (v342 & 1) != 0 )
        {
          v100 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v486, 0x28u, FileBasicInformation);
          v325 = v100;
          if ( v100 < 0 )
            goto LABEL_284;
          v487 &= ~1u;
          v487 |= 0x80u;
          v100 = NtSetInformationFile(FileHandle, &IoStatusBlock, v486, 0x28u, FileBasicInformation);
          v325 = v100;
          if ( v100 < 0 )
            goto LABEL_284;
          v342 = v109 & 0xFFFFFFFE;
          v355 = v109 & 0xFFFFFFFE;
        }
        v70 = v336;
      }
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      if ( (_DWORD)v356 || v107 )
      {
        v45 |= 8u;
        v343 = v45;
      }
      v46 = v92 != 0 ? 1 : 3;
      CreateDisposition = v46;
      if ( v70 )
      {
        v45 &= ~0x20u;
        dword_180268550 = 0;
      }
      else
      {
        v45 |= 0x20u;
        dword_180268550 = 32;
      }
      v343 = v45;
      v58 = ShareAccess;
      continue;
    }
    break;
  }
  v29 = v346;
  v108 = v342;
  if ( (v346 & 1) != 0 && (v342 & 1) == 0 )
  {
    v100 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v489, 0x28u, FileBasicInformation);
    v325 = v100;
    v101 = FileHandle;
    if ( v100 < 0 )
      goto LABEL_285;
    v490 |= 1u;
    v100 = NtSetInformationFile(FileHandle, &IoStatusBlock, v489, 0x28u, FileBasicInformation);
    v325 = v100;
    if ( v100 < 0 )
      goto LABEL_284;
  }
LABEL_334:
  if ( v412 && (*(_BYTE *)v349 & 0x10) != 0 )
  {
    v110 = v323;
    if ( v323 )
    {
      *(_DWORD *)(v323 + 20) = 1;
      *(_DWORD *)(v323 + 24) = 282;
      *(_QWORD *)(v323 + 64) = 0LL;
      *(_QWORD *)(v323 + 32) = *v328;
      *(_QWORD *)(v323 + 40) = -1LL;
      v110 = v323;
    }
    if ( !(unsigned int)BasepCopyFileCallback(0xDu, v110) )
    {
      if ( BasepIsCopyCancelled(v323) )
        BaseMarkFileForDelete(FileHandle);
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      goto LABEL_193;
    }
  }
  if ( a14 && FileHandle != (HANDLE)-1LL )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v112 = EventW;
    if ( EventW )
    {
      v113 = CopyReparsePoint(*v328, FileHandle, EventW);
      CloseHandle(v112);
      if ( !v113 )
      {
        if ( (*(_BYTE *)v349 & 1) != 0 )
        {
          v360 = 1;
          NtSetInformationFile(FileHandle, &IoStatusBlock, &v360, 1u, FileDispositionInformation);
        }
        v114 = v330;
        *v330 = FileHandle;
        v37 = v328;
        v36 = (__int64 *)v326;
        v50 = SourceString;
        goto LABEL_986;
      }
      goto LABEL_349;
    }
LABEL_111:
    v37 = v328;
    goto LABEL_983;
  }
LABEL_349:
  v115 = v422;
  *v422 = 0;
  i = 0;
  memset_0(v499, 0, 0x218uLL);
  memset_0(v501, 0, 0x218uLL);
  v325 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v501, 0x218u, FileFsAttributeInformation);
  if ( v325 >= 0 )
    *v115 = v501[0];
  v325 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v482, 0x28u, FileBasicInformation);
  v116 = i;
  if ( v325 >= 0 )
    v116 = v483;
  i = v116;
  v100 = NtQueryVolumeInformationFile(*v328, &IoStatusBlock, v499, 0x218u, FileFsAttributeInformation);
  v325 = v100;
  if ( v100 < 0 )
    goto LABEL_284;
  v419 = 1;
  if ( (v499[0] & 8) != 0 )
  {
    if ( a16 )
    {
      v420 = 0;
      if ( !(unsigned int)BasepCopySecurityInformation(
                            (__int64)Str,
                            *v328,
                            v403,
                            (__int64)SourceString,
                            FileHandle,
                            v57,
                            a16,
                            v323,
                            *v115,
                            &v420,
                            0) )
      {
        if ( v420 )
        {
          BaseMarkFileForDelete(FileHandle);
          if ( v323 )
          {
            v117 = *(_DWORD **)(v323 + 112);
            if ( v117 )
              *v117 = 1;
          }
        }
        goto LABEL_193;
      }
    }
  }
  v118 = v349;
  v119 = (unsigned int)*v349;
  if ( (v119 & 0x10) == 0 )
  {
    if ( EnableFeatureServicing_43969648 == 1 )
    {
      v125 = 1;
    }
    else if ( EnableFeatureServicing_43969648 )
    {
      v125 = (unsigned __int8)FeatureServicing_43969648_EnableKey(v119);
      LODWORD(v119) = *v118;
    }
    else
    {
      v125 = 0;
    }
    if ( v125 )
      v45 &= ~0x10000000u;
    EaListLength = v45;
    FileInformationClass = v57;
    v50 = SourceString;
    v37 = v328;
    v334 = BasepCopyEncryptionIfNeeded(
             (__int64)*v328,
             (__int64)SourceString,
             &FileHandle,
             &ObjectAttributes,
             FileInformationClass,
             ShareAccess,
             EaListLength,
             v29,
             v108,
             &i,
             *v115,
             v119,
             SHIDWORD(v356),
             (__int64)lpMem,
             v378,
             &v323,
             v70,
             &pRelatedActivityId);
    if ( v334 )
      goto LABEL_386;
LABEL_73:
    v36 = (__int64 *)v326;
    goto LABEL_985;
  }
  v413 = 0;
  v120 = (i & 0x800) != 0;
  v404 = v120;
  EventA = CreateEventA(0LL, 0, 0, 0LL);
  v122 = 0;
  v413 = 0;
  while ( v122 < 2 )
  {
    if ( v120 )
    {
      v120 = 0;
      v404 = 0;
      v123 = BasepCopyCompression(*v328, FileHandle, v29, (unsigned int)i, *v422, *v349, EventA, &v323);
    }
    else
    {
      v120 = 1;
      v404 = 1;
      if ( EnableFeatureServicing_43969648 == 1 )
      {
        v124 = 1;
      }
      else if ( EnableFeatureServicing_43969648 )
      {
        v124 = (unsigned __int8)FeatureServicing_43969648_EnableKey(0LL);
      }
      else
      {
        v124 = 0;
      }
      v322 = *v349;
      EaLength = *v422;
      if ( v124 )
        v123 = BasepCopyEncryptionIfNeeded(
                 (__int64)*v328,
                 (__int64)SourceString,
                 &FileHandle,
                 &ObjectAttributes,
                 v57,
                 ShareAccess,
                 v45 & 0xEFFFFFFF,
                 v29,
                 v108,
                 &i,
                 EaLength,
                 v322,
                 SHIDWORD(v356),
                 (__int64)lpMem,
                 v378,
                 &v323,
                 v336,
                 &pRelatedActivityId);
      else
        v123 = BasepCopyEncryptionIfNeeded(
                 (__int64)*v328,
                 (__int64)SourceString,
                 &FileHandle,
                 &ObjectAttributes,
                 v57,
                 ShareAccess,
                 v45,
                 v29,
                 v108,
                 &i,
                 EaLength,
                 v322,
                 SHIDWORD(v356),
                 (__int64)lpMem,
                 v378,
                 &v323,
                 v336,
                 &pRelatedActivityId);
    }
    v334 = v123;
    if ( !v123 )
    {
      CloseHandle(EventA);
      goto LABEL_111;
    }
    v413 = ++v122;
  }
  CloseHandle(EventA);
  v115 = v422;
  v37 = v328;
LABEL_386:
  v126 = CreateEventA(0LL, 0, 0, 0LL);
  BasepCopyIntegrity(*v37, FileHandle, v29, i, *v115, v126);
  CloseHandle(v126);
  v127 = v29 & 0x10;
  if ( (v29 & 0x10) == 0 || (*v349 & 0x200) == 0 )
  {
    v39 = v354;
    goto LABEL_407;
  }
  v128 = 4096;
  v436 = 4096;
  while ( 2 )
  {
    v129 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v128);
    v130 = v129;
    if ( !v129 )
    {
      BaseSetLastNTError(-1073741801);
      goto LABEL_983;
    }
    v131 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v129, v128, FileStreamInformation);
    v325 = v131;
    if ( v131 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v130);
      v128 *= 2;
      v436 = v128;
      goto LABEL_394;
    }
    if ( !IoStatusBlock.Information )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v130);
LABEL_394:
      v131 = v325;
      v130 = 0LL;
    }
    if ( v131 == -2147483643 || v131 == -1073741789 )
      continue;
    break;
  }
  if ( !v130 )
    goto LABEL_403;
  v132 = v130;
  v456 = v130;
  while ( 2 )
  {
    v457[0] = *((_WORD *)v132 + 2);
    v457[1] = v457[0];
    v458 = v132 + 6;
    v465.Length = 48;
    v465.RootDirectory = FileHandle;
    v465.Attributes = 64;
    v465.ObjectName = (PUNICODE_STRING)v457;
    *(_OWORD *)&v465.SecurityDescriptor = 0LL;
    v325 = NtCreateFile(&Handle, 0x110000u, &v465, &v385, 0LL, 0, 7u, 1u, 0x1020u, 0LL, 0);
    if ( v325 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v130);
      BaseMarkFileForDelete(FileHandle);
      BaseSetLastNTError(v325);
      goto LABEL_193;
    }
    NtClose(Handle);
    if ( *v132 )
    {
      v132 = (unsigned int *)((char *)v132 + *v132);
      v456 = v132;
      continue;
    }
    break;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v130);
LABEL_403:
  v39 = v367;
  v29 = v369;
  v340 = v379;
LABEL_407:
  if ( v29 != i && v127 )
  {
    v133 = v387 & 0xFFFF0000;
    goto LABEL_412;
  }
  v133 = v29 & 0xFFFF0000;
  if ( (v29 & 0xFFFF0000) != 0 && v133 != (i & 0xFFFF0000) )
  {
LABEL_412:
    if ( v127 )
      v134 = v29 | i;
    else
      v134 = v133 | i;
    for ( i = v134; ; i &= ~0x100u )
    {
      memset_0(v482, 0, 0x28uLL);
      v483 = v134;
      v135 = NtSetInformationFile(FileHandle, &IoStatusBlock, v482, 0x28u, FileBasicInformation);
      v325 = v135;
      if ( v135 >= 0 )
        break;
      if ( (i & 0x100) == 0 || !v127 )
      {
        BaseMarkFileForDelete(FileHandle);
        v99 = v135;
        goto LABEL_280;
      }
      v134 = i & 0xFFFFFEFF;
    }
    i = 0;
    v100 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v482, 0x28u, FileBasicInformation);
    v325 = v100;
    if ( v100 >= 0 )
    {
      i = v483;
      goto LABEL_423;
    }
LABEL_284:
    v101 = FileHandle;
LABEL_285:
    BaseMarkFileForDelete(v101);
    v99 = v100;
    goto LABEL_280;
  }
LABEL_423:
  v31 = v349;
LABEL_425:
  if ( (v29 & 0x10) != 0 || (*v31 & 0x100000) != 0 )
  {
    v392 = 1;
    v136 = v323;
    if ( v323 )
    {
      *(_DWORD *)(v323 + 48) = 4;
      *(_DWORD *)(v323 + 20) = 1;
      *(_DWORD *)(v323 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v323 + 64) = 0LL;
      v37 = v328;
      *(_QWORD *)(v323 + 32) = *v328;
      *(_QWORD *)(v323 + 40) = FileHandle;
      v136 = v323;
    }
    else
    {
      v37 = v328;
    }
    if ( !(unsigned int)BasepCopyFileCallback(3u, v136) || BasepIsCopyCancelled(v323) )
    {
      v338 = 0;
      if ( BasepIsCopyCancelled(v323) )
        goto LABEL_434;
    }
    else
    {
      v338 = 1;
    }
    goto LABEL_983;
  }
LABEL_526:
  v157 = v328;
  if ( !v375 || (unsigned int)BasepRemoteFile(*v328) || (unsigned int)BasepRemoteFile(FileHandle) )
  {
    v158 = v340;
  }
  else
  {
    *v31 &= ~2u;
    v158 = 0;
    v340 = 0;
    *(_WORD *)lpBuffer = 19139;
  }
  v147 = hFile;
  if ( hFile || v344 )
  {
    v159 = NtQueryVolumeInformationFile(*v157, &IoStatusBlock, v480, 0x18u, FileFsSizeInformation);
    v325 = v159;
    if ( v159 >= 0 )
    {
      v358 = v481;
      v159 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v480, 0x18u, FileFsSizeInformation);
      v325 = v159;
      if ( v159 >= 0 )
      {
        v160 = v358;
        if ( v481 > v358 )
          v160 = v481;
        v358 = v160;
        goto LABEL_543;
      }
    }
    if ( !v147 && !v158 && (*v349 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle);
    v149 = v159;
LABEL_495:
    BaseSetLastNTError(v149);
    goto LABEL_496;
  }
LABEL_543:
  v161 = 1;
  if ( v344 )
    v161 = v358;
  v375 = v161;
  Information = v161;
  v162 = BasepQueryDeviceCharacteristics(FileHandle, &v374);
  v163 = v328;
  if ( (unsigned int)BasepQueryDeviceCharacteristics(*v328, &v373) )
  {
    v164 = v373;
    if ( (v373 & 0x10) != 0 || (v373 & 0x10000) != 0 )
    {
      if ( v162 )
      {
        v165 = v374;
        if ( (v374 & 0x10) != 0 || (v374 & 0x10000) != 0 )
        {
          if ( ((unsigned __int8)v373 & (unsigned __int8)v374 & 0x10) != 0 )
          {
            v380 = BasepCheckCopyChunkFile(*v163, FileHandle, (BOOL)bAlertable);
            v164 = v373;
            v165 = v374;
          }
          if ( !v380 && (v164 & v165 & 0x10000) != 0 )
          {
            v380 = BasepCsvCheckCopyChunkFile(*v163, FileHandle, bAlertable);
            v166 = v359;
            if ( v380 )
              v166 = 1;
            v359 = v166;
          }
        }
      }
    }
  }
  v403 = v359;
  if ( v39 || v158 && *((_QWORD *)lpBuffer + 5) )
  {
    v167 = (__int64 *)v326;
  }
  else
  {
    v167 = (__int64 *)v326;
    v168 = *(_QWORD *)v326;
    if ( *(_QWORD *)v326 )
    {
      if ( v344 )
        v168 = ~(v358 - 1LL) & (v358 + v168 - 1);
      v366 = v168;
      v325 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v366, 8u, FileEndOfFileInformation);
      if ( v325 == -1073741697 )
      {
        if ( !v364 )
        {
          BaseSetLastNTError(-1073741697);
          if ( (*v349 & 0x4000) == 0 )
            BaseMarkFileForDelete(FileHandle);
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
          v37 = v163;
          v36 = v167;
          goto LABEL_498;
        }
        v39 = 1;
        v367 = 1;
        v325 = 0;
      }
    }
  }
  v169 = v349;
  if ( (*v349 & 0x4000) != 0 )
    v170 = *((_QWORD *)lpBuffer + 5);
  else
    v170 = 0LL;
  *(_QWORD *)DistanceToMoveHigh = v170;
  v392 = 1;
  if ( v323 )
  {
    *(_DWORD *)(v323 + 20) = 1;
    *(_DWORD *)(v323 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v323 + 56) = *v167;
    *(_QWORD *)(v323 + 64) = *(_QWORD *)DistanceToMoveHigh;
    *(_QWORD *)(v323 + 32) = *v163;
    *(_QWORD *)(v323 + 40) = FileHandle;
    if ( !(unsigned int)BasepCopyFileCallback(3u, v323) || BasepIsCopyCancelled(v323) )
    {
      if ( BasepIsCopyCancelled(v323) )
      {
        v171 = FileHandle;
        if ( v147 )
          v171 = v147;
        BaseMarkFileForDelete(v171);
      }
      BaseSetLastNTError(-1073741248);
      v37 = v163;
      goto LABEL_582;
    }
  }
  if ( !*v167 )
  {
    v338 = 1;
    v37 = v163;
    goto LABEL_497;
  }
  v172 = 0;
  if ( v158 || (*v169 & 0x4000) != 0 )
  {
    v173 = (LONG *)((char *)lpBuffer + 44);
    SetFilePointer(*v163, *((_DWORD *)lpBuffer + 10), (PLONG)lpBuffer + 11, 0);
    v174 = v173;
    v175 = lpBuffer;
    SetFilePointer(FileHandle, *((_DWORD *)lpBuffer + 10), v174, 0);
    *(_QWORD *)DistanceToMoveHigh = v175[5];
    v172 = 0;
  }
  if ( v415 )
  {
    BasepRemoteFile(FileHandle);
    BasepRemoteFile(*v163);
    v176 = PrivCopyOffloadCapable(*v163, FileHandle, (__int64)&v386);
    v368 &= -(v176 != 0);
    v172 = 0;
  }
  if ( v364 && v39 )
  {
    v368 = 0;
    v380 = 0;
  }
  v177 = *v163;
  if ( v158 )
  {
    v37 = v163;
    v190 = BasepRemoteFile(v177);
    v183 = v383;
    if ( v190 )
    {
      v189 = 61440;
      *v383 = 61440;
    }
    else
    {
      v189 = *v383;
    }
  }
  else
  {
    v435 = 0;
    v178 = BasepRemoteFile(v177);
    v179 = BasepRemoteFile(FileHandle);
    if ( v178 && (unsigned int)BasepRemoteIsSMBv1(*v328) || v179 && (unsigned int)BasepRemoteIsSMBv1(FileHandle) )
    {
      v172 = 1;
      v435 = 1;
    }
    if ( (_DWORD)v356 )
      BasepCopyGetSMBCAChunkInfo(v383, &v339);
    else
      BasepCopyGetChunkInfo(v383, &v339);
    v180 = *v383;
    if ( !*v383 )
    {
      BasepCopyAdjustChunkSize(v172, v356, v344, *(_QWORD *)v326, (__int64)&NumberOfBytesTransferred);
      v181 = NumberOfBytesTransferred;
      *v383 = NumberOfBytesTransferred;
      v180 = v181;
    }
    LODWORD(v182) = v339;
    if ( !v339 )
    {
      if ( v172 )
      {
        LODWORD(v182) = 16;
        goto LABEL_615;
      }
      if ( (_DWORD)v356 && v180 >= 0x800000 || v180 >= 0x2000000 )
      {
        LODWORD(v182) = 2;
      }
      else
      {
        if ( *(_QWORD *)v326 <= (__int64)(7 * v180) )
        {
          v182 = (v180 + *(_QWORD *)v326 - 1LL) / v180;
          v339 = v182;
          goto LABEL_616;
        }
        LODWORD(v182) = 8;
      }
LABEL_615:
      v339 = v182;
    }
LABEL_616:
    if ( !v344 && !v178 && !v179 || v364 && v39 )
    {
      LODWORD(v182) = 1;
      v339 = 1;
    }
    v183 = v383;
    *v383 = -v161 & (v161 + *v383 - 1);
    v184 = 0;
    v353 = 0;
    while ( v184 < 3 )
    {
      v185 = &v506 + 2 * v184;
      v185[1] = (__int64)v185;
      *v185 = (__int64)v185;
      v353 = ++v184;
    }
    v393 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData | 8, 80LL * (unsigned int)v182);
    if ( !v393 )
    {
LABEL_626:
      v147 = hFile;
      if ( !hFile && (*v169 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      v149 = -1073741801;
      goto LABEL_495;
    }
    for ( j = 0; ; ++j )
    {
      v353 = j;
      if ( j >= v339 )
        break;
      v332 = (char *)v393 + 80 * j;
      *((_QWORD *)v332 + 9) = CreateEventA(0LL, 1, 0, 0LL);
      if ( !*((_QWORD *)v332 + 9) )
        goto LABEL_626;
      *((_DWORD *)v332 + 5) = j;
      *((_QWORD *)v332 + 3) = *(_QWORD *)DistanceToMoveHigh + j * *v183;
      *((_DWORD *)v332 + 10) = *v183;
      *((_DWORD *)v332 + 4) = 0;
      v187 = v332;
      v188 = (char **)v507;
      if ( *(__int64 **)v507 != &v506 )
        __fastfail(3u);
      *(_QWORD *)v332 = &v506;
      *((_QWORD *)v187 + 1) = v188;
      *v188 = v187;
      v507 = v187;
    }
    v189 = v339 * *v183;
    v147 = hFile;
    v37 = v328;
  }
  v395 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v189);
  if ( !v395 )
  {
    if ( !v147 && !v158 && (*v169 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle);
    BaseSetLastNTError(-1073741801);
    goto LABEL_497;
  }
  if ( v323 )
    *(_QWORD *)(v323 + 96) = *(_QWORD *)DistanceToMoveHigh / (__int64)*v183;
  v191 = v380;
  if ( !v380 && !v368 )
    goto LABEL_740;
  ApcContext.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !ApcContext.hEvent )
  {
    if ( !v147 && !v340 && (*v169 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle);
    BaseSetLastNTError(-1073741801);
    goto LABEL_582;
  }
  if ( !v368 )
  {
LABEL_740:
    v36 = (__int64 *)v326;
    goto LABEL_741;
  }
  v36 = (__int64 *)v326;
  v192 = *(_QWORD *)v326;
  if ( *(_QWORD *)v326 >= *(__int64 *)DistanceToMoveHigh )
  {
    v193 = *(_QWORD *)DistanceToMoveHigh;
    v194 = 0;
    v399 = 0;
    if ( v192 == *(_QWORD *)DistanceToMoveHigh )
      goto LABEL_659;
    if ( v323 )
    {
      *(_DWORD *)(v323 + 20) = 1;
      *(_DWORD *)(v323 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v323 + 32) = *v37;
      *(_QWORD *)(v323 + 40) = FileHandle;
      v192 = *v36;
    }
    v195 = v384;
    while ( 2 )
    {
      InputBuffer[0] = 32LL;
      InputBuffer[1] = 0LL;
      InputBuffer[2] = v193;
      InputBuffer[3] = (v192 - *(_QWORD *)DistanceToMoveHigh + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
      Status = NtFsControlFile(
                 *v37,
                 ApcContext.hEvent,
                 0LL,
                 &ApcContext,
                 &v385,
                 0x94264u,
                 InputBuffer,
                 0x20u,
                 &OutputBuffer,
                 0x210u);
      v325 = Status;
      if ( Status == 259 )
        WaitForSingleObject(ApcContext.hEvent, 0xFFFFFFFF);
      if ( Status >= 0 )
        Status = v385.Status;
      v325 = Status;
      PrivCopyOffloadStatus(1LL, (unsigned int)Status, v386);
      if ( Status < 0 || OutputBuffer != 528 )
      {
        v399 = 1;
        goto LABEL_734;
      }
      v197 = v504;
      if ( !v504 )
        goto LABEL_659;
      v198 = 1;
LABEL_672:
      v199 = *(_QWORD *)DistanceToMoveHigh;
      *(_QWORD *)InputBufferLength = 544LL;
      v495 = *(_QWORD *)DistanceToMoveHigh;
      v200 = v197 - *(_QWORD *)DistanceToMoveHigh + v193;
      v496 = v200;
      if ( v200 > 0x10000000 )
        v200 = 0x10000000LL;
      v496 = v200;
      v497 = *(_QWORD *)DistanceToMoveHigh - v193;
      v201 = &v498;
      v202 = &v505;
      v203 = 4LL;
      do
      {
        *(_OWORD *)v201 = *(_OWORD *)v202;
        *((_OWORD *)v201 + 1) = *((_OWORD *)v202 + 1);
        *((_OWORD *)v201 + 2) = *((_OWORD *)v202 + 2);
        *((_OWORD *)v201 + 3) = *((_OWORD *)v202 + 3);
        *((_OWORD *)v201 + 4) = *((_OWORD *)v202 + 4);
        *((_OWORD *)v201 + 5) = *((_OWORD *)v202 + 5);
        *((_OWORD *)v201 + 6) = *((_OWORD *)v202 + 6);
        v201 += 128;
        *((_OWORD *)v201 - 1) = *((_OWORD *)v202 + 7);
        v202 += 128;
        --v203;
      }
      while ( v203 );
      if ( v323 )
      {
        *(_DWORD *)(v323 + 48) = 3;
        *(_QWORD *)(v323 + 64) = *(_QWORD *)DistanceToMoveHigh;
        *(_QWORD *)(v323 + 72) = v496;
        *(_QWORD *)(v323 + 80) = *(_QWORD *)(v323 + 96);
        *(_DWORD *)(v323 + 88) |= 1u;
        v204 = *v36 - v199;
        if ( *(_QWORD *)(v323 + 72) > v204 )
          *(_QWORD *)(v323 + 72) = v204;
        if ( v357 && !(unsigned int)BasepCopyFileCallback(1u, v323) || BasepIsCopyCancelled(v323) )
        {
          IsCopyCancelled = BasepIsCopyCancelled(v323);
          v147 = hFile;
          if ( IsCopyCancelled && !hFile )
            BaseMarkFileForDelete(FileHandle);
          goto LABEL_711;
        }
        v357 = 0;
      }
      v205 = NtFsControlFile(
               FileHandle,
               ApcContext.hEvent,
               0LL,
               &ApcContext,
               &v385,
               0x98268u,
               InputBufferLength,
               InputBufferLength[0],
               v478,
               0x10u);
      v325 = v205;
      if ( v205 == 259 )
        WaitForSingleObject(ApcContext.hEvent, 0xFFFFFFFF);
      if ( v205 >= 0 )
        v205 = v385.Status;
      v325 = v205;
      PrivCopyOffloadStatus(2LL, (unsigned int)v205, v386);
      if ( v205 < 0 )
      {
        v194 = v198;
        v399 = v198;
        if ( v198 && v205 == -1073740699 && !*(_QWORD *)DistanceToMoveHigh )
          PrivCopyOffloadStatus(2LL, 3221226596LL, v386);
LABEL_723:
        v36 = (__int64 *)v326;
        if ( !v194 )
        {
          v193 = *(_QWORD *)DistanceToMoveHigh;
          v192 = *(_QWORD *)v326;
          if ( *(_QWORD *)DistanceToMoveHigh < *(_QWORD *)v326 )
          {
            v37 = v328;
            continue;
          }
          if ( *(__int64 *)DistanceToMoveHigh < *(_QWORD *)v326
            || !v344
            || (v366 = *(_QWORD *)v326,
                v216 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v366, 8u, FileEndOfFileInformation),
                v325 = v216,
                v216 >= 0) )
          {
            v217 = *(_QWORD *)DistanceToMoveHigh;
            if ( *(__int64 *)DistanceToMoveHigh > *v36 )
              v217 = *v36;
            *(_QWORD *)DistanceToMoveHigh = v217;
            v338 = 1;
            v37 = v328;
            goto LABEL_984;
          }
          BaseSetLastNTError(v216);
          v338 = 0;
LABEL_737:
          if ( v386 )
          {
            PrivCopyOffloadStatus(3LL, 0LL, v386);
            v386 = 0LL;
          }
          v384 = 0;
          v37 = v328;
          SetFilePointer(*v328, DistanceToMoveHigh[0], &DistanceToMoveHigh[1], 0);
          SetFilePointer(FileHandle, DistanceToMoveHigh[0], &DistanceToMoveHigh[1], 0);
          v338 = 0;
          goto LABEL_741;
        }
LABEL_734:
        if ( v323 )
          *(_DWORD *)(v323 + 88) &= ~1u;
        v325 = 0;
        goto LABEL_737;
      }
      break;
    }
    v198 = 0;
    v206 = *(_QWORD *)DistanceToMoveHigh + v479;
    *(_QWORD *)DistanceToMoveHigh += v479;
    v384 = ++v195;
    if ( v340 )
    {
      if ( (v195 & 3) == 0 && v206 || (v36 = (__int64 *)v326, v206 == *(_QWORD *)v326) )
      {
        v207 = FileHandle;
        if ( hFile )
          v207 = hFile;
        v98 = NtFlushBuffersFile(v207, &IoStatusBlock);
        v325 = v98;
        if ( v98 < 0 )
          goto LABEL_279;
        v208 = *(_QWORD *)DistanceToMoveHigh;
        *(_QWORD *)lDistanceToMove = *(_QWORD *)DistanceToMoveHigh;
        if ( *(__int64 *)DistanceToMoveHigh > *(_QWORD *)v326 )
          v208 = *(_QWORD *)v326;
        *(_QWORD *)lDistanceToMove = v208;
        SetFilePointer(v207, 0, 0LL, 0);
        v209 = lpBuffer;
        *((_QWORD *)lpBuffer + 5) = *(_QWORD *)lDistanceToMove;
        v210 = BasepChecksum(v209, 26LL);
        v211 = lpBuffer;
        *((_DWORD *)lpBuffer + 13) = v210;
        v334 = WriteFile(v207, v211, 0x38u, &NumberOfBytesWritten, 0LL);
        if ( !v334 || NumberOfBytesWritten != 56 )
          goto LABEL_111;
        v98 = NtFlushBuffersFile(v207, &IoStatusBlock);
        v325 = v98;
        if ( v98 < 0 )
          goto LABEL_279;
        SetFilePointer(v207, lDistanceToMove[0], &lDistanceToMove[1], 0);
        goto LABEL_701;
      }
    }
    else
    {
LABEL_701:
      v36 = (__int64 *)v326;
    }
    if ( v323 )
    {
      *(_DWORD *)(v323 + 48) = 4;
      *(_QWORD *)(v323 + 8) += v479;
      *(_QWORD *)(v323 + 64) = *(_QWORD *)DistanceToMoveHigh;
      *(_QWORD *)(v323 + 72) = v479;
      v212 = *v36 - v199;
      v213 = v323;
      if ( *(_QWORD *)(v323 + 72) > v212 )
      {
        *(_QWORD *)(v323 + 72) = v212;
        v213 = v323;
      }
      if ( !(unsigned int)BasepCopyFileCallback(2u, v213) || BasepIsCopyCancelled(v323) )
      {
        v215 = BasepIsCopyCancelled(v323);
        v147 = hFile;
        if ( v215 && !hFile )
          BaseMarkFileForDelete(FileHandle);
        BaseSetLastNTError(-1073741248);
        v37 = v328;
        v50 = SourceString;
        v114 = v330;
        if ( *(__int64 *)DistanceToMoveHigh > *v36 )
          *(_QWORD *)DistanceToMoveHigh = *v36;
        goto LABEL_987;
      }
      ++*(_QWORD *)(v323 + 96);
      v357 = 1;
    }
    v197 = v504;
    if ( *(_QWORD *)DistanceToMoveHigh - v193 >= v504 )
      goto LABEL_723;
    goto LABEL_672;
  }
LABEL_741:
  v218 = 0;
  if ( !v191 )
    goto LABEL_800;
  v219 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1B8uLL);
  v220 = v219;
  v437 = v219;
  if ( !v219 )
  {
    v221 = -1073741801;
    goto LABEL_744;
  }
  memset_0(v219, 0, 0x1B8uLL);
  *(_OWORD *)v220 = *(_OWORD *)bAlertable;
  *((_QWORD *)v220 + 2) = v485;
  v222 = 0x1000000;
  v401 = 0x1000000;
  v218 = 0;
  OverlappedResult = v334;
  v224 = v417;
  v225 = v375;
  v226 = v340;
  while ( 2 )
  {
    while ( 2 )
    {
      v227 = (_QWORD *)v326;
LABEL_747:
      v228 = *v227 - *(_QWORD *)DistanceToMoveHigh;
      if ( v228 <= v222 )
      {
        NumberOfBytesTransferred = v228;
        if ( v344 )
        {
          LODWORD(v228) = v228 & -v225;
          NumberOfBytesTransferred = v228;
        }
      }
      else
      {
        LODWORD(v228) = v222;
        NumberOfBytesTransferred = v222;
      }
      if ( !(_DWORD)v228 )
        goto LABEL_795;
      v220[6] = 0;
      v229 = NumberOfBytesTransferred;
      v433 = NumberOfBytesTransferred;
      while ( v229 )
      {
        v230 = 0x100000;
        if ( v229 < 0x100000 )
          v230 = v229;
        v220[6 * v220[6] + 12] = v230;
        v231 = *(_QWORD *)DistanceToMoveHigh + (unsigned int)(v220[6] << 20);
        *(_QWORD *)&v220[6 * v220[6] + 8] = v231;
        *(_QWORD *)&v220[6 * v220[6] + 10] = v231;
        v232 = (unsigned int)v220[6];
        v229 -= v220[6 * v232 + 12];
        v433 = v229;
        v220[6] = v232 + 1;
      }
      if ( v323 )
      {
        *(_DWORD *)(v323 + 48) = 5;
        v36 = (__int64 *)v326;
        *(_QWORD *)(v323 + 56) = *(_QWORD *)v326;
        *(_QWORD *)(v323 + 64) = *(_QWORD *)DistanceToMoveHigh;
        *(_DWORD *)(v323 + 20) = 1;
        *(_DWORD *)(v323 + 24) = 1235;
        *(_QWORD *)(v323 + 32) = *v328;
        *(_QWORD *)(v323 + 40) = FileHandle;
        *(_QWORD *)(v323 + 72) = NumberOfBytesTransferred;
        *(_QWORD *)(v323 + 80) = *(_QWORD *)(v323 + 96);
        if ( v357 && !(unsigned int)BasepCopyFileCallback(1u, v323) || BasepIsCopyCancelled(v323) )
        {
          v233 = BasepIsCopyCancelled(v323);
          v147 = hFile;
          if ( v233 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          v334 = 0;
LABEL_711:
          BaseSetLastNTError(-1073741248);
          v37 = v328;
          goto LABEL_583;
        }
        v357 = 0;
      }
      OverlappedResult = DeviceIoControl(
                           FileHandle,
                           v347 != 0 ? 1328152 : 1344540,
                           v220,
                           24 * v220[6] + 32,
                           &OutBuffer,
                           0xCu,
                           &BytesReturned,
                           &ApcContext);
      v334 = OverlappedResult;
      if ( !OverlappedResult && GetLastError() == 997 )
      {
        OverlappedResult = GetOverlappedResult(FileHandle, &ApcContext, &BytesReturned, 1);
        v334 = OverlappedResult;
      }
      if ( OverlappedResult )
      {
        v234 = NumberOfBytesTransferred;
        v235 = *(_QWORD *)DistanceToMoveHigh + NumberOfBytesTransferred;
        *(_QWORD *)DistanceToMoveHigh = v235;
        v384 = ++v218;
        if ( v226 )
        {
          if ( (v218 & 3) != 0 || !v235 )
          {
            v227 = (_QWORD *)v326;
            if ( v235 != *(_QWORD *)v326 )
            {
LABEL_787:
              v222 = v363;
              if ( v323 )
              {
                *(_QWORD *)(v323 + 8) += v234;
                *(_QWORD *)(v323 + 56) = *v227;
                *(_QWORD *)(v323 + 64) = *(_QWORD *)DistanceToMoveHigh;
                *(_DWORD *)(v323 + 20) = 1;
                *(_DWORD *)(v323 + 24) = 1235;
                *(_QWORD *)(v323 + 32) = *v328;
                *(_QWORD *)(v323 + 40) = FileHandle;
                *(_QWORD *)(v323 + 72) = NumberOfBytesTransferred;
                if ( (unsigned int)BasepCopyFileCallback(2u, v323) && !BasepIsCopyCancelled(v323) )
                {
                  ++*(_QWORD *)(v323 + 96);
                  v357 = 1;
                  v222 = v363;
                  continue;
                }
                v238 = BasepIsCopyCancelled(v323);
                v147 = hFile;
                if ( v238 && !hFile )
                  BaseMarkFileForDelete(FileHandle);
                BaseSetLastNTError(-1073741248);
                v37 = v328;
LABEL_582:
                v36 = (__int64 *)v326;
                goto LABEL_583;
              }
              goto LABEL_747;
            }
          }
          v236 = FileHandle;
          if ( hFile )
            v236 = hFile;
          v98 = NtFlushBuffersFile(v236, &IoStatusBlock);
          v325 = v98;
          if ( v98 < 0 )
            goto LABEL_279;
          *(_QWORD *)v445 = *(_QWORD *)DistanceToMoveHigh;
          SetFilePointer(v236, 0, 0LL, 0);
          v237 = lpBuffer;
          *((_QWORD *)lpBuffer + 5) = *(_QWORD *)DistanceToMoveHigh;
          v237[13] = BasepChecksum(v237, 26LL);
          OverlappedResult = WriteFile(v236, v237, 0x38u, &v432, 0LL);
          v334 = OverlappedResult;
          if ( !OverlappedResult || v432 != 56 )
          {
            v147 = hFile;
            goto LABEL_496;
          }
          v98 = NtFlushBuffersFile(v236, &IoStatusBlock);
          v325 = v98;
          if ( v98 < 0 )
            goto LABEL_279;
          SetFilePointer(v236, v445[0], &v445[1], 0);
          v234 = NumberOfBytesTransferred;
        }
        v227 = (_QWORD *)v326;
        goto LABEL_787;
      }
      break;
    }
    if ( GetLastError() == 87 && !v224 && (unsigned int)(HIDWORD(OutBuffer) - 0x10000) <= 0xF0000 )
    {
      v222 = HIDWORD(OutBuffer);
      v363 = HIDWORD(OutBuffer);
      v401 = HIDWORD(OutBuffer);
      v224 = 1;
      v417 = 1;
      continue;
    }
    break;
  }
LABEL_795:
  v239 = v403;
  v37 = v328;
  if ( v403 )
    BasepCsvEnableDirectIO(*v328, FileHandle);
  if ( OverlappedResult )
  {
    v36 = (__int64 *)v326;
    if ( *(_QWORD *)v326 != *(_QWORD *)DistanceToMoveHigh )
      goto LABEL_799;
LABEL_659:
    v338 = 1;
    goto LABEL_984;
  }
  if ( v218 && !v239 )
  {
    v147 = hFile;
    if ( !hFile )
    {
      if ( GetLastError() == 1112 || v226 || (*v349 & 0x4000) != 0 )
LABEL_496:
        v37 = v328;
      else
        BaseMarkFileForDelete(FileHandle);
    }
LABEL_497:
    v36 = (__int64 *)v326;
LABEL_498:
    v50 = SourceString;
    v114 = v330;
    goto LABEL_987;
  }
LABEL_799:
  SetFilePointer(*v37, DistanceToMoveHigh[0], &DistanceToMoveHigh[1], 0);
  SetFilePointer(FileHandle, DistanceToMoveHigh[0], &DistanceToMoveHigh[1], 0);
LABEL_800:
  v240 = v340;
  v241 = 0;
  if ( !v340 )
  {
    v242 = 0;
    v243 = v383;
    while ( 1 )
    {
      v353 = v242;
      if ( v242 >= v339 )
        break;
      v332 = (char *)v393 + 80 * v242;
      *((_DWORD *)v332 + 5) = v242;
      *((_QWORD *)v332 + 3) = *(_QWORD *)DistanceToMoveHigh + v242 * *v243;
      *((_DWORD *)v332 + 10) = *v243;
      ++v242;
    }
  }
  if ( v323 && *(_QWORD *)(v323 + 128) )
  {
    v449 = v37;
    v450 = *(_QWORD *)(v323 + 136);
    v451 = FileHandle;
    v244 = CreateThreadpoolWait(BasepCopyFileCancelEventCallback, &CriticalSection, 0LL);
    Wait = v244;
    if ( !v244 )
      goto LABEL_983;
    TpSetWait(v244, *(HANDLE *)(v323 + 128), 0LL);
  }
  if ( v240 )
  {
LABEL_937:
    RtlEnterCriticalSection(&CriticalSection);
    v341 = 10801;
    v289 = *v383;
    v401 = *v383;
    if ( v323 )
    {
      *(_DWORD *)(v323 + 48) = 3;
      v36 = (__int64 *)v326;
      *(_QWORD *)(v323 + 56) = *(_QWORD *)v326;
      *(_QWORD *)(v323 + 64) = *(_QWORD *)DistanceToMoveHigh;
      *(_DWORD *)(v323 + 20) = 1;
      *(_DWORD *)(v323 + 24) = 1235;
      *(_QWORD *)(v323 + 32) = *v37;
      *(_QWORD *)(v323 + 40) = FileHandle;
      *(_QWORD *)(v323 + 72) = NumberOfBytesTransferred;
      if ( !(unsigned int)BasepCopyFileCallback(1u, v323) || BasepIsCopyCancelled(v323) )
      {
        v290 = BasepIsCopyCancelled(v323);
        v147 = hFile;
        if ( v290 && !hFile )
          BaseMarkFileForDelete(FileHandle);
        if ( *(_DWORD *)(v323 + 104) )
          *(_DWORD *)(v323 + 104) = 0;
        v334 = 0;
        goto LABEL_946;
      }
    }
    v291 = v289;
    v292 = v395;
    ready = ReadFile(*v37, (LPVOID)v395, v291, &NumberOfBytesTransferred, 0LL);
    v334 = ready;
    v341 = 0;
    RtlLeaveCriticalSection(&CriticalSection);
    if ( !ready )
      goto LABEL_932;
    if ( !NumberOfBytesTransferred )
      goto LABEL_931;
    if ( v323 )
      *(_DWORD *)(v323 + 48) = 4;
    v36 = (__int64 *)v326;
    while ( 1 )
    {
      v418 = 0;
      if ( WriteFile(FileHandle, v292, NumberOfBytesTransferred, &v418, 0LL) )
      {
        if ( v418 == NumberOfBytesTransferred )
        {
          v294 = *(_QWORD *)DistanceToMoveHigh + NumberOfBytesTransferred;
          *(_QWORD *)DistanceToMoveHigh = v294;
          v384 = ++v218;
          if ( (v218 & 3) == 0 && v294 || v294 == *v36 )
          {
            v295 = FileHandle;
            if ( hFile )
              v295 = hFile;
            v296 = NtFlushBuffersFile(v295, &IoStatusBlock);
            v325 = v296;
            if ( v296 >= 0 )
            {
              *(_QWORD *)v447 = *(_QWORD *)DistanceToMoveHigh;
              SetFilePointer(v295, 0, 0LL, 0);
              v297 = lpBuffer;
              *((_QWORD *)lpBuffer + 5) = *(_QWORD *)DistanceToMoveHigh;
              v297[13] = BasepChecksum(v297, 26LL);
              v334 = WriteFile(v295, v297, 0x38u, &v440, 0LL);
              if ( !v334 || v440 != 56 )
                goto LABEL_984;
              v296 = NtFlushBuffersFile(v295, &IoStatusBlock);
              v325 = v296;
              if ( v296 >= 0 )
              {
                SetFilePointer(v295, v447[0], &v447[1], 0);
                goto LABEL_972;
              }
            }
            v221 = v296;
LABEL_744:
            BaseSetLastNTError(v221);
            goto LABEL_984;
          }
LABEL_972:
          RtlEnterCriticalSection(&CriticalSection);
          v341 = 10991;
          if ( v323 )
          {
            *(_QWORD *)(v323 + 8) += NumberOfBytesTransferred;
            *(_DWORD *)(v323 + 20) = 1;
            *(_DWORD *)(v323 + 24) = RtlNtStatusToDosError(-1073741248);
            *(_QWORD *)(v323 + 56) = *v36;
            *(_QWORD *)(v323 + 64) = *(_QWORD *)DistanceToMoveHigh;
            *(_QWORD *)(v323 + 32) = *v37;
            *(_QWORD *)(v323 + 40) = FileHandle;
            *(_QWORD *)(v323 + 72) = NumberOfBytesTransferred;
            if ( (unsigned int)BasepCopyFileCallback(2u, v323) && !BasepIsCopyCancelled(v323) )
            {
              ++*(_QWORD *)(v323 + 80);
              goto LABEL_976;
            }
            v298 = BasepIsCopyCancelled(v323);
            v147 = hFile;
            if ( v298 && !hFile )
              BaseMarkFileForDelete(FileHandle);
            if ( *(_DWORD *)(v323 + 104) )
              *(_DWORD *)(v323 + 104) = 0;
LABEL_946:
            BaseSetLastNTError(-1073741248);
            v341 = 0;
            RtlLeaveCriticalSection(&CriticalSection);
LABEL_583:
            v50 = SourceString;
            v114 = v330;
            goto LABEL_987;
          }
LABEL_976:
          v341 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          goto LABEL_937;
        }
        v293 = 29;
        RtlSetLastWin32Error(0x1Du);
      }
      else
      {
        v293 = GetLastError();
      }
      if ( v293 != 112
        || !v364
        || !(unsigned int)BasepQueryRetryInLowFreeSpaceMode(
                            v323,
                            4,
                            112,
                            *v36,
                            *(__int64 *)DistanceToMoveHigh,
                            NumberOfBytesTransferred) )
      {
        goto LABEL_984;
      }
      v292 = v395;
    }
  }
  v245 = *v383;
  v359 = v245;
  v401 = v245;
  NumberOfBytesTransferred = 0;
  v400 = 0;
  v246 = 1;
  v334 = 1;
  v247 = v382;
  while ( 2 )
  {
    ready = BasepSelectReadyChunk(&v506, 3LL, &v332);
    v334 = ready;
    if ( !ready )
    {
      v247 = GetLastError();
      v382 = v247;
      if ( v247 == 259 )
      {
        ready = 1;
        v334 = 1;
      }
      break;
    }
    v249 = v332;
    v250 = *((_DWORD *)v332 + 4);
    if ( !v250 )
    {
      v274 = *(_QWORD *)v332;
      v275 = (char **)*((_QWORD *)v332 + 1);
      if ( *(char **)(*(_QWORD *)v332 + 8LL) != v332 || *v275 != v332 )
        __fastfail(3u);
      *v275 = (char *)v274;
      *(_QWORD *)(v274 + 8) = v275;
      RtlEnterCriticalSection(&CriticalSection);
      v341 = 10309;
      if ( v241 || (v276 = *((_QWORD *)v332 + 3), v277 = (_QWORD *)v326, v276 >= *(_QWORD *)v326) )
      {
        v241 = 1;
        v400 = 1;
        goto LABEL_900;
      }
      *((_DWORD *)v332 + 16) = v276;
      *((_DWORD *)v332 + 17) = *((_DWORD *)v332 + 7);
      if ( v323 )
      {
        *(_DWORD *)(v323 + 48) = 3;
        *((_QWORD *)v332 + 4) = (*(_QWORD *)(v323 + 96))++;
        *(_QWORD *)(v323 + 56) = *v277;
        *(_QWORD *)(v323 + 64) = *(_QWORD *)DistanceToMoveHigh;
        *(_DWORD *)(v323 + 20) = 1;
        *(_DWORD *)(v323 + 24) = 1235;
        *(_QWORD *)(v323 + 32) = *v37;
        *(_QWORD *)(v323 + 40) = FileHandle;
        *(_QWORD *)(v323 + 80) = *((_QWORD *)v332 + 4);
        v278 = *v277 - *((_QWORD *)v332 + 3);
        v279 = v245;
        if ( v245 > v278 )
          v279 = v278;
        *(_QWORD *)(v323 + 72) = v279;
        if ( v357 && !(unsigned int)BasepCopyFileCallback(1u, v323) || BasepIsCopyCancelled(v323) )
          goto LABEL_896;
        v357 = 1;
      }
      ready = ReadFile(*v37, (char *)v395 + v245 * *((_DWORD *)v332 + 5), v245, 0LL, (LPOVERLAPPED)(v332 + 48));
      v334 = ready;
      v341 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( !ready )
      {
        v280 = GetLastError();
        v247 = v280;
        v382 = v280;
        if ( v280 == 38 )
        {
LABEL_893:
          ready = 1;
          v334 = 1;
          v241 = 1;
          v400 = 1;
          goto LABEL_894;
        }
        if ( v280 != 997 )
          goto LABEL_894;
        ready = 1;
        v334 = 1;
      }
      *((_DWORD *)v332 + 4) = 1;
      v283 = v332;
      v284 = (char **)v509;
      if ( *(char **)v509 != &v508 )
        __fastfail(3u);
      *(_QWORD *)v332 = &v508;
      *((_QWORD *)v283 + 1) = v284;
      *v284 = v283;
      v509 = v283;
      goto LABEL_873;
    }
    v251 = v250 - 1;
    if ( v251 )
    {
      if ( v251 != 1 )
      {
        v252 = *(_QWORD *)v332;
        v253 = (char **)*((_QWORD *)v332 + 1);
        if ( *(char **)(*(_QWORD *)v332 + 8LL) != v332 || *v253 != v332 )
          __fastfail(3u);
        *v253 = (char *)v252;
        *(_QWORD *)(v252 + 8) = v253;
        ready = 0;
        v334 = 0;
        RtlSetLastWin32Error(0x54Fu);
LABEL_894:
        v256 = v332;
LABEL_895:
        *((_DWORD *)v256 + 4) = 3;
        v281 = v332;
        *((_QWORD *)v332 + 1) = v332;
        *(_QWORD *)v281 = v281;
        goto LABEL_873;
      }
      if ( v323 )
      {
        *(_DWORD *)(v323 + 48) = 4;
        v249 = v332;
      }
      v254 = *(_QWORD *)v249;
      v255 = (char **)*((_QWORD *)v249 + 1);
      if ( *(char **)(*(_QWORD *)v249 + 8LL) != v249 || *v255 != v249 )
        __fastfail(3u);
      *v255 = (char *)v254;
      *(_QWORD *)(v254 + 8) = v255;
      ready = GetOverlappedResult(0LL, (LPOVERLAPPED)(v332 + 48), &NumberOfBytesTransferred, 1);
      v334 = ready;
      v256 = v332;
      if ( !ready )
        goto LABEL_895;
      v257 = *((unsigned int *)v332 + 10);
      if ( NumberOfBytesTransferred <= (unsigned int)v257 )
      {
        *(_QWORD *)DistanceToMoveHigh += NumberOfBytesTransferred;
      }
      else
      {
        NumberOfBytesTransferred = *((_DWORD *)v332 + 10);
        *(_QWORD *)DistanceToMoveHigh += v257;
        v366 = *(_QWORD *)DistanceToMoveHigh;
        v258 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v366, 8u, FileEndOfFileInformation);
        v325 = v258;
        if ( v258 < 0 )
        {
          ready = 0;
          v334 = 0;
          BaseSetLastNTError(v258);
          goto LABEL_894;
        }
      }
      RtlEnterCriticalSection(&CriticalSection);
      v341 = 10650;
      if ( !v323 )
        goto LABEL_840;
      *(_QWORD *)(v323 + 8) += NumberOfBytesTransferred;
      *(_QWORD *)(v323 + 56) = *(_QWORD *)v326;
      *(_QWORD *)(v323 + 64) = *(_QWORD *)DistanceToMoveHigh;
      *(_DWORD *)(v323 + 20) = 1;
      *(_DWORD *)(v323 + 24) = 1235;
      *(_QWORD *)(v323 + 32) = *v37;
      *(_QWORD *)(v323 + 40) = FileHandle;
      *(_QWORD *)(v323 + 80) = *((_QWORD *)v332 + 4);
      *(_QWORD *)(v323 + 72) = NumberOfBytesTransferred;
      if ( (unsigned int)BasepCopyFileCallback(2u, v323) )
      {
        if ( !BasepIsCopyCancelled(v323) )
        {
LABEL_840:
          v341 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          *((_QWORD *)v332 + 3) += v339 * v245;
          *((_DWORD *)v332 + 10) = v245;
          *((_DWORD *)v332 + 4) = 0;
          v259 = v332;
          v260 = (char **)v507;
          if ( *(__int64 **)v507 != &v506 )
            __fastfail(3u);
          *(_QWORD *)v332 = &v506;
          *((_QWORD *)v259 + 1) = v260;
          *v260 = v259;
          v507 = v259;
          goto LABEL_873;
        }
      }
LABEL_896:
      if ( BasepIsCopyCancelled(v323) && !hFile )
        BaseMarkFileForDelete(FileHandle);
      ready = 0;
      v334 = 0;
      BaseSetLastNTError(-1073741248);
LABEL_900:
      *((_DWORD *)v332 + 4) = 3;
      v282 = v332;
      *((_QWORD *)v332 + 1) = v332;
      *(_QWORD *)v282 = v282;
      v341 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      goto LABEL_873;
    }
    if ( v323 )
    {
      *(_DWORD *)(v323 + 48) = 3;
      v249 = v332;
    }
    v261 = *(_QWORD *)v249;
    v262 = (char **)*((_QWORD *)v249 + 1);
    if ( *(char **)(*(_QWORD *)v249 + 8LL) != v249 || *v262 != v249 )
      __fastfail(3u);
    *v262 = (char *)v261;
    *(_QWORD *)(v261 + 8) = v262;
    ready = GetOverlappedResult(0LL, (LPOVERLAPPED)(v332 + 48), &NumberOfBytesTransferred, 1);
    v334 = ready;
    if ( !ready )
    {
      v247 = GetLastError();
      v382 = v247;
      if ( v247 != 38 )
        goto LABEL_894;
      goto LABEL_893;
    }
    v263 = NumberOfBytesTransferred;
    if ( v344 )
      v264 = -v375 & (NumberOfBytesTransferred + Information - 1);
    else
      v264 = NumberOfBytesTransferred;
    if ( v264 > NumberOfBytesTransferred )
    {
      memset_0(
        (char *)v395 + v245 * *((_DWORD *)v332 + 5) + NumberOfBytesTransferred,
        0,
        v264 - NumberOfBytesTransferred);
      v263 = NumberOfBytesTransferred;
    }
    *((_DWORD *)v332 + 10) = v263;
    v265 = v264;
    if ( v391 )
      v265 = 0x100000;
    v430 = v265;
    v266 = *((_QWORD *)v332 + 3);
    v446 = v266;
    v267 = 0;
    v429 = 0;
    while ( 2 )
    {
      if ( v265 > v264 - v267 )
        v265 = v264 - v267;
      v430 = v265;
      *((_DWORD *)v332 + 16) = v266;
      *((_DWORD *)v332 + 17) = HIDWORD(v446);
      ready = WriteFile(
                FileHandle,
                (char *)v395 + v359 * *((_DWORD *)v332 + 5) + v267,
                v265,
                0LL,
                (LPOVERLAPPED)(v332 + 48));
      v334 = ready;
      if ( ready )
      {
LABEL_864:
        v267 += v265;
        v429 = v267;
        v266 += v265;
        v446 = v266;
        if ( v267 >= v264 )
          goto LABEL_865;
        continue;
      }
      break;
    }
    v247 = GetLastError();
    v382 = v247;
    if ( v247 == 997 )
    {
      ready = 1;
      v334 = 1;
      goto LABEL_864;
    }
    *((_DWORD *)v332 + 4) = 3;
    v270 = v332;
    *((_QWORD *)v332 + 1) = v332;
    *(_QWORD *)v270 = v270;
LABEL_865:
    if ( ready )
    {
      if ( v391 )
        *((_QWORD *)v332 + 7) = v267;
      *((_DWORD *)v332 + 4) = 2;
      v268 = v332;
      v269 = (char **)v511;
      if ( *(char **)v511 != &v510 )
        __fastfail(3u);
      *(_QWORD *)v332 = &v510;
      *((_QWORD *)v268 + 1) = v269;
      *v269 = v268;
      v511 = v268;
    }
    v246 = 1;
    v245 = v359;
LABEL_873:
    v37 = v328;
    if ( ready )
      continue;
    break;
  }
  if ( !ready )
  {
    v271 = 0LL;
    v431 = 1;
    v272 = 0;
    v353 = 0;
    while ( v272 < v339 )
    {
      v273 = (char *)v393 + 80 * v272;
      v332 = v273;
      if ( *((_DWORD *)v273 + 4) != 3 )
      {
        v285 = *(_QWORD *)v273;
        v286 = (char **)*((_QWORD *)v273 + 1);
        if ( *(char **)(*(_QWORD *)v273 + 8LL) != v273 || *v286 != v273 )
          __fastfail(3u);
        *v286 = (char *)v285;
        *(_QWORD *)(v285 + 8) = v286;
        if ( (unsigned int)(*((_DWORD *)v332 + 4) - 1) <= 1 )
        {
          if ( GetOverlappedResult(0LL, (LPOVERLAPPED)(v332 + 48), &NumberOfBytesTransferred, 1) )
          {
            if ( v323 && *(_DWORD *)(v323 + 104) && *((_DWORD *)v332 + 4) == 2 && v246 )
            {
              v287 = NumberOfBytesTransferred;
              if ( NumberOfBytesTransferred > *((_DWORD *)v332 + 10) )
                v287 = *((unsigned int *)v332 + 10);
              v271 += v287;
              v460 = v271;
            }
          }
          else
          {
            v246 = 0;
            v431 = 0;
          }
        }
        *((_DWORD *)v332 + 4) = 3;
        v288 = v332;
        *((_QWORD *)v332 + 1) = v332;
        *(_QWORD *)v288 = v288;
      }
      v353 = ++v272;
    }
    if ( v246 )
    {
      *(_QWORD *)DistanceToMoveHigh += v271;
      if ( v323 )
        *(_QWORD *)(v323 + 8) += v271;
    }
  }
  if ( v247 == 1112 || v323 && *(_DWORD *)(v323 + 104) )
  {
LABEL_193:
    v37 = v328;
    goto LABEL_983;
  }
  if ( ready )
    BaseSetLastNTError(0);
  v37 = v328;
  v240 = v340;
LABEL_931:
  if ( ready )
  {
    v338 = 1;
  }
  else
  {
LABEL_932:
    if ( !hFile && !v240 && (*v349 & 0x4000) == 0 )
LABEL_434:
      BaseMarkFileForDelete(FileHandle);
  }
LABEL_983:
  v36 = (__int64 *)v326;
LABEL_984:
  v50 = SourceString;
LABEL_985:
  v114 = v330;
LABEL_986:
  v147 = hFile;
LABEL_987:
  if ( v341 )
    RtlLeaveCriticalSection(&CriticalSection);
  v299 = Wait;
  if ( Wait )
  {
    TpWaitForWait(Wait, 1u);
    TpReleaseWait(v299);
  }
  if ( v323 )
  {
    if ( v392 )
    {
      *(_QWORD *)(v323 + 56) = *v36;
      *(_QWORD *)(v323 + 64) = *(_QWORD *)DistanceToMoveHigh;
      *(_DWORD *)(v323 + 20) = 1;
      *(_DWORD *)(v323 + 24) = 1235;
      *(_QWORD *)(v323 + 32) = *v37;
      *(_QWORD *)(v323 + 40) = FileHandle;
      if ( !(unsigned int)BasepCopyFileCallback(4u, v323) || BasepIsCopyCancelled(v323) )
      {
        if ( v338 )
        {
          if ( BasepIsCopyCancelled(v323) && !v147 )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(-1073741248);
          v338 = 0;
        }
      }
    }
  }
  if ( v323 && *(_DWORD *)(v323 + 104) )
  {
    v338 = 0;
    if ( *(_QWORD *)(v323 + 8) < *(_QWORD *)v323 || BasepIsCopyCancelled(v323) )
    {
      v302 = lpBuffer;
      *((_QWORD *)lpBuffer + 5) = *(_QWORD *)DistanceToMoveHigh;
      *((_DWORD *)v302 + 13) = BasepChecksum(v302, 26LL);
      v366 = *((_QWORD *)v302 + 5);
      NtSetInformationFile(FileHandle, &IoStatusBlock, &v366, 8u, FileEndOfFileInformation);
      v303 = FileHandle;
      if ( v147 )
        v303 = v147;
      if ( (unsigned int)BasepWriteRestartState(v303, v302) )
      {
        v301 = -1073740711;
        goto LABEL_1011;
      }
    }
    else
    {
      v366 = *(_QWORD *)DistanceToMoveHigh;
      v300 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v366, 8u, FileEndOfFileInformation);
      if ( v300 >= 0 )
      {
        v338 = 1;
        *(_DWORD *)(v323 + 104) = 0;
      }
      v301 = v300;
LABEL_1011:
      BaseSetLastNTError(v301);
    }
  }
  if ( FileHandle != (HANDLE)-1LL )
    *v114 = FileHandle;
  if ( v461 )
    *v461 = v344;
  if ( ApcContext.hEvent )
    CloseHandle(ApcContext.hEvent);
  if ( v393 )
  {
    for ( k = 0; k < v339; ++k )
    {
      v332 = (char *)v393 + 80 * k;
      v305 = (void *)*((_QWORD *)v332 + 9);
      if ( v305 )
        CloseHandle(v305);
    }
  }
  if ( v386 )
  {
    PrivCopyOffloadStatus(3LL, 0LL, v386);
    v386 = 0LL;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v437);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v393);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v395);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v425);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree_0(ProcessHeap, 0, lpMem);
    lpMem = 0LL;
  }
  v307 = Str;
  if ( Str == (wchar_t *)v532 )
  {
    v308 = NtCurrentTeb()->StaticUnicodeBuffer;
    v309 = v532;
    v310 = 4LL;
    do
    {
      *(_OWORD *)v308 = *(_OWORD *)v309;
      *((_OWORD *)v308 + 1) = *((_OWORD *)v309 + 1);
      *((_OWORD *)v308 + 2) = *((_OWORD *)v309 + 2);
      *((_OWORD *)v308 + 3) = *((_OWORD *)v309 + 3);
      *((_OWORD *)v308 + 4) = *((_OWORD *)v309 + 4);
      *((_OWORD *)v308 + 5) = *((_OWORD *)v309 + 5);
      *((_OWORD *)v308 + 6) = *((_OWORD *)v309 + 6);
      v308 += 64;
      *((_OWORD *)v308 - 1) = *((_OWORD *)v309 + 7);
      v309 += 128;
      --v310;
    }
    while ( v310 );
    *(_QWORD *)v308 = *(_QWORD *)v309;
    v308[4] = *((_WORD *)v309 + 4);
  }
  RtlDeleteCriticalSection(&CriticalSection);
  if ( v476 )
  {
    v354 = 0;
    v346 = 0;
    v311 = 0LL;
    LastWin32Error = RtlGetLastWin32Error();
    LastNtStatus = RtlGetLastNtStatus();
    if ( v307 )
      v311 = wcsrchr(v307, 0x2Eu);
    if ( !v419 )
    {
      memset_0(v499, 0, 0x218uLL);
      memset_0(v501, 0, 0x218uLL);
      if ( FileHandle != (HANDLE)-1LL )
      {
        NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v501, 0x218u, FileFsAttributeInformation);
        v314 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v492, 0x28u, FileBasicInformation);
        v315 = i;
        if ( v314 >= 0 )
          v315 = v493;
        i = v315;
      }
      if ( v37 && *v37 != (void *)-1LL )
        NtQueryVolumeInformationFile(*v37, &IoStatusBlock, v499, 0x218u, FileFsAttributeInformation);
    }
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      if ( v307 && (v369 & 0x4000) != 0 && !v373 )
        EfsClientGetEncryptedFileVersion(v307, &v354, 0LL);
      if ( v50 && (i & 0x4000) != 0 && (v374 & 0x10) == 0 )
        EfsClientGetEncryptedFileVersion(v50, &v346, 0LL);
    }
    if ( dword_180265188 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_180265188, 0x400000000000uLL) )
    {
      v316 = LastWin32Error;
      if ( v338 )
        v316 = 0;
      v342 = v316;
      if ( v326 )
        v317 = *(_QWORD *)v326;
      else
        v317 = 0LL;
      v454[0] = v317;
      v362 = (v369 & 0x4000) != 0;
      v361 = (i & 0x4000) != 0;
      v427 = v354;
      v428 = v346;
      LODWORD(Buffer) = v373;
      LODWORD(EaBuffer) = v374;
      v318 = L"NA";
      if ( v311 )
        v318 = v311;
      v513 = &v342;
      v514 = 4LL;
      v515 = v454;
      v516 = 8LL;
      v517 = &v362;
      v518 = 1LL;
      v519 = &v361;
      v520 = 1LL;
      v521 = &v427;
      v522 = 4LL;
      v523 = &v428;
      v524 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v525, pwsz);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v526, v502);
      p_Buffer = &Buffer;
      v528 = 4LL;
      p_EaBuffer = &EaBuffer;
      v530 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v531, v318);
      TlgWrite(
        (TraceLoggingHProvider)&dword_180265188,
        &unk_180233919,
        &pActivityId,
        &pRelatedActivityId,
        0xDu,
        (EVENT_DATA_DESCRIPTOR *)v512);
    }
    EventActivityIdControl(2u, &pRelatedActivityId);
    BaseSetLastNTError(LastNtStatus);
    RtlSetLastWin32Error(LastWin32Error);
  }
  return v338;
}
