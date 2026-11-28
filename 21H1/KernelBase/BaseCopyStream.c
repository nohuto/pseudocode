/*
 * XREFs of BaseCopyStream @ 0x180054178
 * Callers:
 *     BasepCopyAlternateDataStreams @ 0x18004FC04 (BasepCopyAlternateDataStreams.c)
 *     BasepCopyFileExW @ 0x180051BC0 (BasepCopyFileExW.c)
 *     CreateDirectoryExW @ 0x1800C4010 (CreateDirectoryExW.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800215D0 (WaitForSingleObjectEx.c)
 *     CloseHandle @ 0x180029F40 (CloseHandle.c)
 *     WriteFile @ 0x18002A5D0 (WriteFile.c)
 *     ReadFile @ 0x18002AA30 (ReadFile.c)
 *     DeviceIoControl @ 0x18002ABD0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     GetProcessHeap @ 0x180045030 (GetProcessHeap.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800468E8 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _PrivCopyOffloadStatus @ 0x1800502AC (_PrivCopyOffloadStatus.c)
 *     SetFilePointer @ 0x180050310 (SetFilePointer.c)
 *     _PrivCopyOffloadCapable @ 0x1800506A4 (_PrivCopyOffloadCapable.c)
 *     BasepCopyGetChunkInfo @ 0x180050DD8 (BasepCopyGetChunkInfo.c)
 *     BasepCopySecurityInformation @ 0x18005111C (BasepCopySecurityInformation.c)
 *     BasepCopyEncryptionIfNeeded @ 0x180051588 (BasepCopyEncryptionIfNeeded.c)
 *     BasepCopyIntegrity @ 0x180051A88 (BasepCopyIntegrity.c)
 *     EdpGetEdpEnforcementLevel2 @ 0x180053B7C (EdpGetEdpEnforcementLevel2.c)
 *     BasepQueryDeviceCharacteristics @ 0x180053C14 (BasepQueryDeviceCharacteristics.c)
 *     CreateEventA @ 0x180053C70 (CreateEventA.c)
 *     BasepRemoteFile @ 0x180053DA0 (BasepRemoteFile.c)
 *     GetOverlappedResultEx @ 0x180053ED0 (GetOverlappedResultEx.c)
 *     BasepCopyFileCallback @ 0x180053FC0 (BasepCopyFileCallback.c)
 *     BasepIsCopyCancelled @ 0x180054078 (BasepIsCopyCancelled.c)
 *     BasepSelectReadyChunk @ 0x1800540BC (BasepSelectReadyChunk.c)
 *     CreateEventW @ 0x1800622C0 (CreateEventW.c)
 *     CreateThreadpoolWait @ 0x180073FE0 (CreateThreadpoolWait.c)
 *     BasepCopyCompression @ 0x18008D03C (BasepCopyCompression.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x18008FD84 (IsEfsClientQueryProtectorsPresent.c)
 *     IsGetEnterpriseActionForCopyPresent @ 0x18008FEC0 (IsGetEnterpriseActionForCopyPresent.c)
 *     __chkstk_1 @ 0x180091CC3 (__chkstk_1.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800C0B20 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x1800C0BF8 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800C0CF4 (BasepBaseCopyStreamStartActivity.c)
 *     BasepCheckCopyChunkFile @ 0x1800C0DD0 (BasepCheckCopyChunkFile.c)
 *     BasepChecksum @ 0x1800C1180 (BasepChecksum.c)
 *     BasepCopyGetSMBCAChunkInfo @ 0x1800C13A4 (BasepCopyGetSMBCAChunkInfo.c)
 *     BasepCopyIsServerSku @ 0x1800C150C (BasepCopyIsServerSku.c)
 *     BasepCreateDispositionToWin32 @ 0x1800C15C8 (BasepCreateDispositionToWin32.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800C160C (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800C194C (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800C1A98 (BasepDisableLocalFileBuffering.c)
 *     BasepGetEdpFileCopyAction @ 0x1800C1B84 (BasepGetEdpFileCopyAction.c)
 *     BasepIsCopyOverSMB311OrNewer @ 0x1800C1F54 (BasepIsCopyOverSMB311OrNewer.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800C1FD4 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenRestartableFile @ 0x1800C2250 (BasepOpenRestartableFile.c)
 *     BasepQueryRetryInLowFreeSpaceMode @ 0x1800C27A8 (BasepQueryRetryInLowFreeSpaceMode.c)
 *     BasepRemoteIsSMBv1 @ 0x1800C2814 (BasepRemoteIsSMBv1.c)
 *     BasepRequestCompressedTrafficForFile @ 0x1800C29C8 (BasepRequestCompressedTrafficForFile.c)
 *     BasepTransferEncryption @ 0x1800C2A78 (BasepTransferEncryption.c)
 *     BasepWriteRestartState @ 0x1800C2C54 (BasepWriteRestartState.c)
 *     CopyReparsePoint @ 0x1800C36A4 (CopyReparsePoint.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1800C3894 (_tlgCreate1Sz_wchar_t.c)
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
  HANDLE v18; // r12
  __int64 v19; // rbx
  int v20; // eax
  _BOOL8 v21; // r15
  BOOL v22; // ecx
  LARGE_INTEGER *v23; // rax
  __int64 v24; // rdi
  int v25; // ebx
  int v26; // eax
  int v27; // eax
  int v28; // ebx
  int v29; // r14d
  unsigned int v30; // r13d
  int v31; // ecx
  int v32; // r13d
  ULONG v33; // r13d
  unsigned int v34; // esi
  ACCESS_MASK v35; // r12d
  int v36; // r14d
  unsigned int v37; // eax
  int v38; // eax
  int v39; // eax
  __int64 v40; // rdx
  ULONG v41; // ebx
  __int64 v42; // r8
  int Information; // eax
  ACCESS_MASK v44; // r14d
  int v45; // ebx
  __int64 v46; // rcx
  NTSTATUS EdpEnforcementLevel2; // eax
  signed int v48; // eax
  bool v49; // sf
  int v50; // eax
  LARGE_INTEGER *v51; // rcx
  ULONG v52; // r8d
  unsigned int v53; // edx
  ULONG FileAttributes; // r15d
  NTSTATUS v55; // eax
  int v56; // ebx
  int v57; // r14d
  NTSTATUS v58; // ebx
  int v59; // esi
  int v60; // ebx
  _QWORD *v61; // r15
  int v62; // r15d
  int v63; // r15d
  int v64; // r12d
  int *v65; // rsi
  int v66; // ecx
  __int64 *v67; // rbx
  PCWSTR v68; // r13
  HANDLE v69; // rbx
  unsigned int v70; // r9d
  int *v71; // r14
  HANDLE *v72; // r15
  DWORD v73; // r15d
  int v74; // ebx
  _BOOL8 v75; // r13
  int ready; // r14d
  char *v77; // rsi
  int v78; // eax
  int v79; // eax
  __int64 v80; // rcx
  char **v81; // rax
  __int64 v82; // rdx
  __int64 v83; // rax
  __int64 v84; // rbx
  char **v85; // rax
  __int64 v86; // rcx
  char **v87; // rax
  _QWORD *v88; // rcx
  __int64 v89; // rcx
  __int64 v90; // rax
  char **v91; // rcx
  char *v92; // rcx
  char **v93; // rax
  DWORD v94; // ebx
  DWORD v95; // r12d
  DWORD v96; // r15d
  __int64 v97; // rbx
  DWORD v98; // r13d
  char **v99; // rax
  DWORD v100; // eax
  HANDLE *v101; // r14
  __int64 *v102; // rbx
  int v103; // esi
  int v104; // r14d
  int v105; // ebx
  __int64 v106; // rcx
  __int64 v107; // r15
  int *v108; // r15
  void **v109; // rdi
  void *v110; // rcx
  int v111; // ebx
  int v112; // esi
  int v113; // edi
  __int64 v114; // rdx
  __int64 v115; // r8
  unsigned __int64 v116; // rcx
  DWORD v117; // eax
  DWORD *v118; // r12
  __int64 v119; // rdx
  unsigned int v120; // r8d
  __int64 *v121; // rcx
  unsigned int v122; // edi
  unsigned int v123; // eax
  int v124; // r13d
  __int64 v125; // rbx
  int v126; // esi
  unsigned int v127; // r8d
  DWORD *v128; // r9
  char *v129; // rbx
  HANDLE v130; // rax
  char *v131; // rax
  int v132; // ebx
  int v133; // eax
  int v134; // eax
  NTSTATUS v135; // ecx
  __int64 v136; // rcx
  bool v137; // zf
  __int64 v138; // r13
  __int64 v139; // r12
  NTSTATUS Status; // ebx
  ACCESS_MASK v141; // ebx
  LARGE_INTEGER *v142; // rsi
  NTSTATUS v143; // eax
  ULONG v144; // edi
  unsigned int *v145; // rax
  unsigned int *v146; // rbx
  NTSTATUS v147; // eax
  PVOID Heap; // rdi
  NTSTATUS v149; // eax
  unsigned int v150; // r8d
  NTSTATUS v151; // eax
  __int16 v152; // bx
  HANDLE EventA; // r14
  int v154; // esi
  BOOL v155; // r15d
  int v156; // ebx
  PVOID v157; // r12
  int v158; // ecx
  int v159; // edx
  int v160; // eax
  int v161; // eax
  int v162; // eax
  NTSTATUS v163; // eax
  int v164; // r8d
  int v165; // eax
  int v166; // ebx
  ULONG v167; // ecx
  int EncryptedFileVersion; // eax
  ULONG v169; // ecx
  int v170; // eax
  ULONG v171; // ecx
  NTSTATUS v172; // ecx
  HANDLE v173; // rcx
  char v174; // al
  unsigned int v175; // esi
  HANDLE EventW; // rax
  void *v177; // rsi
  int v178; // ebx
  _DWORD *v179; // rax
  unsigned int *v180; // rdi
  NTSTATUS inited; // eax
  int v182; // ecx
  ULONG v183; // ebx
  _QWORD *v184; // rdx
  ULONG v185; // r14d
  signed int v186; // esi
  LARGE_INTEGER *v187; // r12
  int v188; // r13d
  int v189; // r15d
  NTSTATUS v190; // eax
  HANDLE v191; // r15
  int v192; // eax
  NTSTATUS v193; // r15d
  BOOL v194; // ebx
  NTSTATUS v195; // ebx
  unsigned int v196; // eax
  NTSTATUS v197; // ecx
  int v198; // ebx
  int v199; // ecx
  BOOL IsCopyCancelled; // eax
  HANDLE v201; // rcx
  LONG *v202; // rbx
  LONG *v203; // r8
  _QWORD *v204; // rbx
  bool v205; // zf
  int v206; // eax
  unsigned __int64 v207; // rcx
  __int64 v208; // r15
  unsigned __int64 v209; // rax
  char *v210; // rax
  char *v211; // rcx
  __int64 v212; // rdx
  __int64 v213; // rax
  BOOL v214; // eax
  NTSTATUS v215; // ebx
  __int64 v216; // rsi
  char v217; // cl
  HANDLE v218; // r14
  int v219; // eax
  __int64 v220; // rbx
  LPCVOID v221; // r10
  int v222; // eax
  _DWORD *v223; // r10
  __int64 v224; // rax
  BOOL v225; // eax
  int v226; // esi
  int v227; // eax
  __int64 v228; // rax
  _QWORD *v229; // rax
  _QWORD *v230; // rsi
  DWORD v231; // ecx
  BOOL OverlappedResult; // r14d
  unsigned int v233; // r9d
  int v234; // ecx
  int v235; // ecx
  __int64 v236; // r8
  __int64 v237; // rcx
  BOOL v238; // eax
  __int64 v239; // r12
  __int64 v240; // rcx
  HANDLE v241; // rbx
  int v242; // eax
  __int64 v243; // r15
  LPCVOID v244; // r10
  int v245; // eax
  _DWORD *v246; // r10
  BOOL v247; // eax
  int v248; // eax
  _TP_WAIT *v249; // rax
  __int64 v250; // rcx
  char **v251; // rax
  int v252; // eax
  DWORD v253; // eax
  __int64 v254; // rbx
  int v255; // r12d
  ULONG LastWin32Error; // r13d
  unsigned int v257; // r15d
  char *v258; // rsi
  __int64 v259; // rcx
  char **v260; // rax
  __int64 v261; // rax
  DWORD v262; // esi
  _QWORD *v263; // r12
  BOOL v264; // eax
  DWORD v265; // r8d
  const void *v266; // rsi
  int v267; // edx
  DWORD LastError; // esi
  __int64 v269; // rcx
  HANDLE v270; // rsi
  NTSTATUS v271; // eax
  __int64 v272; // r15
  LPCVOID v273; // r10
  int v274; // eax
  _DWORD *v275; // r10
  _TP_WAIT *v276; // rsi
  unsigned int k; // ebx
  PVOID v278; // rbx
  wchar_t *v279; // r14
  void *v281; // rcx
  WCHAR *StaticUnicodeBuffer; // rcx
  _BYTE *v283; // rdx
  __int64 v284; // rax
  NTSTATUS v285; // eax
  NTSTATUS v286; // ecx
  __int64 v287; // r15
  _DWORD *v288; // rbx
  HANDLE v289; // rcx
  HANDLE ProcessHeap; // rax
  WCHAR *v291; // rcx
  _BYTE *v292; // rdx
  __int64 v293; // rax
  wchar_t *v294; // rbx
  ULONG v295; // edi
  NTSTATUS LastNtStatus; // esi
  NTSTATUS v297; // eax
  int v298; // ecx
  unsigned int v299; // eax
  __int64 v300; // rax
  const wchar_t *v301; // rdx
  LARGE_INTEGER *FileInformationClass; // [rsp+A8h] [rbp-1218h]
  ULONG ShareAccess; // [rsp+B8h] [rbp-1208h]
  ULONG CreateDisposition; // [rsp+C0h] [rbp-1200h]
  ULONG CreateOptions; // [rsp+C8h] [rbp-11F8h]
  HANDLE FileHandle; // [rsp+118h] [rbp-11A8h] BYREF
  NTSTATUS v307; // [rsp+120h] [rbp-11A0h]
  __int64 v308; // [rsp+128h] [rbp-1198h]
  HANDLE hFile; // [rsp+130h] [rbp-1190h]
  HANDLE *v310; // [rsp+138h] [rbp-1188h]
  PCWSTR SourceString; // [rsp+140h] [rbp-1180h]
  HANDLE *v312; // [rsp+148h] [rbp-1178h]
  unsigned int v313; // [rsp+150h] [rbp-1170h] BYREF
  int v314; // [rsp+154h] [rbp-116Ch]
  LONG lDistanceToMove[2]; // [rsp+158h] [rbp-1168h] BYREF
  int v316; // [rsp+160h] [rbp-1160h]
  ACCESS_MASK DesiredAccess; // [rsp+164h] [rbp-115Ch] BYREF
  ULONG v318; // [rsp+168h] [rbp-1158h]
  DWORD NumberOfBytesTransferred; // [rsp+16Ch] [rbp-1154h] BYREF
  unsigned int v320; // [rsp+170h] [rbp-1150h]
  int j; // [rsp+174h] [rbp-114Ch] BYREF
  int v322; // [rsp+178h] [rbp-1148h]
  DWORD v323; // [rsp+17Ch] [rbp-1144h]
  int v324; // [rsp+180h] [rbp-1140h]
  unsigned int v325; // [rsp+184h] [rbp-113Ch] BYREF
  ULONG v326; // [rsp+188h] [rbp-1138h]
  int v327; // [rsp+18Ch] [rbp-1134h]
  ACCESS_MASK v328; // [rsp+190h] [rbp-1130h]
  PLARGE_INTEGER AllocationSize; // [rsp+198h] [rbp-1128h]
  int v330; // [rsp+1A0h] [rbp-1120h]
  int v331; // [rsp+1A4h] [rbp-111Ch]
  ULONG EaLength; // [rsp+1A8h] [rbp-1118h] BYREF
  ULONG v333; // [rsp+1ACh] [rbp-1114h]
  __int64 v334; // [rsp+1B0h] [rbp-1110h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1B8h] [rbp-1108h] BYREF
  unsigned int v336; // [rsp+1C8h] [rbp-10F8h]
  int *v337; // [rsp+1D0h] [rbp-10F0h]
  int v338; // [rsp+1D8h] [rbp-10E8h] BYREF
  int v339; // [rsp+1DCh] [rbp-10E4h]
  int IsCopyOverSMBCAWithLargeMTU; // [rsp+1E0h] [rbp-10E0h] BYREF
  unsigned int v341; // [rsp+1E4h] [rbp-10DCh]
  int v342; // [rsp+1E8h] [rbp-10D8h]
  int v343; // [rsp+1ECh] [rbp-10D4h]
  unsigned int v344; // [rsp+1F0h] [rbp-10D0h]
  BOOL v345; // [rsp+1F4h] [rbp-10CCh] BYREF
  char v346; // [rsp+1F8h] [rbp-10C8h] BYREF
  bool v347; // [rsp+1F9h] [rbp-10C7h] BYREF
  bool v348; // [rsp+1FAh] [rbp-10C6h] BYREF
  int v349; // [rsp+1FCh] [rbp-10C4h]
  DWORD v350; // [rsp+200h] [rbp-10C0h]
  LPCVOID v351; // [rsp+208h] [rbp-10B8h]
  __int64 v352; // [rsp+210h] [rbp-10B0h] BYREF
  int v353; // [rsp+218h] [rbp-10A8h] BYREF
  int v354; // [rsp+21Ch] [rbp-10A4h]
  int v355; // [rsp+220h] [rbp-10A0h]
  int v356; // [rsp+224h] [rbp-109Ch]
  BOOL v357; // [rsp+228h] [rbp-1098h]
  int v358; // [rsp+22Ch] [rbp-1094h]
  int v359; // [rsp+230h] [rbp-1090h] BYREF
  PVOID EaBuffer; // [rsp+238h] [rbp-1088h] BYREF
  BOOL v361; // [rsp+240h] [rbp-1080h]
  int v362; // [rsp+244h] [rbp-107Ch]
  int v363; // [rsp+248h] [rbp-1078h]
  int v364; // [rsp+24Ch] [rbp-1074h]
  int v365; // [rsp+250h] [rbp-1070h]
  int v366; // [rsp+254h] [rbp-106Ch]
  int v367; // [rsp+258h] [rbp-1068h] BYREF
  int v368; // [rsp+25Ch] [rbp-1064h] BYREF
  DWORD *v369; // [rsp+260h] [rbp-1060h]
  ULONG Length; // [rsp+268h] [rbp-1058h]
  int v371; // [rsp+26Ch] [rbp-1054h]
  int v372; // [rsp+270h] [rbp-1050h]
  int v373; // [rsp+274h] [rbp-104Ch]
  PVOID v374; // [rsp+278h] [rbp-1048h]
  int v375; // [rsp+280h] [rbp-1040h]
  wchar_t *Str; // [rsp+288h] [rbp-1038h]
  __int64 v377; // [rsp+290h] [rbp-1030h] BYREF
  LPVOID lpBuffer; // [rsp+298h] [rbp-1028h]
  _IO_STATUS_BLOCK v379; // [rsp+2A0h] [rbp-1020h] BYREF
  ULONG v380; // [rsp+2B0h] [rbp-1010h]
  int v381; // [rsp+2B4h] [rbp-100Ch] BYREF
  WCHAR v382; // [rsp+2B8h] [rbp-1008h]
  int v383; // [rsp+2BCh] [rbp-1004h]
  int v384; // [rsp+2C0h] [rbp-1000h]
  PVOID P; // [rsp+2C8h] [rbp-FF8h]
  int v386; // [rsp+2D0h] [rbp-FF0h]
  int v387; // [rsp+2D4h] [rbp-FECh] BYREF
  int v388; // [rsp+2D8h] [rbp-FE8h]
  int v389; // [rsp+2DCh] [rbp-FE4h]
  int v390; // [rsp+2E0h] [rbp-FE0h]
  int v391; // [rsp+2E4h] [rbp-FDCh]
  int v392; // [rsp+2E8h] [rbp-FD8h]
  int v393; // [rsp+2ECh] [rbp-FD4h]
  int v394; // [rsp+2F0h] [rbp-FD0h]
  int v395; // [rsp+2F4h] [rbp-FCCh]
  char *v396; // [rsp+2F8h] [rbp-FC8h] BYREF
  PVOID v397; // [rsp+300h] [rbp-FC0h] BYREF
  int v398; // [rsp+308h] [rbp-FB8h]
  DWORD v399; // [rsp+30Ch] [rbp-FB4h] BYREF
  void *Buffer; // [rsp+310h] [rbp-FB0h] BYREF
  PTP_WAIT Wait; // [rsp+318h] [rbp-FA8h]
  PVOID v402; // [rsp+320h] [rbp-FA0h]
  unsigned int v403; // [rsp+328h] [rbp-F98h] BYREF
  ULONG v404; // [rsp+32Ch] [rbp-F94h] BYREF
  DWORD v405; // [rsp+330h] [rbp-F90h] BYREF
  int v406; // [rsp+334h] [rbp-F8Ch] BYREF
  ULONG v407; // [rsp+338h] [rbp-F88h] BYREF
  DWORD v408; // [rsp+33Ch] [rbp-F84h]
  int v409; // [rsp+340h] [rbp-F80h]
  DWORD v410; // [rsp+344h] [rbp-F7Ch]
  DWORD v411; // [rsp+348h] [rbp-F78h] BYREF
  int v412; // [rsp+34Ch] [rbp-F74h]
  DWORD NumberOfBytesWritten; // [rsp+350h] [rbp-F70h] BYREF
  int v414; // [rsp+354h] [rbp-F6Ch]
  int *v415; // [rsp+358h] [rbp-F68h]
  PVOID v416; // [rsp+360h] [rbp-F60h]
  int v417; // [rsp+368h] [rbp-F58h]
  unsigned int v418; // [rsp+36Ch] [rbp-F54h]
  struct _OVERLAPPED ApcContext; // [rsp+370h] [rbp-F50h] BYREF
  PVOID v420; // [rsp+390h] [rbp-F30h]
  LONG DistanceToMoveHigh[2]; // [rsp+398h] [rbp-F28h] BYREF
  __int64 v422; // [rsp+3A0h] [rbp-F20h]
  __int64 v423; // [rsp+3A8h] [rbp-F18h]
  void *v424; // [rsp+3B0h] [rbp-F10h]
  wchar_t *v425; // [rsp+3B8h] [rbp-F08h]
  __int64 v426; // [rsp+3C0h] [rbp-F00h] BYREF
  _RTL_CRITICAL_SECTION CriticalSection; // [rsp+3C8h] [rbp-EF8h] BYREF
  HANDLE *v428; // [rsp+3F0h] [rbp-ED0h]
  __int64 v429; // [rsp+3F8h] [rbp-EC8h]
  HANDLE v430; // [rsp+400h] [rbp-EC0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+408h] [rbp-EB8h] BYREF
  int *v432; // [rsp+438h] [rbp-E88h]
  _QWORD *v433; // [rsp+440h] [rbp-E80h]
  HANDLE *v434; // [rsp+448h] [rbp-E78h]
  const void *v435; // [rsp+450h] [rbp-E70h]
  __int64 v436; // [rsp+458h] [rbp-E68h]
  __int64 v437; // [rsp+460h] [rbp-E60h]
  char FsInformation[4]; // [rsp+468h] [rbp-E58h] BYREF
  int v439; // [rsp+46Ch] [rbp-E54h]
  HANDLE Handle; // [rsp+470h] [rbp-E50h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+478h] [rbp-E48h] BYREF
  _WORD v442[4]; // [rsp+488h] [rbp-E38h] BYREF
  unsigned int *v443; // [rsp+490h] [rbp-E30h]
  LONG v444[2]; // [rsp+498h] [rbp-E28h] BYREF
  unsigned int *i; // [rsp+4A0h] [rbp-E20h]
  LONG v446[2]; // [rsp+4A8h] [rbp-E18h] BYREF
  _OBJECT_ATTRIBUTES v447; // [rsp+4B0h] [rbp-E10h] BYREF
  _UNICODE_STRING v448; // [rsp+4E0h] [rbp-DE0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+4F0h] [rbp-DD0h] BYREF
  _OBJECT_ATTRIBUTES v450; // [rsp+500h] [rbp-DC0h] BYREF
  _IO_STATUS_BLOCK v451; // [rsp+530h] [rbp-D90h] BYREF
  _OWORD FileInformation[2]; // [rsp+540h] [rbp-D80h] BYREF
  int v453[2]; // [rsp+560h] [rbp-D60h]
  _DWORD v454[2]; // [rsp+568h] [rbp-D58h] BYREF
  __int16 v455; // [rsp+570h] [rbp-D50h]
  __int64 OutBuffer; // [rsp+578h] [rbp-D48h] BYREF
  int v457; // [rsp+580h] [rbp-D40h]
  char v458[8]; // [rsp+588h] [rbp-D38h] BYREF
  __int64 v459; // [rsp+590h] [rbp-D30h]
  GUID ActivityId; // [rsp+598h] [rbp-D28h] BYREF
  int v461[4]; // [rsp+5A8h] [rbp-D18h] BYREF
  int v462; // [rsp+5B8h] [rbp-D08h]
  _QWORD InputBuffer[4]; // [rsp+5C0h] [rbp-D00h] BYREF
  _OWORD v464[2]; // [rsp+5E0h] [rbp-CE0h] BYREF
  __int64 v465; // [rsp+600h] [rbp-CC0h]
  _BYTE v466[20]; // [rsp+608h] [rbp-CB8h] BYREF
  unsigned int v467; // [rsp+61Ch] [rbp-CA4h]
  BOOL bAlertable[4]; // [rsp+620h] [rbp-CA0h] BYREF
  __int128 v469; // [rsp+630h] [rbp-C90h]
  int v470[4]; // [rsp+640h] [rbp-C80h] BYREF
  _BYTE v471[32]; // [rsp+650h] [rbp-C70h] BYREF
  int v472; // [rsp+670h] [rbp-C50h]
  _BYTE v473[32]; // [rsp+678h] [rbp-C48h] BYREF
  int v474; // [rsp+698h] [rbp-C28h]
  _BYTE v475[40]; // [rsp+6A0h] [rbp-C20h] BYREF
  char v476[32]; // [rsp+6C8h] [rbp-BF8h] BYREF
  int v477; // [rsp+6E8h] [rbp-BD8h]
  ULONG InputBufferLength[2]; // [rsp+6F8h] [rbp-BC8h] BYREF
  __int64 v479; // [rsp+700h] [rbp-BC0h]
  unsigned __int64 v480; // [rsp+708h] [rbp-BB8h]
  __int64 v481; // [rsp+710h] [rbp-BB0h]
  char v482; // [rsp+718h] [rbp-BA8h] BYREF
  _BYTE v483[12]; // [rsp+918h] [rbp-9A8h] BYREF
  char v484[532]; // [rsp+924h] [rbp-99Ch] BYREF
  _DWORD v485[3]; // [rsp+B38h] [rbp-788h] BYREF
  char v486[532]; // [rsp+B44h] [rbp-77Ch] BYREF
  int OutputBuffer; // [rsp+D58h] [rbp-568h] BYREF
  unsigned __int64 v488; // [rsp+D60h] [rbp-560h]
  char v489; // [rsp+D68h] [rbp-558h] BYREF
  __int64 v490; // [rsp+F68h] [rbp-358h] BYREF
  char *v491; // [rsp+F70h] [rbp-350h]
  char v492; // [rsp+F78h] [rbp-348h] BYREF
  char *v493; // [rsp+F80h] [rbp-340h]
  char v494; // [rsp+F88h] [rbp-338h] BYREF
  char *v495; // [rsp+F90h] [rbp-330h]
  char v496[32]; // [rsp+F98h] [rbp-328h] BYREF
  unsigned int *v497; // [rsp+FB8h] [rbp-308h]
  __int64 v498; // [rsp+FC0h] [rbp-300h]
  __int64 *v499; // [rsp+FC8h] [rbp-2F8h]
  __int64 v500; // [rsp+FD0h] [rbp-2F0h]
  bool *v501; // [rsp+FD8h] [rbp-2E8h]
  __int64 v502; // [rsp+FE0h] [rbp-2E0h]
  bool *v503; // [rsp+FE8h] [rbp-2D8h]
  __int64 v504; // [rsp+FF0h] [rbp-2D0h]
  int *v505; // [rsp+FF8h] [rbp-2C8h]
  __int64 v506; // [rsp+1000h] [rbp-2C0h]
  ULONG *v507; // [rsp+1008h] [rbp-2B8h]
  __int64 v508; // [rsp+1010h] [rbp-2B0h]
  char v509[16]; // [rsp+1018h] [rbp-2A8h] BYREF
  char v510[16]; // [rsp+1028h] [rbp-298h] BYREF
  void **p_Buffer; // [rsp+1038h] [rbp-288h]
  __int64 v512; // [rsp+1040h] [rbp-280h]
  PVOID *p_EaBuffer; // [rsp+1048h] [rbp-278h]
  __int64 v514; // [rsp+1050h] [rbp-270h]
  char v515[16]; // [rsp+1058h] [rbp-268h] BYREF
  _BYTE v516[464]; // [rsp+1068h] [rbp-258h] BYREF

  SourceString = a4;
  v366 = a3;
  v310 = a2;
  Str = a1;
  v425 = a1;
  v434 = a2;
  v18 = a5;
  hFile = a5;
  v424 = a5;
  v308 = (__int64)a7;
  v433 = a7;
  v337 = a8;
  v312 = a9;
  v436 = (__int64)a9;
  v432 = a10;
  v437 = (__int64)a10;
  v369 = a11;
  v351 = a13;
  v435 = a13;
  v415 = a17;
  FileHandle = (HANDLE)-1LL;
  v357 = 0;
  v372 = 0;
  lpBuffer = 0LL;
  *(_QWORD *)lDistanceToMove = 0LL;
  NumberOfBytesTransferred = 0;
  v325 = 0;
  v374 = 0LL;
  v396 = 0LL;
  v323 = 0;
  v344 = 0;
  v19 = *a12;
  v334 = *a12;
  memset_0(&CriticalSection, 0, 0x40uLL);
  v324 = 0;
  Wait = 0LL;
  v316 = 0;
  v320 = 0;
  v365 = 0;
  v367 = 0;
  v368 = 0;
  j = 0;
  NtFileName = 0LL;
  v402 = 0LL;
  P = 0LL;
  v392 = 0;
  memset_0(v516, 0, 0x20AuLL);
  v356 = 0;
  v331 = 0;
  v350 = 0;
  memset(&ApcContext, 0, sizeof(ApcContext));
  v398 = 0;
  *(_OWORD *)bAlertable = 0LL;
  v469 = 0LL;
  v416 = 0LL;
  OutBuffer = 0LL;
  v457 = 0;
  AllocationSize = 0LL;
  v390 = 0;
  v391 = 0;
  IsCopyOverSMBCAWithLargeMTU = 0;
  v327 = *a8 & 0x11000;
  v386 = 0;
  v377 = 0LL;
  ActivityId = 0LL;
  *(_OWORD *)v461 = 0LL;
  v462 = 0;
  v353 = 0;
  v381 = 0;
  v388 = 0;
  v345 = 0;
  v373 = 0;
  v380 = 0;
  v375 = 1;
  v20 = *a8 & 0x4000000;
  v21 = v20 != 0;
  v361 = v20 != 0;
  v343 = *a8 & 0x8000000;
  v397 = 0LL;
  v339 = 1;
  v22 = (*a8 & 0x40000) == 0 && *(_QWORD *)v308 >= 0x40000LL;
  v355 = v22;
  v363 = v22;
  if ( !v20 && v308 )
  {
    v23 = 0LL;
    if ( *(__int64 *)v308 >= 4096 )
      v23 = (LARGE_INTEGER *)v308;
    AllocationSize = v23;
  }
  *a11 = 0x10000;
  if ( Str == NtCurrentTeb()->StaticUnicodeBuffer )
  {
    StaticUnicodeBuffer = NtCurrentTeb()->StaticUnicodeBuffer;
    v283 = v516;
    v284 = 4LL;
    do
    {
      *(_OWORD *)v283 = *(_OWORD *)StaticUnicodeBuffer;
      *((_OWORD *)v283 + 1) = *((_OWORD *)StaticUnicodeBuffer + 1);
      *((_OWORD *)v283 + 2) = *((_OWORD *)StaticUnicodeBuffer + 2);
      *((_OWORD *)v283 + 3) = *((_OWORD *)StaticUnicodeBuffer + 3);
      *((_OWORD *)v283 + 4) = *((_OWORD *)StaticUnicodeBuffer + 4);
      *((_OWORD *)v283 + 5) = *((_OWORD *)StaticUnicodeBuffer + 5);
      *((_OWORD *)v283 + 6) = *((_OWORD *)StaticUnicodeBuffer + 6);
      v283 += 128;
      *((_OWORD *)v283 - 1) = *((_OWORD *)StaticUnicodeBuffer + 7);
      StaticUnicodeBuffer += 64;
      --v284;
    }
    while ( v284 );
    *(_QWORD *)v283 = *(_QWORD *)StaticUnicodeBuffer;
    *((_WORD *)v283 + 4) = StaticUnicodeBuffer[4];
    Str = (wchar_t *)v516;
    v425 = (wchar_t *)v516;
  }
  v24 = v334;
  if ( v19 )
  {
    *(_DWORD *)(v334 + 48) = 2;
    *(_QWORD *)(v24 + 56) = *a7;
    *(_QWORD *)(v24 + 64) = 0LL;
    ++*(_DWORD *)(v24 + 16);
    *(_DWORD *)(v24 + 20) = 1;
    *(_DWORD *)(v24 + 24) = 1235;
    *(_QWORD *)(v24 + 32) = *a2;
    *(_QWORD *)(v24 + 40) = FileHandle;
    *(_QWORD *)(v24 + 80) = 0LL;
    *(_QWORD *)(v24 + 96) = 0LL;
  }
  v25 = NtQueryInformationFile(*a2, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  v26 = 0;
  if ( v25 >= 0 )
    v26 = v453[0];
  v314 = v26;
  v358 = v26;
  if ( (v26 & 0x4010) == 0x4000 )
  {
    if ( a5 )
      goto LABEL_949;
    BasepBaseCopyStreamStartActivity((int)&ActivityId);
  }
  if ( a5 )
  {
LABEL_949:
    v453[0] = 0;
    goto LABEL_16;
  }
  if ( v25 < 0 )
  {
    BaseSetLastNTError(v25);
    return 0LL;
  }
LABEL_16:
  v27 = *a8;
  v28 = v314;
  if ( (*a8 & 2) == 0 )
  {
LABEL_17:
    v364 = 0;
    v322 = 0;
    v29 = 0;
    goto LABEL_18;
  }
  v29 = 1;
  v322 = 1;
  v364 = 1;
  if ( (v314 & 0x10) != 0 )
  {
    *a8 = v27 & 0xFFFFFFFD;
    *(_WORD *)v351 = 19139;
    goto LABEL_17;
  }
LABEL_18:
  v362 = v29;
  RtlInitializeCriticalSection(&CriticalSection);
  if ( a5 )
  {
    if ( v24 )
      *(_DWORD *)(v24 + 48) = 2;
    inited = RtlInitUnicodeStringEx(&v448, SourceString);
    v307 = inited;
    if ( inited < 0 )
    {
LABEL_547:
      v135 = inited;
      goto LABEL_270;
    }
    v447.Length = 48;
    v447.RootDirectory = a5;
    v447.Attributes = 0;
    v447.ObjectName = &v448;
    *(_OWORD *)&v447.SecurityDescriptor = 0LL;
    v182 = *a8 & 1;
    v183 = v182 != 0 ? 2 : 5;
    v395 = v183;
    if ( v29 || (*a8 & 0x4000) != 0 )
    {
      v184 = v351;
      v183 = *((_QWORD *)v351 + 5) != 0LL ? 1 : 5;
      v395 = v183;
    }
    else
    {
      v184 = v351;
    }
    v185 = 36;
    v394 = 36;
    v186 = 1074790400;
    v330 = 1074790400;
    if ( (*a8 & 0x180) != 0 )
      v185 = 16420;
    v394 = v185;
    if ( a14 )
    {
      if ( (v185 |= 0x200000u, v394 = v185, v186 = -1072693248, v330 = -1072693248, !v182)
        || !v322 && (*a8 & 0x4000) == 0
        || !v184[5] )
      {
        v183 = 3;
        v395 = 3;
      }
    }
    if ( v186 < 0 )
      v331 = 1;
    v187 = AllocationSize;
    if ( v331 )
    {
      v190 = NtCreateFile(&FileHandle, v186, &v447, &IoStatusBlock, AllocationSize, 0, 7u, v183, v185, 0LL, 0);
    }
    else
    {
      v188 = v186 | 1;
      v189 = NtCreateFile(&FileHandle, v186 | 1, &v447, &IoStatusBlock, AllocationSize, 0, 7u, v183, v185, 0LL, 0);
      v307 = v189;
      if ( v189 >= 0 )
      {
        v331 = 1;
        v186 |= 1u;
        v330 = v188;
        goto LABEL_570;
      }
      v190 = NtCreateFile(&FileHandle, v186, &v447, &IoStatusBlock, v187, 0, 7u, v183, v185, 0LL, 0);
    }
    v307 = v190;
    v189 = v190;
LABEL_570:
    if ( v189 >= 0 )
      goto LABEL_591;
    BaseSetLastNTError(v189);
    if ( v189 == -1073741773 && (unsigned __int16)(v448.Buffer[1] - 1) <= 0x1Eu )
    {
      v143 = NtQueryVolumeInformationFile(hFile, &v451, v470, 0x10u, FileFsAttributeInformation);
      if ( ((v143 + 0x80000000) & 0x80000000) == 0 && v143 != -2147483643 )
      {
        v307 = v143;
LABEL_473:
        v172 = v143;
        goto LABEL_475;
      }
      if ( (v470[0] & 0x10000) == 0 )
      {
        v307 = 0;
        v72 = v310;
        goto LABEL_180;
      }
    }
    if ( v189 != -1073741790 )
    {
      v172 = v189;
      goto LABEL_475;
    }
    v191 = hFile;
    v192 = NtQueryInformationFile(hFile, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    v307 = v192;
    if ( v192 < 0 )
    {
      BaseSetLastNTError(v192);
      v18 = v191;
      goto LABEL_549;
    }
    v384 = v453[0];
    if ( (v453[0] & 1) == 0 )
    {
      v18 = v191;
      goto LABEL_590;
    }
    memset(FileInformation, 0, sizeof(FileInformation));
    v453[1] = 0;
    v453[0] = 128;
    NtSetInformationFile(v191, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    CreateOptions = v185;
    CreateDisposition = v183;
    FileInformationClass = v187;
    if ( !v331 )
    {
      v193 = NtCreateFile(&FileHandle, v186 | 1, &v447, &IoStatusBlock, v187, 0, 7u, v183, v185, 0LL, 0);
      v307 = v193;
      if ( v193 >= 0 )
      {
        v331 = 1;
        v330 = v186 | 1;
        goto LABEL_586;
      }
      CreateOptions = v185;
      CreateDisposition = v183;
      FileInformationClass = v187;
    }
    v307 = NtCreateFile(
             &FileHandle,
             v186,
             &v447,
             &IoStatusBlock,
             FileInformationClass,
             0,
             7u,
             CreateDisposition,
             CreateOptions,
             0LL,
             0);
    v193 = v307;
LABEL_586:
    v453[0] = v384;
    v18 = hFile;
    NtSetInformationFile(hFile, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v193 < 0 )
    {
      v135 = v193;
      goto LABEL_270;
    }
LABEL_591:
    v327 = 0;
    v357 = 1;
    v194 = v361;
    v30 = v361;
    v71 = v337;
    if ( a14 && ((*(_BYTE *)v337 & 1) == 0 || !v322 && (*v337 & 0x4000) == 0 || !*((_QWORD *)v351 + 5)) )
    {
      SetFilePointer(FileHandle, 0, 0LL, 0);
      v30 = v194;
    }
    v349 = 0x1000000;
    goto LABEL_186;
  }
  v326 = 0;
  v420 = 0LL;
  v389 = 0;
  if ( v29 || (*a8 & 0x4000) != 0 )
  {
    v68 = SourceString;
    v162 = BasepOpenRestartableFile(
             *v310,
             SourceString,
             *a8,
             (__int64)v351,
             v308,
             (__int64)a12,
             v453[0],
             a14,
             (__int64)&IsCopyOverSMBCAWithLargeMTU);
    v316 = v162;
    if ( v162 == 2 )
    {
      v72 = v310;
      if ( (unsigned int)BasepRemoteFile(*v310) )
        *v369 = 61440;
      v320 = 2;
      goto LABEL_183;
    }
    if ( !v162 )
    {
      v72 = v310;
      goto LABEL_183;
    }
  }
  v30 = v21;
  if ( FileHandle != (HANDLE)-1LL )
  {
    v349 = 0x1000000;
    LOBYTE(v63) = v314;
    goto LABEL_106;
  }
  v31 = *v337;
  *v337 &= ~0x4000u;
  v32 = dword_18028D318;
  if ( v29 )
    v32 = 32;
  dword_18028D318 = v32;
  v326 = 0;
  if ( (v28 & 0x10) != 0 )
  {
    v33 = 16417;
  }
  else
  {
    v33 = v32 | 0x44;
    v326 = v33;
    if ( (v31 & 0x11000) == 0 )
      goto LABEL_26;
    v33 |= 8u;
  }
  v326 = v33;
LABEL_26:
  if ( (v31 & 0x140) != 0 )
  {
    v33 |= 0x4000u;
    v326 = v33;
  }
  if ( (v28 & 0x10) != 0 )
    v34 = !(v31 & 1) + 2;
  else
    v34 = (v31 & 1) != 0 ? 2 : 5;
  v333 = v34;
  v35 = -1072627584;
  v330 = -1072627584;
  if ( (v31 & 0x2000000) == 0 )
    v35 = -1072365440;
  v330 = v35;
  if ( (v28 & 0x10) != 0 )
  {
    v35 = v35 & 0xBFFFFEEC | 0x113;
    v330 = v35;
  }
  v36 = v331;
  if ( (v31 & 0x2010) != 0 )
    v36 = 1;
  v331 = v36;
  if ( (v31 & 0x2040) != 0 )
  {
    v35 |= 0x80000u;
    v330 = v35;
  }
  if ( (v31 & 0x2020) != 0 )
  {
    v349 = 0x1000000;
    if ( (v366 & 0x1000000) != 0 )
    {
      v35 |= 0x1000000u;
      v330 = v35;
    }
  }
  else
  {
    v349 = 0x1000000;
  }
  v37 = -1;
  v341 = -1;
  if ( (v31 & 0x800000) != 0 )
    v37 = -16385;
  v313 = v37;
  v341 = v37;
  if ( a14 )
  {
    v33 |= 0x200000u;
    v326 = v33;
    v35 = v35 & 0x7FFEFFFF | 0x80000000;
    v330 = v35;
    v34 = !(v31 & 1) + 2;
    v333 = v34;
    v331 = 1;
  }
  v361 = v33;
  v418 = v34;
  v38 = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  v307 = v38;
  if ( v38 < 0 )
  {
    BaseSetLastNTError(v38);
LABEL_391:
    v68 = SourceString;
    goto LABEL_393;
  }
  v382 = SourceString[((unsigned __int64)DestinationString.Length >> 1) - 1];
  v39 = RtlDosPathNameToNtPathName_U_WithStatus(SourceString, &NtFileName, 0LL, 0LL);
  if ( v39 < 0 )
  {
    if ( v39 == -1073741801 || v39 == -1073741670 )
      BaseSetLastNTError(v39);
    else
      RtlSetLastWin32Error(3u);
    FileHandle = (HANDLE)-1LL;
    goto LABEL_391;
  }
  Buffer = NtFileName.Buffer;
  v402 = NtFileName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v455 = 257;
  v454[1] = 2;
  v454[0] = 12;
  ObjectAttributes.SecurityQualityOfService = v454;
  EaBuffer = 0LL;
  P = 0LL;
  EaLength = 0;
  Length = 0;
  v307 = NtQueryInformationFile(*v310, &v379, &v404, 4u, FileEaInformation);
  if ( v307 >= 0 )
  {
    v41 = v404;
    if ( v404 )
    {
      Length = v404;
      while ( 1 )
      {
        Length = 2 * v41;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v41);
        EaBuffer = Heap;
        P = Heap;
        if ( !Heap )
          break;
        v41 = Length;
        v149 = NtQueryEaFile(*v310, &v379, Heap, Length, 0, 0LL, 0, 0LL, 1u);
        v307 = v149;
        if ( v149 < 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          EaBuffer = 0LL;
          P = 0LL;
          v379.Information = 0LL;
          v41 = Length;
          v149 = v307;
        }
        if ( v149 != -2147483643 && v149 != -1073741789 )
        {
          Information = v379.Information;
          EaLength = v379.Information;
          Length = v379.Information;
          v24 = v334;
          Buffer = v402;
          v28 = v358;
          v322 = v364;
          v34 = v333;
          v35 = v330;
          v42 = v341;
          v313 = v341;
          goto LABEL_50;
        }
      }
      BaseSetLastNTError(-1073741801);
      v72 = v310;
LABEL_399:
      v24 = v334;
      goto LABEL_181;
    }
    v28 = v314;
  }
  v42 = v313;
  Information = 0;
LABEL_50:
  v44 = v35;
  DesiredAccess = v35;
  v328 = v35;
  v318 = 0;
  v420 = EaBuffer;
  v389 = Information;
  v45 = v28 & 0xFFFFEFFF;
  v314 = v45;
  v358 = v45;
  v384 = v45;
  v46 = 0x4000LL;
  if ( (v45 & 0x4010) != 0x4000 || (v42 & 0x4000) == 0 || v34 != 2 && v34 != 5 )
    goto LABEL_51;
  v163 = BasepCreateDispositionToWin32(v34, &v403);
  v307 = v163;
  if ( v163 >= 0 )
  {
    v313 = v164 & 0xFFFFFFFE;
    v341 = v164 & 0xFFFFFFFE;
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      v165 = EfsClientDuplicateEncryptionInfo(Str, SourceString, v403, v45 & v313 & 0x5AFFB7, 0LL);
      v166 = v165;
      if ( v165 == 6007 )
      {
        if ( (*v337 & 0x1000000) != 0 )
        {
          v45 = v314;
          BasepTransferEncryption(0LL, 0LL, v314, j, 0);
        }
        else
        {
          v353 = 1;
          v45 = v314;
        }
LABEL_428:
        v34 = 1;
        v333 = 1;
        RtlSetLastWin32Error(0);
        goto LABEL_51;
      }
      v167 = 6023;
      if ( v165 == 6023 )
      {
LABEL_414:
        RtlSetLastWin32Error(v167);
        goto LABEL_378;
      }
    }
    else
    {
      v166 = 50;
    }
    if ( v166 )
    {
      v359 = 0;
      if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
      {
        EncryptedFileVersion = EfsClientGetEncryptedFileVersion(Str, &v359, 0LL);
        if ( !EncryptedFileVersion && (unsigned int)(v359 - 5) <= 1 || EncryptedFileVersion == 50 )
        {
          v313 &= ~0x4000u;
          v341 = v313;
        }
      }
      else
      {
        EncryptedFileVersion = 50;
      }
      if ( EncryptedFileVersion )
        v169 = EncryptedFileVersion;
      else
        v169 = v166;
      RtlSetLastWin32Error(v169);
      v45 = v314;
      goto LABEL_51;
    }
    v45 = v314;
    goto LABEL_428;
  }
  BaseSetLastNTError(v163);
LABEL_51:
  if ( !v353 )
  {
    if ( !(unsigned __int8)IsGetEnterpriseActionForCopyPresent(v46, v40, v42) )
      goto LABEL_57;
    EdpEnforcementLevel2 = EdpGetEdpEnforcementLevel2((unsigned int *)&v345);
    v48 = RtlNtStatusToDosError(EdpEnforcementLevel2);
    v49 = v48 < 0;
    if ( v48 > 0 )
      v49 = 1;
    if ( !v49 && v345 )
      v50 = 1;
    else
LABEL_57:
      v50 = 0;
    v388 = v50;
    if ( v50 )
    {
      if ( v34 == 5 )
      {
        v373 = 1;
        v380 = 5;
        v34 = 1;
        v333 = 1;
      }
      else
      {
        v170 = v375;
        if ( v34 == 2 )
          v170 = 0;
        v375 = v170;
      }
    }
  }
  v345 = v21;
  v354 = v21;
  v338 = v390;
  v359 = v391;
LABEL_60:
  while ( 2 )
  {
    v51 = AllocationSize;
LABEL_61:
    v52 = v318;
LABEL_62:
    v53 = v313;
    while ( 1 )
    {
      if ( (((unsigned __int64)FileHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        v63 = v314;
        v64 = v313;
        goto LABEL_90;
      }
      v327 = (v33 >> 3) & 1;
      FileAttributes = v45 & v53 & 0x5AFFB7;
      v44 |= 1u;
      v55 = NtCreateFile(
              &FileHandle,
              v44,
              &ObjectAttributes,
              &v379,
              v51,
              FileAttributes,
              v52,
              v34,
              v33,
              EaBuffer,
              EaLength);
      v56 = v55;
      v307 = v55;
      if ( v55 == -1073741697 && v343 && AllocationSize )
      {
LABEL_437:
        v51 = 0LL;
        AllocationSize = 0LL;
        v345 = 1;
        v354 = 1;
        v44 = DesiredAccess;
LABEL_359:
        v45 = v314;
        goto LABEL_61;
      }
      if ( v373 && v55 == -1073741772 )
      {
        v375 = 0;
        v373 = 0;
        v34 = v380;
        v333 = v380;
        v44 = DesiredAccess;
LABEL_305:
        v45 = v314;
        goto LABEL_60;
      }
      if ( v55 < 0 )
      {
        if ( v331 )
        {
          v44 = DesiredAccess;
          goto LABEL_68;
        }
        DesiredAccess &= ~0x80000000;
        v328 = DesiredAccess;
        v44 = DesiredAccess | 1;
        v151 = NtCreateFile(
                 &FileHandle,
                 DesiredAccess | 1,
                 &ObjectAttributes,
                 &v379,
                 AllocationSize,
                 FileAttributes,
                 v318,
                 v34,
                 v33,
                 EaBuffer,
                 EaLength);
        v56 = v151;
        v307 = v151;
        if ( v151 < 0 )
        {
          if ( v151 == -1073741697 && v343 && AllocationSize )
            goto LABEL_437;
          v44 = DesiredAccess;
          v56 = NtCreateFile(
                  &FileHandle,
                  DesiredAccess,
                  &ObjectAttributes,
                  &v379,
                  AllocationSize,
                  FileAttributes,
                  v318,
                  v34,
                  v33,
                  EaBuffer,
                  EaLength);
          v307 = v56;
          if ( v56 == -1073741697 && v343 && AllocationSize )
          {
            v51 = 0LL;
            AllocationSize = 0LL;
            v345 = 1;
            v354 = 1;
            goto LABEL_359;
          }
          goto LABEL_68;
        }
      }
      v331 = 1;
      DesiredAccess = v44;
      v328 = v44;
LABEL_68:
      if ( v56 >= 0 )
      {
        if ( v388 )
        {
          BasepGetEdpFileCopyAction(
            (unsigned int)*v310,
            (_DWORD)Str,
            v314,
            (_DWORD)FileHandle,
            (__int64)Buffer,
            *v337,
            (__int64)&v397,
            (__int64)&v353,
            (__int64)&v381,
            (unsigned int)&ActivityId);
          if ( v353 == 2 )
          {
            if ( !v375 )
            {
              if ( (v44 & 0x10000) != 0
                || (NtClose(FileHandle),
                    FileHandle = (HANDLE)-1LL,
                    v307 = NtCreateFile(
                             &FileHandle,
                             v44 | 0x10000,
                             &ObjectAttributes,
                             &v379,
                             0LL,
                             FileAttributes,
                             v318,
                             1u,
                             v33,
                             0LL,
                             0),
                    v307 >= 0) )
              {
                BaseMarkFileForDelete(FileHandle);
              }
            }
            v167 = 356;
            goto LABEL_414;
          }
          if ( v373 )
          {
            NtClose(FileHandle);
            FileHandle = (HANDLE)-1LL;
            v34 = v380;
            v333 = v380;
            v56 = NtCreateFile(
                    &FileHandle,
                    v44,
                    &ObjectAttributes,
                    &v379,
                    AllocationSize,
                    FileAttributes,
                    v318,
                    v380,
                    v33,
                    EaBuffer,
                    EaLength);
            v307 = v56;
          }
        }
        if ( v56 >= 0 )
          break;
      }
      BaseSetLastNTError(v56);
      if ( (*v337 & 1) != 0 && v56 == -1073741771 )
      {
        v171 = 80;
        goto LABEL_452;
      }
      if ( v56 == -1073741638 )
      {
        v171 = 3;
        if ( v382 != 92 )
          v171 = 5;
LABEL_452:
        RtlSetLastWin32Error(v171);
LABEL_377:
        FileHandle = (HANDLE)-1LL;
        goto LABEL_378;
      }
      if ( *(char *)v337 < 0 && v56 == -1073741565 && (*v337 & 1) == 0 )
      {
        v161 = NtCreateFile(&FileHandle, 0x110000u, &ObjectAttributes, &v379, 0LL, 0x80u, 0, 1u, 0x1020u, 0LL, 0);
        v307 = v161;
        if ( v161 < 0 )
        {
          BaseSetLastNTError(v161);
          goto LABEL_377;
        }
        NtClose(FileHandle);
        FileHandle = (HANDLE)-1LL;
LABEL_457:
        v52 = v318;
        goto LABEL_341;
      }
      if ( GetLastError() == 32 || GetLastError() == 5 )
      {
        v52 = v318;
        if ( (v318 & 3) != 3 )
        {
          v52 = 3;
          v318 = 3;
          goto LABEL_341;
        }
        if ( (v44 & 0x10000) != 0 )
        {
          v44 &= ~0x10000u;
          DesiredAccess = v44;
          v328 = v44;
LABEL_341:
          v45 = v314;
          v51 = AllocationSize;
          goto LABEL_62;
        }
      }
      if ( EaBuffer && GetLastError() == 282 )
      {
        v392 = 1;
        EaBuffer = 0LL;
        v420 = 0LL;
        EaLength = 0;
        v389 = 0;
        v44 = v35;
        DesiredAccess = v35;
        v328 = v35;
        goto LABEL_352;
      }
      if ( (GetLastError() == 1314 || GetLastError() == 5) && (v44 & 0x1000000) != 0 )
      {
        v44 &= ~0x1000000u;
        DesiredAccess = v44;
        v328 = v44;
        goto LABEL_457;
      }
      if ( GetLastError() == 5 && (v44 & 0xC0000) != 0 )
      {
        if ( (v44 & 0x40000) != 0 )
        {
          v44 &= ~0x40000u;
          goto LABEL_351;
        }
        if ( (v44 & 0x80000) != 0 )
        {
          v328 = v44 & 0xFFF7FFFF;
          v44 = v35 & 0x40000 | v44 & 0xFFF7FFFF;
LABEL_351:
          v328 = v44;
          DesiredAccess = v44;
        }
LABEL_352:
        v52 = 0;
        v318 = 0;
        v51 = AllocationSize;
        v45 = v314;
        goto LABEL_62;
      }
      v45 = v314;
      if ( (v314 & 0x4000) != 0 && (v313 & 0x4000) != 0 )
      {
        v53 = v313 & 0xFFFFBFFF;
      }
      else if ( (v314 & 0x110) == 0x110 && (v313 & 0x100) != 0 )
      {
        v53 = v313 & 0xFFFFFEFF;
      }
      else
      {
        if ( GetLastError() != 87 && GetLastError() != 183 )
          goto LABEL_470;
        if ( (v45 & 0x10) == 0 )
          goto LABEL_377;
        if ( v34 != 3 )
        {
LABEL_470:
          if ( (v45 & 0x10) == 0 || ((unsigned __int8)v35 & (unsigned __int8)v44 & 2) == 0 )
            goto LABEL_377;
          v35 &= ~2u;
          v330 = v35;
          v44 = v35;
          DesiredAccess = v35;
          v328 = v35;
          v34 = v418;
          v333 = v418;
          v33 = v361;
          v326 = v361;
          v52 = 0;
          v318 = 0;
          v51 = AllocationSize;
          goto LABEL_62;
        }
        v34 = 1;
        v333 = 1;
        v53 = -1;
      }
      v313 = v53;
      v341 = v53;
      v33 = v361;
      v326 = v361;
      v44 = v35;
      DesiredAccess = v35;
      v328 = v35;
      v52 = 0;
      v318 = 0;
      v51 = AllocationSize;
    }
    v57 = v314 & 0x10;
    if ( (v314 & 0x10) == 0 || v34 != 1 || (v141 = DesiredAccess, (DesiredAccess & 2) == 0 || (v33 & 1) == 0) )
    {
      if ( (v314 & 0x10) == 0 || v34 != 3 )
        goto LABEL_73;
      v58 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v475, 0x28u, FileBasicInformation);
      v307 = v58;
      if ( v58 >= 0 )
      {
        if ( (v475[32] & 0x10) == 0 )
        {
          BaseMarkFileForDelete(FileHandle);
          NtClose(FileHandle);
          FileHandle = (HANDLE)-1LL;
          v34 = 2;
          v333 = 2;
          v44 = DesiredAccess & 0xFFFFFFFD;
          DesiredAccess = v44;
          v328 = v44;
          goto LABEL_305;
        }
        goto LABEL_73;
      }
      goto LABEL_476;
    }
    v33 &= ~1u;
    v326 = v33;
    NtClose(FileHandle);
    v142 = AllocationSize;
    v307 = NtCreateFile(
             &FileHandle,
             v141,
             &ObjectAttributes,
             &v379,
             AllocationSize,
             FileAttributes,
             v318,
             1u,
             v33,
             EaBuffer,
             EaLength);
    if ( v307 < 0 )
    {
      v33 |= 1u;
      v326 = v33;
      v143 = NtCreateFile(
               &FileHandle,
               v141,
               &ObjectAttributes,
               &v379,
               v142,
               FileAttributes,
               v318,
               1u,
               v33,
               EaBuffer,
               EaLength);
      v307 = v143;
      if ( v143 < 0 )
      {
        FileHandle = (HANDLE)-1LL;
        goto LABEL_473;
      }
    }
LABEL_73:
    v58 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
    v307 = v58;
    if ( v58 < 0 )
      goto LABEL_476;
    if ( (v439 & 0x10) == 0 || (v439 & 0x1000) != 0 )
    {
      v59 = 0;
      v338 = 0;
    }
    else
    {
      v59 = 1;
      v338 = 1;
    }
    v390 = v59;
    v60 = v439 & 0x10000;
    v61 = (_QWORD *)v308;
    if ( v59 && *(__int64 *)v308 > 0x800000 )
      IsCopyOverSMBCAWithLargeMTU = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(FileHandle);
    else
      IsCopyOverSMBCAWithLargeMTU = 0;
    if ( v60 )
    {
      v174 = BasepAllowProduceDirtyPagesOnCsvFs(*v61);
      v62 = v359;
      if ( !v174 )
        v62 = 1;
      v359 = v62;
      v391 = v62;
    }
    else
    {
      v62 = v359;
    }
    if ( !v362 && (v33 & 8) == 0 )
    {
      v357 = v59 == 0;
      if ( v59 )
      {
        if ( (v33 & 0x20) == 0 )
          goto LABEL_84;
      }
      else if ( (v33 & 0x20) != 0 )
      {
LABEL_84:
        if ( !IsCopyOverSMBCAWithLargeMTU && !v62 )
        {
          if ( v59 )
            BasepDisableLocalFileBuffering(FileHandle);
          break;
        }
      }
      v45 = v314;
      if ( (v314 & 1) == 0 || (v175 = v313, (v313 & 1) == 0) )
      {
LABEL_326:
        NtClose(FileHandle);
        FileHandle = (HANDLE)-1LL;
        if ( IsCopyOverSMBCAWithLargeMTU || v62 )
        {
          v33 |= 8u;
          v326 = v33;
        }
        v34 = v57 != 0 ? 1 : 3;
        v333 = v34;
        if ( v338 )
        {
          v33 &= ~0x20u;
          dword_18028D318 = 0;
        }
        else
        {
          v33 |= 0x20u;
          dword_18028D318 = 32;
        }
        v326 = v33;
        v44 = DesiredAccess;
        continue;
      }
      v58 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v471, 0x28u, FileBasicInformation);
      v307 = v58;
      if ( v58 >= 0 )
      {
        v472 &= ~1u;
        v472 |= 0x80u;
        v58 = NtSetInformationFile(FileHandle, &IoStatusBlock, v471, 0x28u, FileBasicInformation);
        v307 = v58;
        if ( v58 >= 0 )
        {
          v313 = v175 & 0xFFFFFFFE;
          v341 = v175 & 0xFFFFFFFE;
          v45 = v314;
          goto LABEL_326;
        }
      }
LABEL_476:
      v173 = FileHandle;
LABEL_477:
      BaseMarkFileForDelete(v173);
      v172 = v58;
LABEL_475:
      BaseSetLastNTError(v172);
      goto LABEL_378;
    }
    break;
  }
  v63 = v314;
  v64 = v313;
  if ( (v314 & 1) != 0 && (v313 & 1) == 0 )
  {
    v58 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v473, 0x28u, FileBasicInformation);
    v307 = v58;
    v173 = FileHandle;
    if ( v58 < 0 )
      goto LABEL_477;
    v474 |= 1u;
    v58 = NtSetInformationFile(FileHandle, &IoStatusBlock, v473, 0x28u, FileBasicInformation);
    v307 = v58;
    if ( v58 < 0 )
      goto LABEL_476;
  }
  v44 = DesiredAccess;
LABEL_90:
  if ( v392 && (*(_BYTE *)v337 & 0x10) != 0 )
  {
    if ( v24 )
    {
      *(_DWORD *)(v24 + 20) = 1;
      *(_DWORD *)(v24 + 24) = 282;
      *(_QWORD *)(v24 + 64) = 0LL;
      *(_QWORD *)(v24 + 32) = *v310;
      *(_QWORD *)(v24 + 40) = -1LL;
    }
    if ( !(unsigned int)BasepCopyFileCallback(0xDu, v24) )
    {
      if ( BasepIsCopyCancelled(v24) )
        BaseMarkFileForDelete(FileHandle);
      NtClose(FileHandle);
      goto LABEL_377;
    }
  }
  if ( a14 && FileHandle != (HANDLE)-1LL )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v177 = EventW;
    if ( !EventW )
    {
      v72 = v310;
      goto LABEL_181;
    }
    v178 = CopyReparsePoint(*v310, FileHandle, EventW);
    CloseHandle(v177);
    if ( !v178 )
    {
      if ( (*(_BYTE *)v337 & 1) != 0 )
      {
        v346 = 1;
        NtSetInformationFile(FileHandle, &IoStatusBlock, &v346, 1u, FileDispositionInformation);
      }
      v101 = v312;
      *v312 = FileHandle;
      v18 = hFile;
      v72 = v310;
      v68 = SourceString;
      goto LABEL_184;
    }
  }
  v65 = v415;
  *v415 = 0;
  j = 0;
  memset_0(v483, 0, 0x218uLL);
  memset_0(v485, 0, 0x218uLL);
  v307 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v485, 0x218u, FileFsAttributeInformation);
  if ( v307 >= 0 )
    *v65 = v485[0];
  v307 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v464, 0x28u, FileBasicInformation);
  v66 = j;
  if ( v307 >= 0 )
    v66 = v465;
  j = v66;
  v58 = NtQueryVolumeInformationFile(*v310, &IoStatusBlock, v483, 0x218u, FileFsAttributeInformation);
  v307 = v58;
  if ( v58 < 0 )
    goto LABEL_476;
  v386 = 1;
  v67 = (__int64 *)v310;
  if ( (v483[0] & 8) != 0 )
  {
    if ( a16 )
    {
      v387 = 0;
      if ( !(unsigned int)BasepCopySecurityInformation(
                            (__int64)Str,
                            *v310,
                            v366,
                            (__int64)SourceString,
                            FileHandle,
                            v44,
                            a16,
                            v24,
                            *v65,
                            &v387,
                            0) )
      {
        if ( v387 )
        {
          BaseMarkFileForDelete(FileHandle);
          if ( v24 )
          {
            v179 = *(_DWORD **)(v24 + 112);
            if ( v179 )
              *v179 = 1;
          }
        }
        v72 = (HANDLE *)v67;
        goto LABEL_181;
      }
    }
  }
  if ( (*v337 & 0x10) != 0 )
  {
    v393 = 0;
    v152 = j;
    EventA = CreateEventA(0LL, 0, 0, 0LL);
    v154 = 0;
    v393 = 0;
    v155 = (v152 & 0x800) != 0;
    v156 = v381;
    v157 = v397;
    while ( v154 < 2 )
    {
      v158 = *v337;
      v159 = *v415;
      if ( v155 )
      {
        v155 = 0;
        v160 = BasepCopyCompression(*v310, FileHandle, (unsigned int)v314, (unsigned int)j, v159, v158, EventA, &v334);
        v316 = v160;
      }
      else
      {
        v155 = 1;
        v160 = BasepCopyEncryptionIfNeeded(
                 (__int64)*v310,
                 (__int64)SourceString,
                 &FileHandle,
                 &ObjectAttributes,
                 DesiredAccess,
                 v318,
                 v33,
                 v314,
                 v313,
                 &j,
                 v159,
                 v158,
                 v353,
                 (__int64)v157,
                 v156,
                 &v334,
                 v338,
                 (__int64)&ActivityId);
        v316 = v160;
        v24 = v334;
      }
      if ( !v160 )
      {
        CloseHandle(EventA);
        goto LABEL_378;
      }
      v393 = ++v154;
    }
    CloseHandle(EventA);
    v63 = v314;
    v65 = v415;
    v68 = SourceString;
  }
  else
  {
    ShareAccess = v33;
    v68 = SourceString;
    v316 = BasepCopyEncryptionIfNeeded(
             *v67,
             (__int64)SourceString,
             &FileHandle,
             &ObjectAttributes,
             v44,
             v318,
             ShareAccess,
             v63,
             v64,
             &j,
             *v65,
             *v337,
             v353,
             (__int64)v397,
             v381,
             &v334,
             v338,
             (__int64)&ActivityId);
    v24 = v334;
    if ( !v316 )
    {
      v72 = v310;
      goto LABEL_182;
    }
  }
  v69 = CreateEventA(0LL, 0, 0, 0LL);
  BasepCopyIntegrity(*v310, FileHandle, v63, j, *v65, v69);
  CloseHandle(v69);
  if ( (*v337 & 0x200) != 0 && (v63 & 0x10) != 0 )
  {
    v144 = 4096;
    v417 = 4096;
    while ( 1 )
    {
      v145 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v144);
      v146 = v145;
      if ( !v145 )
      {
        BaseSetLastNTError(-1073741801);
        v24 = v334;
LABEL_393:
        v72 = v310;
LABEL_182:
        v18 = hFile;
        goto LABEL_183;
      }
      v147 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v145, v144, FileStreamInformation);
      v307 = v147;
      if ( v147 >= 0 )
      {
        if ( IoStatusBlock.Information )
          goto LABEL_521;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v146);
      }
      else
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v146);
        v144 *= 2;
        v417 = v144;
      }
      v147 = v307;
      v146 = 0LL;
LABEL_521:
      if ( v147 != -2147483643 && v147 != -1073741789 )
      {
        if ( !v146 )
        {
          v24 = v334;
          v30 = v354;
          v63 = v358;
          v322 = v364;
          goto LABEL_104;
        }
        v180 = v146;
        for ( i = v146; ; i = v180 )
        {
          v442[0] = *((_WORD *)v180 + 2);
          v442[1] = v442[0];
          v443 = v180 + 6;
          v450.Length = 48;
          v450.RootDirectory = FileHandle;
          v450.Attributes = 64;
          v450.ObjectName = (PUNICODE_STRING)v442;
          *(_OWORD *)&v450.SecurityDescriptor = 0LL;
          v307 = NtCreateFile(&Handle, 0x110000u, &v450, &v379, 0LL, 0, 7u, 1u, 0x1020u, 0LL, 0);
          if ( v307 < 0 )
            break;
          NtClose(Handle);
          if ( !*v180 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v146);
            v24 = v334;
            v30 = v354;
            v63 = v358;
            v322 = v364;
            goto LABEL_104;
          }
          v180 = (unsigned int *)((char *)v180 + *v180);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v146);
        BaseMarkFileForDelete(FileHandle);
        BaseSetLastNTError(v307);
        v24 = v334;
LABEL_378:
        v72 = v310;
        goto LABEL_181;
      }
    }
  }
  v30 = v345;
LABEL_104:
  if ( v63 != j && (v384 & 0x10) != 0 )
  {
    v70 = v384 & 0xFFFF0000;
    goto LABEL_319;
  }
  v70 = v63 & 0xFFFF0000;
  if ( (v63 & 0xFFFF0000) != 0 && v70 != (j & 0xFFFF0000) )
  {
LABEL_319:
    if ( (v384 & 0x10) != 0 )
      v150 = v63 | j;
    else
      v150 = v70 | j;
    for ( j = v150; ; j &= ~0x100u )
    {
      memset(v464, 0, sizeof(v464));
      v465 = v150;
      v58 = NtSetInformationFile(FileHandle, &IoStatusBlock, v464, 0x28u, FileBasicInformation);
      v307 = v58;
      if ( v58 >= 0 )
        break;
      if ( (v63 & 0x10) == 0 || (j & 0x100) == 0 )
        goto LABEL_476;
      v150 = j & 0xFFFFFEFF;
    }
    j = 0;
    v58 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v464, 0x28u, FileBasicInformation);
    v307 = v58;
    if ( v58 < 0 )
      goto LABEL_476;
    j = v465;
  }
LABEL_106:
  v71 = v337;
  if ( (*v337 & 0x100000) != 0 || (v63 & 0x10) != 0 )
  {
    v372 = 1;
    if ( v24 )
    {
      *(_DWORD *)(v24 + 48) = 4;
      *(_DWORD *)(v24 + 20) = 1;
      *(_DWORD *)(v24 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v24 + 64) = 0LL;
      v72 = v310;
      *(_QWORD *)(v24 + 32) = *v310;
      *(_QWORD *)(v24 + 40) = FileHandle;
    }
    else
    {
      v72 = v310;
    }
    if ( !(unsigned int)BasepCopyFileCallback(3u, v24) || BasepIsCopyCancelled(v24) )
    {
      v320 = 0;
      if ( BasepIsCopyCancelled(v24) )
        BaseMarkFileForDelete(FileHandle);
    }
    else
    {
      v320 = 1;
    }
LABEL_181:
    v68 = SourceString;
    goto LABEL_182;
  }
LABEL_186:
  v72 = v310;
  if ( !v362 || (unsigned int)BasepRemoteFile(*v310) || (unsigned int)BasepRemoteFile(FileHandle) )
  {
    v103 = v322;
  }
  else
  {
    *v71 &= ~2u;
    v103 = 0;
    v322 = 0;
    *(_WORD *)v351 = 19139;
  }
  if ( hFile || v327 )
  {
    v195 = NtQueryVolumeInformationFile(*v72, &IoStatusBlock, v466, 0x18u, FileFsSizeInformation);
    v307 = v195;
    if ( v195 < 0
      || (v344 = v467,
          v195 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v466, 0x18u, FileFsSizeInformation),
          v307 = v195,
          v195 < 0) )
    {
      v18 = hFile;
      if ( !hFile && !v103 && (*v71 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      v197 = v195;
      goto LABEL_612;
    }
    v196 = v344;
    if ( v467 > v344 )
      v196 = v467;
    v344 = v196;
  }
  v104 = 1;
  if ( v327 )
    v104 = v344;
  v366 = v104;
  v314 = v104;
  v105 = BasepQueryDeviceCharacteristics(FileHandle, &v368);
  if ( (unsigned int)BasepQueryDeviceCharacteristics(*v72, &v367)
    && ((v367 & 0x10) != 0 || (v367 & 0x10000) != 0)
    && v105
    && ((v368 & 0x10) != 0 || (v368 & 0x10000) != 0) )
  {
    v198 = v367 & v368;
    if ( ((unsigned __int8)v367 & (unsigned __int8)v368 & 0x10) != 0 )
      v356 = BasepCheckCopyChunkFile(*v72, FileHandle, (BOOL)bAlertable);
    if ( !v356 && (v198 & 0x10000) != 0 )
    {
      v356 = BasepCsvCheckCopyChunkFile(*v72, FileHandle, bAlertable);
      v199 = v350;
      if ( v356 )
        v199 = 1;
      v350 = v199;
    }
  }
  v362 = v350;
  if ( v30 || v103 && *((_QWORD *)v351 + 5) )
  {
    v102 = (__int64 *)v308;
    goto LABEL_201;
  }
  v102 = (__int64 *)v308;
  v106 = *(_QWORD *)v308;
  if ( *(_QWORD *)v308 )
  {
    if ( v327 )
      v106 = ~(v344 - 1LL) & (v344 + v106 - 1);
    v352 = v106;
    v307 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v352, 8u, FileEndOfFileInformation);
    if ( v307 == -1073741697 )
    {
      if ( v343 )
      {
        v30 = 1;
        v354 = 1;
        v307 = 0;
        goto LABEL_201;
      }
      BaseSetLastNTError(-1073741697);
      if ( (*v337 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      CloseHandle(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v18 = hFile;
LABEL_632:
      v68 = SourceString;
      v101 = v312;
      goto LABEL_912;
    }
  }
LABEL_201:
  if ( (*v337 & 0x4000) != 0 )
    v107 = *((_QWORD *)v351 + 5);
  else
    v107 = 0LL;
  *(_QWORD *)lDistanceToMove = v107;
  v372 = 1;
  if ( !v24 )
  {
    v72 = v310;
    goto LABEL_206;
  }
  *(_DWORD *)(v24 + 20) = 1;
  *(_DWORD *)(v24 + 24) = RtlNtStatusToDosError(-1073741248);
  *(_QWORD *)(v24 + 56) = *v102;
  *(_QWORD *)(v24 + 64) = v107;
  v72 = v310;
  *(_QWORD *)(v24 + 32) = *v310;
  *(_QWORD *)(v24 + 40) = FileHandle;
  if ( !(unsigned int)BasepCopyFileCallback(3u, v24) || BasepIsCopyCancelled(v24) )
  {
    IsCopyCancelled = BasepIsCopyCancelled(v24);
    v18 = hFile;
    if ( IsCopyCancelled )
    {
      v201 = FileHandle;
      if ( hFile )
        v201 = hFile;
LABEL_637:
      BaseMarkFileForDelete(v201);
    }
LABEL_638:
    BaseSetLastNTError(-1073741248);
    goto LABEL_632;
  }
LABEL_206:
  if ( !*v102 )
  {
    v320 = 1;
    goto LABEL_291;
  }
  v108 = v337;
  if ( v103 || (*v337 & 0x4000) != 0 )
  {
    v202 = (LONG *)((char *)v351 + 44);
    v109 = v310;
    SetFilePointer(*v310, *((_DWORD *)v351 + 10), (PLONG)v351 + 11, 0);
    v203 = v202;
    v204 = v351;
    SetFilePointer(FileHandle, *((_DWORD *)v351 + 10), v203, 0);
    *(_QWORD *)lDistanceToMove = v204[5];
  }
  else
  {
    v109 = v310;
  }
  if ( v363 )
  {
    v132 = BasepRemoteFile(FileHandle);
    v133 = BasepRemoteFile(*v109);
    v134 = PrivCopyOffloadCapable(*v109, FileHandle, v133, v132, &v377);
    v355 &= -(v134 != 0);
  }
  if ( v343 && v30 )
  {
    v355 = 0;
    v356 = 0;
  }
  v110 = *v109;
  if ( v103 )
  {
    v206 = BasepRemoteFile(v110);
    v118 = v369;
    if ( v206 )
    {
      v123 = 61440;
      *v369 = 61440;
    }
    else
    {
      v123 = *v369;
    }
    goto LABEL_242;
  }
  v111 = 0;
  v414 = 0;
  v112 = BasepRemoteFile(v110);
  v113 = BasepRemoteFile(FileHandle);
  if ( v112 && (unsigned int)BasepRemoteIsSMBv1(*v310) || v113 && (unsigned int)BasepRemoteIsSMBv1(FileHandle) )
  {
    v111 = 1;
    v414 = 1;
  }
  if ( IsCopyOverSMBCAWithLargeMTU )
    BasepCopyGetSMBCAChunkInfo(v369, &v325);
  else
    BasepCopyGetChunkInfo(v369, &v325);
  v115 = *v369;
  if ( (_DWORD)v115 )
  {
    v118 = v369;
  }
  else
  {
    v116 = *(_QWORD *)v308;
    v426 = *(_QWORD *)v308;
    if ( v111 )
    {
      v117 = 0x8000;
    }
    else if ( IsCopyOverSMBCAWithLargeMTU )
    {
      v117 = 0x800000;
    }
    else if ( v116 > 0x80000 )
    {
      if ( v116 > 0x200000 )
      {
        if ( v116 > 0x800000 )
        {
          if ( v116 <= 0x40000000
            || !v327
            || (v137 = (unsigned int)BasepCopyIsServerSku(v116, v114, v115, 0LL) == 0, v117 = 0x2000000, v137) )
          {
            v117 = 0x100000;
          }
        }
        else
        {
          v117 = 0x80000;
        }
      }
      else
      {
        v117 = 0x40000;
      }
    }
    else
    {
      v117 = 0x20000;
      if ( v116 < 0x20000 )
        v117 = v116;
    }
    NumberOfBytesTransferred = v117;
    v118 = v369;
    *v369 = v117;
    LODWORD(v115) = v117;
  }
  LODWORD(v119) = v325;
  if ( v325 )
    goto LABEL_656;
  if ( v111 )
  {
    LODWORD(v119) = 16;
    goto LABEL_655;
  }
  if ( IsCopyOverSMBCAWithLargeMTU && (unsigned int)v115 >= 0x800000 )
  {
    LODWORD(v119) = 2;
LABEL_655:
    v325 = v119;
LABEL_656:
    v102 = (__int64 *)v308;
  }
  else
  {
    v102 = (__int64 *)v308;
    if ( (unsigned int)v115 >= 0x2000000 )
    {
      LODWORD(v119) = 2;
    }
    else
    {
      if ( *(_QWORD *)v308 <= (__int64)(unsigned int)(7 * v115) )
      {
        v119 = ((unsigned int)v115 + *(_QWORD *)v308 - 1LL) / (unsigned int)v115;
        v325 = v119;
        goto LABEL_231;
      }
      LODWORD(v119) = 8;
    }
    v325 = v119;
  }
LABEL_231:
  if ( !v327 && !v112 && !v113 || v343 && v30 )
  {
    LODWORD(v119) = 1;
    v325 = 1;
  }
  *v118 = -v104 & (v104 + v115 - 1);
  v120 = 0;
  v336 = 0;
  while ( v120 < 3 )
  {
    v121 = &v490 + 2 * v120;
    v121[1] = (__int64)v121;
    *v121 = (__int64)v121;
    v336 = ++v120;
  }
  v374 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData | 8, 80LL * (unsigned int)v119);
  if ( !v374 )
  {
    v18 = hFile;
    if ( !hFile && (*v108 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle);
    BaseSetLastNTError(-1073741801);
    v24 = v334;
LABEL_631:
    v72 = v310;
    goto LABEL_632;
  }
  v122 = 0;
  v336 = 0;
  while ( v122 < v325 )
  {
    v129 = (char *)v374 + 80 * v122;
    v396 = v129;
    v130 = CreateEventA(0LL, 1, 0, 0LL);
    *((_QWORD *)v129 + 9) = v130;
    if ( !v130 )
    {
      v18 = hFile;
      v205 = hFile == 0LL;
      goto LABEL_667;
    }
    *((_DWORD *)v129 + 5) = v122;
    *((_QWORD *)v129 + 3) = *(_QWORD *)lDistanceToMove + v122 * *v118;
    *((_DWORD *)v129 + 10) = *v118;
    *((_DWORD *)v129 + 4) = 0;
    v131 = v491;
    if ( *(__int64 **)v491 != &v490 )
      goto LABEL_863;
    *(_QWORD *)v129 = &v490;
    *((_QWORD *)v129 + 1) = v131;
    *(_QWORD *)v131 = v129;
    v491 = v129;
    v336 = ++v122;
  }
  v123 = v325 * *v118;
  v103 = v322;
LABEL_242:
  lpBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v123);
  if ( !lpBuffer )
  {
    v18 = hFile;
    if ( !hFile )
    {
      v205 = v103 == 0;
LABEL_667:
      if ( v205 && (*v108 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
    }
    BaseSetLastNTError(-1073741801);
    v24 = v334;
    goto LABEL_549;
  }
  v24 = v334;
  if ( v334 )
  {
    v82 = *(_QWORD *)lDistanceToMove % (__int64)*v118;
    *(_QWORD *)(v334 + 96) = *(_QWORD *)lDistanceToMove / (__int64)*v118;
  }
  if ( v355 || v356 )
  {
    ApcContext.hEvent = CreateEventA(0LL, 1, 0, 0LL);
    if ( !ApcContext.hEvent )
    {
      v18 = hFile;
      if ( !hFile && !v103 && (*v108 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      v135 = -1073741801;
LABEL_270:
      BaseSetLastNTError(v135);
LABEL_549:
      v72 = v310;
      goto LABEL_552;
    }
  }
  if ( !v355
    || (v102 = (__int64 *)v308,
        v136 = *(_QWORD *)v308,
        v137 = *(_QWORD *)v308 == *(_QWORD *)lDistanceToMove,
        *(_QWORD *)v308 < *(__int64 *)lDistanceToMove) )
  {
    v72 = v310;
    goto LABEL_249;
  }
  v138 = *(_QWORD *)lDistanceToMove;
  v371 = 0;
  if ( v137 )
  {
    v320 = 1;
    goto LABEL_677;
  }
  if ( v24 )
  {
    *(_DWORD *)(v24 + 20) = 1;
    *(_DWORD *)(v24 + 24) = RtlNtStatusToDosError(-1073741248);
    v72 = v310;
    *(_QWORD *)(v24 + 32) = *v310;
    *(_QWORD *)(v24 + 40) = FileHandle;
    v136 = *v102;
  }
  else
  {
    v72 = v310;
  }
  v139 = v138;
  while ( 2 )
  {
    InputBuffer[0] = 32LL;
    InputBuffer[1] = 0LL;
    InputBuffer[2] = *(_QWORD *)lDistanceToMove;
    InputBuffer[3] = (v136 - v139 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    Status = NtFsControlFile(
               *v72,
               ApcContext.hEvent,
               0LL,
               &ApcContext,
               &v379,
               0x94264u,
               InputBuffer,
               0x20u,
               &OutputBuffer,
               0x210u);
    v307 = Status;
    if ( Status == 259 )
      WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0);
    if ( Status >= 0 )
      Status = v379.Status;
    v307 = Status;
    PrivCopyOffloadStatus(1, Status, v377);
    if ( Status < 0 || OutputBuffer != 528 )
    {
      v371 = 1;
      goto LABEL_282;
    }
    v207 = v488;
    if ( !v488 )
    {
      v320 = 1;
      goto LABEL_181;
    }
    v363 = 1;
    while ( 1 )
    {
      v208 = *(_QWORD *)lDistanceToMove;
      *(_QWORD *)InputBufferLength = 544LL;
      v479 = *(_QWORD *)lDistanceToMove;
      v209 = v207 - *(_QWORD *)lDistanceToMove + v138;
      v480 = v209;
      if ( v209 > 0x10000000 )
        v209 = 0x10000000LL;
      v480 = v209;
      v481 = *(_QWORD *)lDistanceToMove - v139;
      v210 = &v482;
      v211 = &v489;
      v212 = 4LL;
      do
      {
        *(_OWORD *)v210 = *(_OWORD *)v211;
        *((_OWORD *)v210 + 1) = *((_OWORD *)v211 + 1);
        *((_OWORD *)v210 + 2) = *((_OWORD *)v211 + 2);
        *((_OWORD *)v210 + 3) = *((_OWORD *)v211 + 3);
        *((_OWORD *)v210 + 4) = *((_OWORD *)v211 + 4);
        *((_OWORD *)v210 + 5) = *((_OWORD *)v211 + 5);
        *((_OWORD *)v210 + 6) = *((_OWORD *)v211 + 6);
        v210 += 128;
        *((_OWORD *)v210 - 1) = *((_OWORD *)v211 + 7);
        v211 += 128;
        --v212;
      }
      while ( v212 );
      if ( v24 )
      {
        *(_DWORD *)(v24 + 48) = 3;
        *(_QWORD *)(v24 + 64) = *(_QWORD *)lDistanceToMove;
        *(_QWORD *)(v24 + 72) = v480;
        *(_QWORD *)(v24 + 80) = *(_QWORD *)(v24 + 96);
        *(_DWORD *)(v24 + 88) |= 1u;
        v102 = (__int64 *)v308;
        v213 = *(_QWORD *)v308 - v208;
        if ( *(_QWORD *)(v24 + 72) > v213 )
          *(_QWORD *)(v24 + 72) = v213;
        if ( v339 && !(unsigned int)BasepCopyFileCallback(1u, v24) || BasepIsCopyCancelled(v24) )
        {
          v214 = BasepIsCopyCancelled(v24);
          v18 = hFile;
          if ( v214 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(-1073741248);
          goto LABEL_631;
        }
        v339 = 0;
      }
      v215 = NtFsControlFile(
               FileHandle,
               ApcContext.hEvent,
               0LL,
               &ApcContext,
               &v379,
               0x98268u,
               InputBufferLength,
               InputBufferLength[0],
               v458,
               0x10u);
      v307 = v215;
      if ( v215 == 259 )
        WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0);
      if ( v215 >= 0 )
        v215 = v379.Status;
      v307 = v215;
      PrivCopyOffloadStatus(2, v215, v377);
      if ( v215 < 0 )
        break;
      v363 = 0;
      v216 = *(_QWORD *)lDistanceToMove + v459;
      *(_QWORD *)lDistanceToMove += v459;
      v217 = ++v365;
      if ( !v322 )
        goto LABEL_717;
      if ( (v217 & 3) == 0 && v216 )
      {
        v102 = (__int64 *)v308;
LABEL_708:
        v218 = FileHandle;
        if ( hFile )
          v218 = hFile;
        v219 = NtFlushBuffersFile(v218, &IoStatusBlock);
        v307 = v219;
        if ( v219 < 0 )
        {
          BaseSetLastNTError(v219);
          v18 = hFile;
          goto LABEL_631;
        }
        v220 = *(_QWORD *)lDistanceToMove;
        *(_QWORD *)DistanceToMoveHigh = *(_QWORD *)lDistanceToMove;
        if ( v216 > *(_QWORD *)v308 )
          v220 = *(_QWORD *)v308;
        *(_QWORD *)DistanceToMoveHigh = v220;
        SetFilePointer(v218, 0, 0LL, 0);
        v221 = v351;
        *((_QWORD *)v351 + 5) = v220;
        v222 = BasepChecksum(v221);
        v223[13] = v222;
        v316 = WriteFile(v218, v223, 0x38u, &NumberOfBytesWritten, 0LL);
        if ( !v316 || NumberOfBytesWritten != 56 )
        {
          v102 = (__int64 *)v308;
          goto LABEL_677;
        }
        v143 = NtFlushBuffersFile(v218, &IoStatusBlock);
        v307 = v143;
        if ( v143 < 0 )
          goto LABEL_473;
        SetFilePointer(v218, v220, &DistanceToMoveHigh[1], 0);
LABEL_717:
        v102 = (__int64 *)v308;
        goto LABEL_718;
      }
      v102 = (__int64 *)v308;
      if ( v216 == *(_QWORD *)v308 )
        goto LABEL_708;
LABEL_718:
      if ( v24 )
      {
        *(_DWORD *)(v24 + 48) = 4;
        *(_QWORD *)(v24 + 8) += v459;
        *(_QWORD *)(v24 + 64) = *(_QWORD *)lDistanceToMove;
        *(_QWORD *)(v24 + 72) = v459;
        v224 = *v102 - v208;
        if ( v459 > v224 )
          *(_QWORD *)(v24 + 72) = v224;
        if ( !(unsigned int)BasepCopyFileCallback(2u, v24) || BasepIsCopyCancelled(v24) )
        {
          v225 = BasepIsCopyCancelled(v24);
          v18 = hFile;
          if ( v225 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(-1073741248);
          if ( *(__int64 *)lDistanceToMove > *v102 )
          {
            *(_QWORD *)lDistanceToMove = *v102;
            goto LABEL_678;
          }
LABEL_677:
          v18 = hFile;
LABEL_678:
          v72 = v310;
          goto LABEL_292;
        }
        ++*(_QWORD *)(v24 + 96);
        v339 = 1;
      }
      v207 = v488;
      if ( *(_QWORD *)lDistanceToMove - v138 >= v488 )
      {
        v226 = v371;
        goto LABEL_737;
      }
    }
    v226 = v363;
    v371 = v363;
    if ( v363 && v215 == -1073740699 && !*(_QWORD *)lDistanceToMove )
      PrivCopyOffloadStatus(2, -1073740700, v377);
LABEL_737:
    if ( v226 )
    {
LABEL_282:
      if ( v24 )
        *(_DWORD *)(v24 + 88) &= ~1u;
      v307 = 0;
      goto LABEL_285;
    }
    v138 = *(_QWORD *)lDistanceToMove;
    v139 = *(_QWORD *)lDistanceToMove;
    v102 = (__int64 *)v308;
    v136 = *(_QWORD *)v308;
    if ( *(_QWORD *)lDistanceToMove < *(_QWORD *)v308 )
    {
      v72 = v310;
      continue;
    }
    break;
  }
  if ( *(__int64 *)lDistanceToMove < *(_QWORD *)v308
    || !v327
    || (v352 = *(_QWORD *)v308,
        v227 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v352, 8u, FileEndOfFileInformation),
        v307 = v227,
        v227 >= 0) )
  {
    v228 = *(_QWORD *)lDistanceToMove;
    if ( v138 > *v102 )
      v228 = *v102;
    *(_QWORD *)lDistanceToMove = v228;
    v320 = 1;
    goto LABEL_677;
  }
  BaseSetLastNTError(v227);
  v320 = 0;
LABEL_285:
  if ( v377 )
  {
    PrivCopyOffloadStatus(3, 0, v377);
    v377 = 0LL;
  }
  v365 = 0;
  v72 = v310;
  SetFilePointer(*v310, lDistanceToMove[0], &lDistanceToMove[1], 0);
  SetFilePointer(FileHandle, lDistanceToMove[0], &lDistanceToMove[1], 0);
  v320 = 0;
LABEL_249:
  v124 = 0;
  if ( !v356 )
  {
    LODWORD(v125) = NumberOfBytesTransferred;
    goto LABEL_251;
  }
  v229 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1B8uLL);
  v230 = v229;
  v416 = v229;
  if ( !v229 )
  {
    BaseSetLastNTError(-1073741801);
    goto LABEL_399;
  }
  memset_0(v229, 0, 0x1B8uLL);
  *(_OWORD *)v230 = *(_OWORD *)bAlertable;
  v230[2] = v469;
  v231 = 0x1000000;
  v383 = 0x1000000;
  v124 = 0;
  v24 = v334;
  OverlappedResult = v316;
  v102 = (__int64 *)v308;
  while ( 1 )
  {
    v125 = *v102 - *(_QWORD *)lDistanceToMove;
    if ( v125 <= v231 )
    {
      NumberOfBytesTransferred = v125;
      if ( v327 )
      {
        LODWORD(v125) = v125 & -v366;
        NumberOfBytesTransferred = v125;
      }
    }
    else
    {
      LODWORD(v125) = v231;
      NumberOfBytesTransferred = v231;
    }
    if ( !(_DWORD)v125 )
      break;
    *((_DWORD *)v230 + 6) = 0;
    v233 = v125;
    v412 = v125;
    v234 = 0;
    while ( v233 )
    {
      v235 = 0x100000;
      if ( v233 < 0x100000 )
        v235 = v233;
      LODWORD(v230[3 * *((unsigned int *)v230 + 6) + 6]) = v235;
      v236 = *(_QWORD *)lDistanceToMove + (unsigned int)(*((_DWORD *)v230 + 6) << 20);
      v230[3 * *((unsigned int *)v230 + 6) + 4] = v236;
      v230[3 * *((unsigned int *)v230 + 6) + 5] = v236;
      v237 = *((unsigned int *)v230 + 6);
      v233 -= LODWORD(v230[3 * v237 + 6]);
      v412 = v233;
      v234 = v237 + 1;
      *((_DWORD *)v230 + 6) = v234;
    }
    if ( v24 )
    {
      *(_DWORD *)(v24 + 48) = 5;
      *(_QWORD *)(v24 + 56) = *(_QWORD *)v308;
      *(_QWORD *)(v24 + 64) = *(_QWORD *)lDistanceToMove;
      *(_DWORD *)(v24 + 20) = 1;
      *(_DWORD *)(v24 + 24) = 1235;
      *(_QWORD *)(v24 + 32) = *v72;
      *(_QWORD *)(v24 + 40) = FileHandle;
      *(_QWORD *)(v24 + 72) = (unsigned int)v125;
      *(_QWORD *)(v24 + 80) = *(_QWORD *)(v24 + 96);
      if ( v339 && !(unsigned int)BasepCopyFileCallback(1u, v24) || BasepIsCopyCancelled(v24) )
      {
        v238 = BasepIsCopyCancelled(v24);
        v18 = hFile;
        if ( v238 && !hFile )
          BaseMarkFileForDelete(FileHandle);
        v316 = 0;
        v197 = -1073741248;
        goto LABEL_612;
      }
      v339 = 0;
      v234 = *((_DWORD *)v230 + 6);
    }
    OverlappedResult = DeviceIoControl(
                         FileHandle,
                         v331 != 0 ? 1328152 : 1344540,
                         v230,
                         24 * v234 + 32,
                         &OutBuffer,
                         0xCu,
                         &DesiredAccess,
                         &ApcContext);
    v316 = OverlappedResult;
    if ( !OverlappedResult && GetLastError() == 997 )
    {
      OverlappedResult = GetOverlappedResultEx(
                           (HANDLE)((unsigned __int64)FileHandle | 1),
                           &ApcContext,
                           &DesiredAccess,
                           0xFFFFFFFF,
                           0);
      v316 = OverlappedResult;
    }
    if ( OverlappedResult )
    {
      v239 = (unsigned int)v125;
      v240 = (unsigned int)v125 + *(_QWORD *)lDistanceToMove;
      *(_QWORD *)lDistanceToMove = v240;
      v365 = ++v124;
      if ( v322 )
      {
        if ( (v124 & 3) != 0 || !v240 )
        {
          v102 = (__int64 *)v308;
          if ( v240 != *(_QWORD *)v308 )
            goto LABEL_791;
        }
        v241 = FileHandle;
        if ( hFile )
          v241 = hFile;
        v242 = NtFlushBuffersFile(v241, &IoStatusBlock);
        v307 = v242;
        if ( v242 < 0 )
        {
          BaseSetLastNTError(v242);
          goto LABEL_181;
        }
        v243 = *(_QWORD *)lDistanceToMove;
        *(_QWORD *)v446 = *(_QWORD *)lDistanceToMove;
        SetFilePointer(v241, 0, 0LL, 0);
        v244 = v351;
        *((_QWORD *)v351 + 5) = v243;
        v245 = BasepChecksum(v244);
        v246[13] = v245;
        OverlappedResult = WriteFile(v241, v246, 0x38u, &v411, 0LL);
        v316 = OverlappedResult;
        if ( !OverlappedResult || v411 != 56 )
          goto LABEL_589;
        v143 = NtFlushBuffersFile(v241, &IoStatusBlock);
        v307 = v143;
        if ( v143 < 0 )
          goto LABEL_473;
        SetFilePointer(v241, lDistanceToMove[0], &v446[1], 0);
      }
      v102 = (__int64 *)v308;
LABEL_791:
      v231 = v349;
      v72 = v310;
      if ( v24 )
      {
        *(_QWORD *)(v24 + 8) += v239;
        *(_QWORD *)(v24 + 56) = *v102;
        *(_QWORD *)(v24 + 64) = *(_QWORD *)lDistanceToMove;
        *(_DWORD *)(v24 + 20) = 1;
        *(_DWORD *)(v24 + 24) = 1235;
        *(_QWORD *)(v24 + 32) = *v72;
        *(_QWORD *)(v24 + 40) = FileHandle;
        *(_QWORD *)(v24 + 72) = v239;
        if ( !(unsigned int)BasepCopyFileCallback(2u, v24) || BasepIsCopyCancelled(v24) )
        {
          v247 = BasepIsCopyCancelled(v24);
          v18 = hFile;
          if ( v247 && !hFile )
          {
            v201 = FileHandle;
            goto LABEL_637;
          }
          goto LABEL_638;
        }
        ++*(_QWORD *)(v24 + 96);
        v339 = 1;
        v231 = v349;
      }
    }
    else
    {
      if ( GetLastError() != 87 )
        break;
      if ( v398 )
        break;
      v231 = HIDWORD(OutBuffer);
      if ( (unsigned int)(HIDWORD(OutBuffer) - 0x10000) > 0xF0000 )
        break;
      v349 = HIDWORD(OutBuffer);
      v383 = HIDWORD(OutBuffer);
      v398 = 1;
      v102 = (__int64 *)v308;
    }
  }
  v248 = v362;
  if ( v362 )
  {
    BasepCsvEnableDirectIO(*v72, FileHandle);
    v248 = v362;
  }
  if ( !OverlappedResult )
  {
    if ( !v124 || v248 )
      goto LABEL_810;
    v18 = hFile;
    if ( !hFile && GetLastError() != 1112 )
      goto LABEL_807;
    goto LABEL_590;
  }
  if ( *(_QWORD *)v308 == *(_QWORD *)lDistanceToMove )
  {
    v320 = 1;
    v102 = (__int64 *)v308;
LABEL_291:
    v18 = hFile;
LABEL_292:
    v68 = SourceString;
    v101 = v312;
    goto LABEL_912;
  }
LABEL_810:
  SetFilePointer(*v72, lDistanceToMove[0], &lDistanceToMove[1], 0);
  SetFilePointer(FileHandle, lDistanceToMove[0], &lDistanceToMove[1], 0);
LABEL_251:
  v126 = v322;
  if ( !v322 )
  {
    v127 = 0;
    v336 = 0;
    v128 = v369;
    while ( v127 < v325 )
    {
      v82 = (__int64)v374 + 80 * v127;
      v396 = (char *)v82;
      *(_DWORD *)(v82 + 20) = v127;
      *(_QWORD *)(v82 + 24) = *(_QWORD *)lDistanceToMove + v127 * *v128;
      *(_DWORD *)(v82 + 40) = *v128;
      v336 = ++v127;
    }
  }
  if ( v24 && *(_QWORD *)(v24 + 128) )
  {
    v428 = v72;
    v429 = *(_QWORD *)(v24 + 136);
    v430 = FileHandle;
    v249 = CreateThreadpoolWait(BasepCopyFileCancelEventCallback, &CriticalSection, 0LL);
    Wait = v249;
    if ( v249 )
    {
      TpSetWait(v249, *(HANDLE *)(v24 + 128), 0LL);
      v126 = v322;
      goto LABEL_114;
    }
    goto LABEL_181;
  }
LABEL_114:
  if ( (*v337 & 0x10000000) != 0 )
  {
    if ( (v367 & 0x10) != 0 && (unsigned __int8)BasepIsCopyOverSMB311OrNewer(*v72, v82) )
      BasepRequestCompressedTrafficForFile(*v72);
    if ( (v368 & 0x10) != 0 && (unsigned __int8)BasepIsCopyOverSMB311OrNewer(FileHandle, v82) )
      BasepRequestCompressedTrafficForFile(FileHandle);
  }
  if ( v126 )
  {
LABEL_868:
    RtlEnterCriticalSection(&CriticalSection);
    v324 = 10457;
    v262 = *v369;
    v383 = *v369;
    v263 = (_QWORD *)v308;
    if ( v24 )
    {
      *(_DWORD *)(v24 + 48) = 3;
      *(_QWORD *)(v24 + 56) = *v263;
      *(_QWORD *)(v24 + 64) = *(_QWORD *)lDistanceToMove;
      *(_DWORD *)(v24 + 20) = 1;
      *(_DWORD *)(v24 + 24) = 1235;
      *(_QWORD *)(v24 + 32) = *v72;
      *(_QWORD *)(v24 + 40) = FileHandle;
      *(_QWORD *)(v24 + 72) = (unsigned int)v125;
      if ( !(unsigned int)BasepCopyFileCallback(1u, v24) || BasepIsCopyCancelled(v24) )
      {
        v264 = BasepIsCopyCancelled(v24);
        v18 = hFile;
        if ( v264 && !hFile )
          BaseMarkFileForDelete(FileHandle);
        if ( *(_DWORD *)(v24 + 104) )
          *(_DWORD *)(v24 + 104) = 0;
        v316 = 0;
        BaseSetLastNTError(-1073741248);
        v324 = 0;
        goto LABEL_551;
      }
    }
    v265 = v262;
    v266 = lpBuffer;
    ready = ReadFile(*v72, lpBuffer, v265, &NumberOfBytesTransferred, 0LL);
    v316 = ready;
    v324 = 0;
    RtlLeaveCriticalSection(&CriticalSection);
    if ( !ready )
      goto LABEL_910;
    v125 = NumberOfBytesTransferred;
    if ( !NumberOfBytesTransferred )
      goto LABEL_179;
    if ( v24 )
      *(_DWORD *)(v24 + 48) = 4;
    while ( 1 )
    {
      v399 = 0;
      if ( WriteFile(FileHandle, v266, v125, &v399, 0LL) )
      {
        if ( v399 == (_DWORD)v125 )
        {
          v269 = v125 + *(_QWORD *)lDistanceToMove;
          *(_QWORD *)lDistanceToMove += v125;
          v365 = ++v124;
          if ( ((v124 & 3) != 0 || !v269) && v269 != *v263 )
          {
            v18 = hFile;
            goto LABEL_899;
          }
          v270 = FileHandle;
          v18 = hFile;
          if ( hFile )
            v270 = hFile;
          v271 = NtFlushBuffersFile(v270, &IoStatusBlock);
          v307 = v271;
          if ( v271 < 0 )
          {
            v197 = v271;
LABEL_612:
            BaseSetLastNTError(v197);
            goto LABEL_552;
          }
          v272 = *(_QWORD *)lDistanceToMove;
          *(_QWORD *)v444 = *(_QWORD *)lDistanceToMove;
          SetFilePointer(v270, 0, 0LL, 0);
          v273 = v351;
          *((_QWORD *)v351 + 5) = v272;
          v274 = BasepChecksum(v273);
          v275[13] = v274;
          v316 = WriteFile(v270, v275, 0x38u, &v405, 0LL);
          if ( !v316 || v405 != 56 )
            goto LABEL_590;
          inited = NtFlushBuffersFile(v270, &IoStatusBlock);
          v307 = inited;
          if ( inited < 0 )
            goto LABEL_547;
          SetFilePointer(v270, lDistanceToMove[0], &v444[1], 0);
          v72 = v310;
LABEL_899:
          RtlEnterCriticalSection(&CriticalSection);
          v324 = 10645;
          if ( v24 )
          {
            *(_QWORD *)(v24 + 8) += v125;
            *(_DWORD *)(v24 + 20) = 1;
            *(_DWORD *)(v24 + 24) = RtlNtStatusToDosError(-1073741248);
            *(_QWORD *)(v24 + 56) = *(_QWORD *)v308;
            *(_QWORD *)(v24 + 64) = *(_QWORD *)lDistanceToMove;
            *(_QWORD *)(v24 + 32) = *v72;
            *(_QWORD *)(v24 + 40) = FileHandle;
            *(_QWORD *)(v24 + 72) = v125;
            if ( (unsigned int)BasepCopyFileCallback(2u, v24) && !BasepIsCopyCancelled(v24) )
            {
              ++*(_QWORD *)(v24 + 80);
              goto LABEL_903;
            }
            if ( BasepIsCopyCancelled(v24) && !v18 )
              BaseMarkFileForDelete(FileHandle);
            if ( *(_DWORD *)(v24 + 104) )
              *(_DWORD *)(v24 + 104) = 0;
            BaseSetLastNTError(-1073741248);
            v324 = 0;
LABEL_551:
            RtlLeaveCriticalSection(&CriticalSection);
            goto LABEL_552;
          }
LABEL_903:
          v324 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          goto LABEL_868;
        }
        LastError = 29;
        RtlSetLastWin32Error(0x1Du);
      }
      else
      {
        LastError = GetLastError();
      }
      if ( LastError != 112
        || !v343
        || !(unsigned int)BasepQueryRetryInLowFreeSpaceMode(v24, v267, 112, *v263, *(__int64 *)lDistanceToMove, v125) )
      {
        goto LABEL_589;
      }
      v266 = lpBuffer;
    }
  }
  v73 = *v369;
  v350 = v73;
  v383 = v73;
  NumberOfBytesTransferred = 0;
  v74 = 0;
  v342 = 0;
  v316 = 1;
  v75 = v357;
  while ( 2 )
  {
    ready = BasepSelectReadyChunk(&v490, v82, &v396);
    v316 = ready;
    if ( ready )
    {
      v77 = v396;
      v78 = *((_DWORD *)v396 + 4);
      if ( v78 )
      {
        v79 = v78 - 1;
        if ( v79 )
        {
          if ( v79 == 1 )
          {
            if ( v24 )
              *(_DWORD *)(v24 + 48) = 4;
            v80 = *(_QWORD *)v77;
            v81 = (char **)*((_QWORD *)v77 + 1);
            if ( *(char **)(*(_QWORD *)v77 + 8LL) != v77 || *v81 != v77 )
              goto LABEL_863;
            *v81 = (char *)v80;
            *(_QWORD *)(v80 + 8) = v81;
            ready = GetOverlappedResultEx(
                      HANDLE_FLAG_INHERIT,
                      (LPOVERLAPPED)(v77 + 48),
                      &NumberOfBytesTransferred,
                      0xFFFFFFFF,
                      0);
            v316 = ready;
            if ( ready )
            {
              v83 = *((unsigned int *)v77 + 10);
              if ( NumberOfBytesTransferred > (unsigned int)v83 )
              {
                NumberOfBytesTransferred = *((_DWORD *)v77 + 10);
                v84 = v83;
                *(_QWORD *)lDistanceToMove += v83;
                v352 = *(_QWORD *)lDistanceToMove;
                v252 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v352, 8u, FileEndOfFileInformation);
                v307 = v252;
                if ( v252 < 0 )
                {
                  ready = 0;
                  v316 = 0;
                  BaseSetLastNTError(v252);
                  *((_DWORD *)v77 + 4) = 3;
                  *((_QWORD *)v77 + 1) = v77;
                  *(_QWORD *)v77 = v77;
                  goto LABEL_133;
                }
                v73 = v350;
              }
              else
              {
                v84 = NumberOfBytesTransferred;
                *(_QWORD *)lDistanceToMove += NumberOfBytesTransferred;
              }
              RtlEnterCriticalSection(&CriticalSection);
              v324 = 10302;
              if ( !v24 )
                goto LABEL_131;
              *(_QWORD *)(v24 + 8) += v84;
              *(_QWORD *)(v24 + 56) = *(_QWORD *)v308;
              *(_QWORD *)(v24 + 64) = *(_QWORD *)lDistanceToMove;
              *(_DWORD *)(v24 + 20) = 1;
              *(_DWORD *)(v24 + 24) = 1235;
              *(_QWORD *)(v24 + 32) = *v310;
              *(_QWORD *)(v24 + 40) = FileHandle;
              *(_QWORD *)(v24 + 80) = *((_QWORD *)v77 + 4);
              *(_QWORD *)(v24 + 72) = v84;
              if ( !(unsigned int)BasepCopyFileCallback(2u, v24) || BasepIsCopyCancelled(v24) )
              {
                if ( BasepIsCopyCancelled(v24) && !hFile )
                  BaseMarkFileForDelete(FileHandle);
                ready = 0;
                v316 = 0;
                BaseSetLastNTError(-1073741248);
                *((_DWORD *)v77 + 4) = 3;
                *((_QWORD *)v77 + 1) = v77;
                *(_QWORD *)v77 = v77;
                v324 = 0;
                RtlLeaveCriticalSection(&CriticalSection);
              }
              else
              {
LABEL_131:
                v324 = 0;
                RtlLeaveCriticalSection(&CriticalSection);
                *((_QWORD *)v77 + 3) += v325 * v73;
                *((_DWORD *)v77 + 10) = v73;
                *((_DWORD *)v77 + 4) = 0;
                v85 = (char **)v491;
                if ( *(__int64 **)v491 != &v490 )
                  goto LABEL_863;
                *(_QWORD *)v77 = &v490;
                *((_QWORD *)v77 + 1) = v85;
                *v85 = v77;
                v491 = v77;
              }
LABEL_133:
              v74 = v342;
            }
            else
            {
              *((_DWORD *)v77 + 4) = 3;
              *((_QWORD *)v77 + 1) = v77;
              *(_QWORD *)v77 = v77;
            }
          }
          else
          {
            v250 = *(_QWORD *)v396;
            v251 = (char **)*((_QWORD *)v396 + 1);
            if ( *(char **)(*(_QWORD *)v396 + 8LL) != v396 || *v251 != v396 )
              goto LABEL_863;
            *v251 = (char *)v250;
            *(_QWORD *)(v250 + 8) = v251;
            ready = 0;
            v316 = 0;
            RtlSetLastWin32Error(0x54Fu);
            *((_DWORD *)v77 + 4) = 3;
            *((_QWORD *)v77 + 1) = v77;
            *(_QWORD *)v77 = v77;
          }
        }
        else
        {
          if ( v24 )
            *(_DWORD *)(v24 + 48) = 3;
          v92 = *(char **)v77;
          v93 = (char **)*((_QWORD *)v77 + 1);
          if ( *(char **)(*(_QWORD *)v77 + 8LL) != v77 || *v93 != v77 )
            goto LABEL_863;
          *v93 = v92;
          *((_QWORD *)v92 + 1) = v93;
          ready = GetOverlappedResultEx(
                    HANDLE_FLAG_INHERIT,
                    (LPOVERLAPPED)(v77 + 48),
                    &NumberOfBytesTransferred,
                    0xFFFFFFFF,
                    0);
          v316 = ready;
          if ( ready )
          {
            v94 = NumberOfBytesTransferred;
            if ( v327 )
              v95 = -v366 & (NumberOfBytesTransferred + v314 - 1);
            else
              v95 = NumberOfBytesTransferred;
            if ( v95 > NumberOfBytesTransferred )
              memset_0(
                (char *)lpBuffer + v73 * *((_DWORD *)v77 + 5) + NumberOfBytesTransferred,
                0,
                v95 - NumberOfBytesTransferred);
            *((_DWORD *)v77 + 10) = v94;
            v96 = v95;
            if ( v75 )
              v96 = 0x100000;
            v410 = v96;
            v97 = *((_QWORD *)v77 + 3);
            v422 = v97;
            v98 = 0;
            v408 = 0;
            while ( 1 )
            {
              if ( v96 > v95 - v98 )
                v96 = v95 - v98;
              v410 = v96;
              *((_DWORD *)v77 + 16) = v97;
              *((_DWORD *)v77 + 17) = HIDWORD(v422);
              ready = WriteFile(
                        FileHandle,
                        (char *)lpBuffer + *((_DWORD *)v77 + 5) * v350 + v98,
                        v96,
                        0LL,
                        (LPOVERLAPPED)(v77 + 48));
              v316 = ready;
              if ( !ready )
              {
                v323 = GetLastError();
                if ( v323 != 997 )
                {
                  *((_DWORD *)v77 + 4) = 3;
                  *((_QWORD *)v77 + 1) = v77;
                  *(_QWORD *)v77 = v77;
LABEL_166:
                  if ( ready )
                  {
                    if ( v357 )
                      *((_QWORD *)v77 + 7) = v98;
                    *((_DWORD *)v77 + 4) = 2;
                    v99 = (char **)v495;
                    if ( *(char **)v495 == &v494 )
                    {
                      *(_QWORD *)v77 = &v494;
                      *((_QWORD *)v77 + 1) = v99;
                      *v99 = v77;
                      v495 = v77;
                      goto LABEL_171;
                    }
LABEL_863:
                    __fastfail(3u);
                  }
LABEL_171:
                  v75 = v357;
                  goto LABEL_133;
                }
                ready = 1;
                v316 = 1;
              }
              v98 += v96;
              v408 = v98;
              v97 += v96;
              v422 = v97;
              if ( v98 >= v95 )
                goto LABEL_166;
            }
          }
          v323 = GetLastError();
          if ( v323 == 38 )
          {
            ready = 1;
            v316 = 1;
            v74 = 1;
            v342 = 1;
          }
          *((_DWORD *)v77 + 4) = 3;
          *((_QWORD *)v77 + 1) = v77;
          *(_QWORD *)v77 = v77;
        }
        goto LABEL_134;
      }
      v86 = *(_QWORD *)v396;
      v87 = (char **)*((_QWORD *)v396 + 1);
      if ( *(char **)(*(_QWORD *)v396 + 8LL) != v396 || *v87 != v396 )
        goto LABEL_863;
      *v87 = (char *)v86;
      *(_QWORD *)(v86 + 8) = v87;
      RtlEnterCriticalSection(&CriticalSection);
      v324 = 9961;
      if ( v74 || (v88 = (_QWORD *)v308, *((_QWORD *)v77 + 3) >= *(_QWORD *)v308) )
      {
        v74 = 1;
        v342 = 1;
        *((_DWORD *)v77 + 4) = 3;
        *((_QWORD *)v77 + 1) = v77;
        *(_QWORD *)v77 = v77;
        v324 = 0;
        RtlLeaveCriticalSection(&CriticalSection);
      }
      else
      {
        *((_DWORD *)v77 + 16) = *((_DWORD *)v77 + 6);
        *((_DWORD *)v77 + 17) = *((_DWORD *)v77 + 7);
        if ( !v24 )
          goto LABEL_147;
        *(_DWORD *)(v24 + 48) = 3;
        *((_QWORD *)v77 + 4) = (*(_QWORD *)(v24 + 96))++;
        *(_QWORD *)(v24 + 56) = *v88;
        *(_QWORD *)(v24 + 64) = *(_QWORD *)lDistanceToMove;
        *(_DWORD *)(v24 + 20) = 1;
        *(_DWORD *)(v24 + 24) = 1235;
        *(_QWORD *)(v24 + 32) = *v310;
        *(_QWORD *)(v24 + 40) = FileHandle;
        *(_QWORD *)(v24 + 80) = *((_QWORD *)v77 + 4);
        v89 = *v88 - *((_QWORD *)v77 + 3);
        v90 = v73;
        if ( v73 > v89 )
          v90 = v89;
        *(_QWORD *)(v24 + 72) = v90;
        if ( v339 && !(unsigned int)BasepCopyFileCallback(1u, v24) || BasepIsCopyCancelled(v24) )
        {
          if ( BasepIsCopyCancelled(v24) && !hFile )
            BaseMarkFileForDelete(FileHandle);
          ready = 0;
          v316 = 0;
          BaseSetLastNTError(-1073741248);
          *((_DWORD *)v77 + 4) = 3;
          *((_QWORD *)v77 + 1) = v77;
          *(_QWORD *)v77 = v77;
          v324 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
        }
        else
        {
          v339 = 1;
LABEL_147:
          ready = ReadFile(*v310, (char *)lpBuffer + v73 * *((_DWORD *)v77 + 5), v73, 0LL, (LPOVERLAPPED)(v77 + 48));
          v316 = ready;
          v324 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          if ( ready )
          {
LABEL_148:
            *((_DWORD *)v77 + 4) = 1;
            v91 = (char **)v493;
            if ( *(char **)v493 != &v492 )
              goto LABEL_863;
            v82 = (__int64)&v492;
            *(_QWORD *)v77 = &v492;
            *((_QWORD *)v77 + 1) = v91;
            *v91 = v77;
            v493 = v77;
          }
          else
          {
            v253 = GetLastError();
            v323 = v253;
            if ( v253 == 38 )
            {
              ready = 1;
              v316 = 1;
              v74 = 1;
              v342 = 1;
            }
            else if ( v253 == 997 )
            {
              ready = 1;
              v316 = 1;
              goto LABEL_148;
            }
            *((_DWORD *)v77 + 4) = 3;
            *((_QWORD *)v77 + 1) = v77;
            *(_QWORD *)v77 = v77;
          }
        }
      }
LABEL_134:
      if ( !ready )
        goto LABEL_846;
      v73 = v350;
      continue;
    }
    break;
  }
  v100 = GetLastError();
  v323 = v100;
  ready = v100 == 259;
  v316 = ready;
  if ( v100 == 259 )
    goto LABEL_173;
LABEL_846:
  v254 = 0LL;
  v423 = 0LL;
  v255 = 1;
  v409 = 1;
  LastWin32Error = RtlGetLastWin32Error();
  v257 = 0;
  v336 = 0;
  while ( v257 < v325 )
  {
    v258 = (char *)v374 + 80 * v257;
    v396 = v258;
    if ( *((_DWORD *)v258 + 4) != 3 )
    {
      v259 = *(_QWORD *)v258;
      v260 = (char **)*((_QWORD *)v258 + 1);
      if ( *(char **)(*(_QWORD *)v258 + 8LL) != v258 || *v260 != v258 )
        goto LABEL_863;
      *v260 = (char *)v259;
      *(_QWORD *)(v259 + 8) = v260;
      if ( (unsigned int)(*((_DWORD *)v258 + 4) - 1) <= 1 )
      {
        if ( GetOverlappedResultEx(
               HANDLE_FLAG_INHERIT,
               (LPOVERLAPPED)(v258 + 48),
               &NumberOfBytesTransferred,
               0xFFFFFFFF,
               0) )
        {
          if ( v24 && *(_DWORD *)(v24 + 104) && *((_DWORD *)v258 + 4) == 2 && v255 )
          {
            v261 = NumberOfBytesTransferred;
            if ( NumberOfBytesTransferred > *((_DWORD *)v258 + 10) )
              v261 = *((unsigned int *)v258 + 10);
            v254 += v261;
            v423 = v254;
          }
        }
        else
        {
          v255 = 0;
          v409 = 0;
        }
      }
      *((_DWORD *)v258 + 4) = 3;
      *((_QWORD *)v258 + 1) = v258;
      *(_QWORD *)v258 = v258;
    }
    v336 = ++v257;
  }
  if ( v255 )
  {
    RtlSetLastWin32Error(LastWin32Error);
    *(_QWORD *)lDistanceToMove += v254;
    if ( v24 )
      *(_QWORD *)(v24 + 8) += v254;
  }
  v100 = v323;
LABEL_173:
  if ( v100 == 1112 || v24 && *(_DWORD *)(v24 + 104) )
  {
LABEL_589:
    v18 = hFile;
    goto LABEL_590;
  }
  if ( ready )
    BaseSetLastNTError(0);
  v72 = v310;
LABEL_179:
  if ( ready )
  {
LABEL_180:
    v320 = 1;
    goto LABEL_181;
  }
LABEL_910:
  v18 = hFile;
  if ( hFile )
    goto LABEL_590;
LABEL_807:
  if ( v322 || (*v337 & 0x4000) != 0 )
  {
LABEL_590:
    v72 = v310;
    v68 = SourceString;
    goto LABEL_183;
  }
  BaseMarkFileForDelete(FileHandle);
LABEL_552:
  v68 = SourceString;
LABEL_183:
  v101 = v312;
LABEL_184:
  v102 = (__int64 *)v308;
LABEL_912:
  if ( v324 )
    RtlLeaveCriticalSection(&CriticalSection);
  v276 = Wait;
  if ( Wait )
  {
    TpWaitForWait(Wait, 1u);
    TpReleaseWait(v276);
  }
  if ( v24 )
  {
    if ( v372 )
    {
      *(_QWORD *)(v24 + 56) = *v102;
      *(_QWORD *)(v24 + 64) = *(_QWORD *)lDistanceToMove;
      *(_DWORD *)(v24 + 20) = 1;
      *(_DWORD *)(v24 + 24) = 1235;
      *(_QWORD *)(v24 + 32) = *v72;
      *(_QWORD *)(v24 + 40) = FileHandle;
      if ( !(unsigned int)BasepCopyFileCallback(4u, v24) || BasepIsCopyCancelled(v24) )
      {
        if ( v320 )
        {
          if ( BasepIsCopyCancelled(v24) && !v18 )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(-1073741248);
          v320 = 0;
        }
      }
    }
  }
  if ( v24 && *(_DWORD *)(v24 + 104) )
  {
    v320 = 0;
    if ( *(_QWORD *)(v24 + 8) < *(_QWORD *)v24 || BasepIsCopyCancelled(v24) )
    {
      v287 = *(_QWORD *)lDistanceToMove;
      v288 = v351;
      *((_QWORD *)v351 + 5) = *(_QWORD *)lDistanceToMove;
      v288[13] = BasepChecksum(v288);
      v352 = v287;
      NtSetInformationFile(FileHandle, &IoStatusBlock, &v352, 8u, FileEndOfFileInformation);
      v289 = FileHandle;
      if ( v18 )
        v289 = v18;
      if ( !(unsigned int)BasepWriteRestartState(v289, v288) )
        goto LABEL_922;
      v286 = -1073740711;
    }
    else
    {
      v352 = *(_QWORD *)lDistanceToMove;
      v285 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v352, 8u, FileEndOfFileInformation);
      if ( v285 >= 0 )
      {
        v320 = 1;
        *(_DWORD *)(v24 + 104) = 0;
      }
      v286 = v285;
    }
    BaseSetLastNTError(v286);
  }
LABEL_922:
  if ( FileHandle != (HANDLE)-1LL )
    *v101 = FileHandle;
  if ( v432 )
    *v432 = v327;
  if ( ApcContext.hEvent )
    CloseHandle(ApcContext.hEvent);
  if ( v374 )
  {
    for ( k = 0; k < v325; ++k )
    {
      v281 = (void *)*((_QWORD *)v374 + 10 * k + 9);
      if ( v281 )
        CloseHandle(v281);
    }
  }
  if ( v377 )
    PrivCopyOffloadStatus(3, 0, v377);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v416);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v374);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpBuffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v402);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  v278 = v397;
  if ( v397 )
  {
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v278);
  }
  v279 = Str;
  if ( Str == (wchar_t *)v516 )
  {
    v291 = NtCurrentTeb()->StaticUnicodeBuffer;
    v292 = v516;
    v293 = 4LL;
    do
    {
      *(_OWORD *)v291 = *(_OWORD *)v292;
      *((_OWORD *)v291 + 1) = *((_OWORD *)v292 + 1);
      *((_OWORD *)v291 + 2) = *((_OWORD *)v292 + 2);
      *((_OWORD *)v291 + 3) = *((_OWORD *)v292 + 3);
      *((_OWORD *)v291 + 4) = *((_OWORD *)v292 + 4);
      *((_OWORD *)v291 + 5) = *((_OWORD *)v292 + 5);
      *((_OWORD *)v291 + 6) = *((_OWORD *)v292 + 6);
      v291 += 64;
      *((_OWORD *)v291 - 1) = *((_OWORD *)v292 + 7);
      v292 += 128;
      --v293;
    }
    while ( v293 );
    *(_QWORD *)v291 = *(_QWORD *)v292;
    v291[4] = *((_WORD *)v292 + 4);
  }
  RtlDeleteCriticalSection(&CriticalSection);
  if ( v462 )
  {
    v338 = 0;
    EaLength = 0;
    v294 = 0LL;
    v295 = RtlGetLastWin32Error();
    LastNtStatus = RtlGetLastNtStatus();
    if ( v279 )
      v294 = wcsrchr(v279, 0x2Eu);
    if ( !v386 )
    {
      memset_0(v483, 0, 0x218uLL);
      memset_0(v485, 0, 0x218uLL);
      if ( FileHandle != (HANDLE)-1LL )
      {
        NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v485, 0x218u, FileFsAttributeInformation);
        v297 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v476, 0x28u, FileBasicInformation);
        v298 = j;
        if ( v297 >= 0 )
          v298 = v477;
        j = v298;
      }
      if ( v310 && *v310 != (HANDLE)-1LL )
        NtQueryVolumeInformationFile(*v310, &IoStatusBlock, v483, 0x218u, FileFsAttributeInformation);
    }
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      if ( v279 && (v358 & 0x4000) != 0 && !v367 )
        EfsClientGetEncryptedFileVersion(v279, &v338, 0LL);
      if ( v68 && (_bittest(&j, 0xEu) & ((v368 & 0x10) == 0)) != 0 )
        EfsClientGetEncryptedFileVersion(v68, &EaLength, 0LL);
    }
    if ( (unsigned int)dword_18028A188 > 5
      && (qword_18028A198 & 0x400000000000LL) != 0
      && (qword_18028A1A0 & 0x400000000000LL) == qword_18028A1A0 )
    {
      v299 = v295;
      if ( v320 )
        v299 = 0;
      v313 = v299;
      v497 = &v313;
      v498 = 4LL;
      if ( v308 )
        v300 = *(_QWORD *)v308;
      else
        v300 = 0LL;
      v426 = v300;
      v499 = &v426;
      v500 = 8LL;
      v348 = (v358 & 0x4000) != 0;
      v501 = &v348;
      v502 = 1LL;
      v347 = (j & 0x4000) != 0;
      v503 = &v347;
      v504 = 1LL;
      v406 = v338;
      v505 = &v406;
      v506 = 4LL;
      v407 = EaLength;
      v507 = &v407;
      v508 = 4LL;
      tlgCreate1Sz_wchar_t(v509, v484);
      tlgCreate1Sz_wchar_t(v510, v486);
      LODWORD(Buffer) = v367;
      p_Buffer = &Buffer;
      v512 = 4LL;
      LODWORD(EaBuffer) = v368;
      p_EaBuffer = &EaBuffer;
      v514 = 4LL;
      v301 = L"NA";
      if ( v294 )
        v301 = v294;
      tlgCreate1Sz_wchar_t(v515, v301);
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_18028A188,
        (unsigned __int8 *)dword_1802559A5,
        (const GUID *)v461,
        &ActivityId,
        0xDu,
        (PEVENT_DATA_DESCRIPTOR)v496);
    }
    EventActivityIdControl(2u, &ActivityId);
    BaseSetLastNTError(LastNtStatus);
    RtlSetLastWin32Error(v295);
  }
  return v320;
}
