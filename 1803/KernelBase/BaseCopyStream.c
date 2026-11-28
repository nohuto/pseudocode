/*
 * XREFs of BaseCopyStream @ 0x18004BA50
 * Callers:
 *     BasepCopyFileExW @ 0x180049130 (BasepCopyFileExW.c)
 *     BasepCopyAlternateDataStreams @ 0x18006D5B8 (BasepCopyAlternateDataStreams.c)
 *     CreateDirectoryExW @ 0x1800A6DC0 (CreateDirectoryExW.c)
 * Callees:
 *     _TlgWrite @ 0x180028768 (_TlgWrite.c)
 *     WriteFile @ 0x180032500 (WriteFile.c)
 *     DeviceIoControl @ 0x180032680 (DeviceIoControl.c)
 *     ReadFile @ 0x180032A40 (ReadFile.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     WaitForSingleObjectEx @ 0x180039130 (WaitForSingleObjectEx.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     GetProcessHeap @ 0x180047B50 (GetProcessHeap.c)
 *     _PrivCopyOffloadStatus @ 0x180048058 (_PrivCopyOffloadStatus.c)
 *     SetFilePointer @ 0x1800480B0 (SetFilePointer.c)
 *     _PrivCopyOffloadCapable @ 0x180048418 (_PrivCopyOffloadCapable.c)
 *     BasepCopyGetChunkInfo @ 0x180048AC8 (BasepCopyGetChunkInfo.c)
 *     BasepCopySecurityInformation @ 0x18004AD00 (BasepCopySecurityInformation.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18004B094 (BasepCopyEncryptionIfNeeded.c)
 *     BasepQueryDeviceCharacteristics @ 0x18004B54C (BasepQueryDeviceCharacteristics.c)
 *     CreateEventA @ 0x18004B5A0 (CreateEventA.c)
 *     BasepRemoteFile @ 0x18004B6B4 (BasepRemoteFile.c)
 *     GetOverlappedResultEx @ 0x18004B7D0 (GetOverlappedResultEx.c)
 *     BasepCopyFileCallback @ 0x18004B8D0 (BasepCopyFileCallback.c)
 *     BasepIsCopyCancelled @ 0x18004B964 (BasepIsCopyCancelled.c)
 *     BasepSelectReadyChunk @ 0x18004B9A0 (BasepSelectReadyChunk.c)
 *     CreateEventW @ 0x1800544E0 (CreateEventW.c)
 *     _TlgCreateWsz @ 0x1800654E4 (_TlgCreateWsz.c)
 *     CreateThreadpoolWait @ 0x180068FE0 (CreateThreadpoolWait.c)
 *     BasepCopyCompression @ 0x18007A4A8 (BasepCopyCompression.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x18007C2F8 (IsEfsClientQueryProtectorsPresent.c)
 *     IsGetEnterpriseActionForCopyPresent @ 0x18007C408 (IsGetEnterpriseActionForCopyPresent.c)
 *     __chkstk_1 @ 0x18007EA25 (__chkstk_1.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800A36D0 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x1800A3790 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800A3884 (BasepBaseCopyStreamStartActivity.c)
 *     BasepCheckCopyChunkFile @ 0x1800A3948 (BasepCheckCopyChunkFile.c)
 *     BasepChecksum @ 0x1800A3CDC (BasepChecksum.c)
 *     BasepCopyGetSMBCAChunkInfo @ 0x1800A4290 (BasepCopyGetSMBCAChunkInfo.c)
 *     BasepCopyIsServerSku @ 0x1800A43D8 (BasepCopyIsServerSku.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800A4488 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800A47A8 (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800A48E4 (BasepDisableLocalFileBuffering.c)
 *     BasepGetEdpFileCopyAction @ 0x1800A49C8 (BasepGetEdpFileCopyAction.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800A4D7C (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenRestartableFile @ 0x1800A4FDC (BasepOpenRestartableFile.c)
 *     BasepRemoteIsSMBv1 @ 0x1800A5504 (BasepRemoteIsSMBv1.c)
 *     BasepTransferEncryption @ 0x1800A56A4 (BasepTransferEncryption.c)
 *     BasepWriteRestartState @ 0x1800A5854 (BasepWriteRestartState.c)
 *     CopyReparsePoint @ 0x1800A61DC (CopyReparsePoint.c)
 */

__int64 __fastcall BaseCopyStream(
        wchar_t *a1,
        HANDLE *a2,
        int a3,
        const WCHAR *a4,
        void *a5,
        int a6,
        PLARGE_INTEGER a7,
        int *a8,
        HANDLE *a9,
        int *a10,
        DWORD *a11,
        __int64 *a12,
        const void *a13,
        int a14,
        int a15,
        SECURITY_INFORMATION a16,
        __int64 a17)
{
  LARGE_INTEGER *v18; // r15
  __int64 v19; // rbx
  ULONG v20; // r12d
  BOOL v21; // eax
  PLARGE_INTEGER v22; // rcx
  WCHAR *StaticUnicodeBuffer; // rcx
  _BYTE *v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rsi
  signed __int64 v27; // rdi
  int v28; // ebx
  int v29; // r13d
  HANDLE v30; // rax
  int v32; // ecx
  int v33; // eax
  BOOL v34; // ebx
  int *v35; // r15
  signed __int64 *v36; // r14
  HANDLE *v37; // r12
  int v38; // eax
  HANDLE *v39; // r13
  unsigned int v40; // ecx
  int v41; // r15d
  int v42; // r8d
  ULONG v43; // r15d
  int v44; // ebx
  ACCESS_MASK v45; // r13d
  int v46; // r14d
  DWORD v47; // eax
  NTSTATUS inited; // eax
  NTSTATUS v49; // ecx
  int v50; // eax
  ULONG v51; // ecx
  int Information; // r14d
  __int64 v53; // rdx
  __int64 v54; // r8
  ULONG v55; // r14d
  PVOID Heap; // rbx
  NTSTATUS v57; // eax
  int v58; // ecx
  ACCESS_MASK v59; // r12d
  int v60; // eax
  __int64 v61; // rcx
  unsigned int v62; // r14d
  DWORD v63; // r13d
  int v64; // eax
  int v65; // r14d
  ULONG v66; // ecx
  unsigned int v67; // r14d
  int v68; // eax
  signed int v69; // eax
  bool v70; // sf
  int v71; // eax
  ULONG v72; // ecx
  int EncryptedFileVersion; // eax
  int v74; // eax
  unsigned int v75; // r13d
  ULONG v76; // ecx
  DWORD v77; // edx
  int v78; // r14d
  __int16 v79; // r13
  ULONG v80; // r12d
  ACCESS_MASK v81; // r15d
  NTSTATUS v82; // eax
  int v83; // r14d
  ACCESS_MASK v84; // ebx
  ACCESS_MASK v85; // r13d
  int v86; // r14d
  ACCESS_MASK v87; // r13d
  ULONG v88; // ebx
  NTSTATUS v89; // ebx
  HANDLE v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // r8
  BOOL v93; // eax
  int v94; // ebx
  _QWORD *v95; // r13
  char v96; // al
  int v97; // r13d
  HANDLE EventW; // rax
  void *v99; // r14
  int v100; // ebx
  int *v101; // r14
  int v102; // ecx
  __int64 *v103; // rbx
  _DWORD *v104; // rax
  __int16 v105; // bx
  HANDLE EventA; // r15
  int v107; // r14d
  BOOL v108; // r12d
  int v109; // ebx
  PVOID v110; // r13
  int v111; // ecx
  int v112; // edx
  int v113; // eax
  PCWSTR v114; // r12
  HANDLE v115; // rbx
  HANDLE v116; // r15
  DWORD v117; // r14d
  NTSTATUS Status; // eax
  int v119; // r12d
  ULONG v120; // edi
  unsigned int *v121; // rax
  unsigned int *v122; // rbx
  NTSTATUS v123; // eax
  unsigned int *v124; // rdi
  NTSTATUS v125; // ecx
  unsigned int v126; // edx
  int v127; // ebx
  int v128; // r15d
  int v129; // ecx
  ULONG v130; // ebx
  int v131; // eax
  _QWORD *v132; // r8
  signed int v133; // r14d
  int v134; // r13d
  NTSTATUS v135; // eax
  HANDLE v136; // r15
  NTSTATUS v137; // eax
  NTSTATUS v138; // ecx
  HANDLE v139; // rbx
  NTSTATUS v140; // r15d
  NTSTATUS v141; // ecx
  HANDLE *v142; // rbx
  int v143; // r12d
  NTSTATUS v144; // ebx
  ULONG v145; // eax
  ULONG v146; // r15d
  int v147; // ebx
  int v148; // ebx
  bool v149; // cf
  HANDLE *v150; // rbx
  int v151; // ecx
  int *v152; // rax
  BOOL IsCopyCancelled; // eax
  HANDLE v154; // rcx
  _DWORD *v155; // rsi
  void **v156; // rdi
  int v157; // ebx
  int v158; // eax
  int v159; // eax
  int v160; // r12d
  unsigned int v161; // ebx
  void *v162; // rcx
  int v163; // ebx
  int v164; // esi
  int v165; // edi
  __int64 v166; // rdx
  __int64 v167; // rcx
  __int64 v168; // r8
  unsigned __int64 v169; // rax
  ULONG *v170; // r13
  __int64 v171; // rdx
  unsigned int v172; // r8d
  __int64 *v173; // rcx
  unsigned int v174; // esi
  char *v175; // rbx
  HANDLE v176; // rax
  char *v177; // rax
  unsigned int v178; // eax
  int v179; // eax
  __int64 v180; // rdx
  __int64 v181; // r14
  unsigned __int64 *v182; // rbx
  unsigned __int64 v183; // rax
  bool v184; // zf
  signed __int64 v185; // r12
  signed __int64 v186; // r15
  NTSTATUS v187; // ebx
  unsigned __int64 v188; // rcx
  signed __int64 v189; // r13
  unsigned __int64 v190; // rax
  char *v191; // rax
  char *v192; // rcx
  __int64 v193; // rdx
  signed __int64 v194; // rax
  BOOL v195; // eax
  NTSTATUS v196; // ebx
  char v197; // al
  _QWORD *v198; // rcx
  HANDLE v199; // r14
  NTSTATUS v200; // eax
  unsigned __int64 v201; // rbx
  LPCVOID v202; // r10
  int v203; // eax
  _DWORD *v204; // r10
  signed __int64 v205; // rax
  int v206; // r13d
  BOOL v207; // eax
  int v208; // eax
  int v209; // r12d
  _QWORD *v210; // rax
  _QWORD *v211; // rbx
  DWORD v212; // ecx
  BOOL OverlappedResult; // r15d
  __int64 v214; // r14
  unsigned int v215; // r8d
  int v216; // ecx
  int v217; // ecx
  signed __int64 v218; // rdx
  __int64 v219; // rcx
  BOOL v220; // eax
  __int64 v221; // r13
  HANDLE v222; // r14
  LPCVOID v223; // r10
  int v224; // eax
  _DWORD *v225; // r10
  BOOL v226; // eax
  BOOL v227; // eax
  int v228; // r13d
  char *v229; // rbx
  DWORD *v230; // r8
  _TP_WAIT *v231; // rax
  DWORD v232; // r12d
  int v233; // ebx
  int ready; // r15d
  DWORD LastError; // eax
  char *v236; // r14
  int v237; // ecx
  int v238; // ecx
  __int64 v239; // rcx
  char **v240; // rax
  char *v241; // rcx
  char **v242; // rax
  __int64 v243; // rax
  __int64 v244; // rbx
  int v245; // eax
  char **v246; // rax
  char *v247; // rcx
  char **v248; // rax
  DWORD v249; // ebx
  ULONG v250; // r13d
  DWORD v251; // r12d
  __int64 v252; // rbx
  char **v253; // rax
  __int64 v254; // rbx
  int v255; // r13d
  unsigned int v256; // r12d
  char *v257; // r14
  __int64 v258; // rcx
  char **v259; // rax
  __int64 v260; // rax
  _QWORD *v261; // rcx
  __int64 v262; // rcx
  __int64 v263; // rax
  char **v264; // rcx
  __int64 v265; // rcx
  char **v266; // rax
  __int64 v267; // rax
  DWORD v268; // r15d
  const void *v269; // r14
  DWORD v270; // r8d
  _QWORD *v271; // r15
  HANDLE v272; // r15
  LPCVOID v273; // r10
  int v274; // eax
  _DWORD *v275; // r10
  BOOL v276; // eax
  _TP_WAIT *v277; // r15
  NTSTATUS v278; // eax
  NTSTATUS v279; // ecx
  _DWORD *v280; // rsi
  HANDLE v281; // rcx
  HANDLE *v282; // rbx
  __int64 v283; // rdi
  PVOID v284; // rbx
  HANDLE ProcessHeap; // rax
  wchar_t *v286; // r15
  WCHAR *v287; // rcx
  _BYTE *v288; // rdx
  __int64 v289; // rax
  ULONG LastWin32Error; // edi
  NTSTATUS LastNtStatus; // esi
  NTSTATUS v292; // eax
  int v293; // ecx
  ACCESS_MASK v295; // eax
  unsigned __int64 v296; // rax
  LPCWSTR v297; // r10
  ACCESS_MASK FileInformationClassa; // [rsp+20h] [rbp-1258h]
  LARGE_INTEGER *FileInformationClass; // [rsp+20h] [rbp-1258h]
  ULONG EaList; // [rsp+28h] [rbp-1250h]
  ULONG EaIndex; // [rsp+38h] [rbp-1240h]
  ULONG RestartScan; // [rsp+40h] [rbp-1238h]
  int v303; // [rsp+80h] [rbp-11F8h]
  HANDLE FileHandle; // [rsp+90h] [rbp-11E8h] BYREF
  NTSTATUS v305; // [rsp+98h] [rbp-11E0h]
  HANDLE *v306; // [rsp+A0h] [rbp-11D8h]
  __int64 v307; // [rsp+A8h] [rbp-11D0h]
  HANDLE hFile; // [rsp+B0h] [rbp-11C8h]
  PCWSTR SourceString; // [rsp+B8h] [rbp-11C0h]
  ACCESS_MASK DesiredAccess; // [rsp+C0h] [rbp-11B8h] BYREF
  int v311; // [rsp+C4h] [rbp-11B4h]
  DWORD BytesReturned; // [rsp+C8h] [rbp-11B0h] BYREF
  int v313; // [rsp+CCh] [rbp-11ACh] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+D0h] [rbp-11A8h] BYREF
  unsigned int Buffer; // [rsp+D4h] [rbp-11A4h] BYREF
  unsigned int v316; // [rsp+D8h] [rbp-11A0h]
  ULONG ShareAccess; // [rsp+DCh] [rbp-119Ch]
  ULONG CreateOptions; // [rsp+E0h] [rbp-1198h]
  int v319; // [rsp+E4h] [rbp-1194h]
  int j; // [rsp+E8h] [rbp-1190h] BYREF
  LONG lDistanceToMove[2]; // [rsp+F0h] [rbp-1188h] BYREF
  DWORD v322; // [rsp+F8h] [rbp-1180h]
  int v323; // [rsp+FCh] [rbp-117Ch]
  unsigned int v324; // [rsp+100h] [rbp-1178h] BYREF
  int v325; // [rsp+104h] [rbp-1174h]
  ULONG v326; // [rsp+108h] [rbp-1170h]
  ACCESS_MASK v327; // [rsp+10Ch] [rbp-116Ch] BYREF
  ACCESS_MASK v328; // [rsp+110h] [rbp-1168h]
  int *v329; // [rsp+118h] [rbp-1160h]
  int v330; // [rsp+120h] [rbp-1158h]
  ULONG EaLength; // [rsp+124h] [rbp-1154h]
  unsigned int v332; // [rsp+128h] [rbp-1150h]
  ULONG CreateDisposition; // [rsp+12Ch] [rbp-114Ch]
  __int64 v334; // [rsp+130h] [rbp-1148h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+138h] [rbp-1140h] BYREF
  unsigned int v336; // [rsp+148h] [rbp-1130h]
  int v337; // [rsp+14Ch] [rbp-112Ch]
  DWORD v338; // [rsp+150h] [rbp-1128h]
  __int64 v339; // [rsp+154h] [rbp-1124h] BYREF
  bool v340; // [rsp+15Ch] [rbp-111Ch] BYREF
  char v341; // [rsp+15Dh] [rbp-111Bh] BYREF
  bool v342; // [rsp+15Eh] [rbp-111Ah] BYREF
  int v343; // [rsp+160h] [rbp-1118h]
  ULONG v344; // [rsp+164h] [rbp-1114h]
  DWORD v345; // [rsp+168h] [rbp-1110h]
  __int64 v346; // [rsp+170h] [rbp-1108h] BYREF
  LPCVOID v347; // [rsp+178h] [rbp-1100h]
  PVOID EaBuffer; // [rsp+180h] [rbp-10F8h] BYREF
  unsigned int v349; // [rsp+188h] [rbp-10F0h]
  int v350; // [rsp+18Ch] [rbp-10ECh] BYREF
  int v351; // [rsp+190h] [rbp-10E8h] BYREF
  int v352; // [rsp+194h] [rbp-10E4h]
  int v353; // [rsp+198h] [rbp-10E0h]
  BOOL v354; // [rsp+19Ch] [rbp-10DCh]
  ULONG Length; // [rsp+1A0h] [rbp-10D8h]
  BOOL v356; // [rsp+1A4h] [rbp-10D4h]
  int v357; // [rsp+1A8h] [rbp-10D0h]
  PLARGE_INTEGER AllocationSize; // [rsp+1B0h] [rbp-10C8h]
  DWORD *v359; // [rsp+1B8h] [rbp-10C0h]
  int v360; // [rsp+1C0h] [rbp-10B8h]
  BOOL v361; // [rsp+1C4h] [rbp-10B4h]
  int v362; // [rsp+1C8h] [rbp-10B0h] BYREF
  int v363; // [rsp+1CCh] [rbp-10ACh]
  int v364; // [rsp+1D0h] [rbp-10A8h]
  int v365; // [rsp+1D4h] [rbp-10A4h] BYREF
  int v366; // [rsp+1D8h] [rbp-10A0h]
  ULONG v367; // [rsp+1DCh] [rbp-109Ch]
  int v368; // [rsp+1E0h] [rbp-1098h]
  wchar_t *Str; // [rsp+1E8h] [rbp-1090h]
  __int64 v370; // [rsp+1F0h] [rbp-1088h] BYREF
  PVOID v371; // [rsp+1F8h] [rbp-1080h]
  _IO_STATUS_BLOCK v372; // [rsp+200h] [rbp-1078h] BYREF
  unsigned int v373; // [rsp+210h] [rbp-1068h]
  int v374; // [rsp+214h] [rbp-1064h] BYREF
  int v375; // [rsp+218h] [rbp-1060h]
  ULONG v376; // [rsp+21Ch] [rbp-105Ch]
  char *v377; // [rsp+220h] [rbp-1058h] BYREF
  WCHAR v378; // [rsp+228h] [rbp-1050h]
  LPVOID lpBuffer; // [rsp+230h] [rbp-1048h]
  __int64 v380; // [rsp+238h] [rbp-1040h]
  int v381; // [rsp+240h] [rbp-1038h]
  PVOID P; // [rsp+248h] [rbp-1030h]
  int v383; // [rsp+250h] [rbp-1028h]
  int v384; // [rsp+254h] [rbp-1024h]
  int v385; // [rsp+258h] [rbp-1020h]
  int v386; // [rsp+25Ch] [rbp-101Ch] BYREF
  ULONG BufferSize; // [rsp+260h] [rbp-1018h] BYREF
  ULONG ChangeStamp; // [rsp+264h] [rbp-1014h] BYREF
  int v389; // [rsp+268h] [rbp-1010h]
  int v390; // [rsp+26Ch] [rbp-100Ch]
  unsigned int v391; // [rsp+270h] [rbp-1008h]
  int v392; // [rsp+274h] [rbp-1004h]
  int v393; // [rsp+278h] [rbp-1000h]
  PVOID v394; // [rsp+280h] [rbp-FF8h] BYREF
  int v395; // [rsp+288h] [rbp-FF0h]
  int v396; // [rsp+28Ch] [rbp-FECh]
  int v397; // [rsp+290h] [rbp-FE8h]
  __int64 v398; // [rsp+298h] [rbp-FE0h] BYREF
  PTP_WAIT Wait; // [rsp+2A0h] [rbp-FD8h]
  PVOID v400; // [rsp+2A8h] [rbp-FD0h]
  unsigned int v401; // [rsp+2B0h] [rbp-FC8h]
  int v402; // [rsp+2B4h] [rbp-FC4h]
  ULONG v403; // [rsp+2B8h] [rbp-FC0h] BYREF
  ACCESS_MASK v404; // [rsp+2BCh] [rbp-FBCh] BYREF
  int v405; // [rsp+2C0h] [rbp-FB8h] BYREF
  int v406; // [rsp+2C4h] [rbp-FB4h]
  DWORD v407; // [rsp+2C8h] [rbp-FB0h]
  DWORD v408; // [rsp+2CCh] [rbp-FACh] BYREF
  DWORD v409; // [rsp+2D0h] [rbp-FA8h] BYREF
  int v410; // [rsp+2D4h] [rbp-FA4h]
  DWORD NumberOfBytesWritten; // [rsp+2D8h] [rbp-FA0h] BYREF
  int v412; // [rsp+2DCh] [rbp-F9Ch]
  _DWORD InputBuffer[2]; // [rsp+2E0h] [rbp-F98h] BYREF
  PVOID v414; // [rsp+2E8h] [rbp-F90h]
  int v415; // [rsp+2F0h] [rbp-F88h]
  ULONG v416; // [rsp+2F4h] [rbp-F84h]
  PVOID v417; // [rsp+2F8h] [rbp-F80h]
  LONG DistanceToMoveHigh[2]; // [rsp+300h] [rbp-F78h] BYREF
  __int64 v419; // [rsp+308h] [rbp-F70h]
  HANDLE *v420; // [rsp+310h] [rbp-F68h]
  void *v421; // [rsp+318h] [rbp-F60h]
  wchar_t *v422; // [rsp+320h] [rbp-F58h]
  unsigned __int64 v423; // [rsp+328h] [rbp-F50h] BYREF
  struct _OVERLAPPED ApcContext; // [rsp+330h] [rbp-F48h] BYREF
  _RTL_CRITICAL_SECTION CriticalSection; // [rsp+350h] [rbp-F28h] BYREF
  HANDLE *v426; // [rsp+378h] [rbp-F00h]
  __int64 v427; // [rsp+380h] [rbp-EF8h]
  HANDLE v428; // [rsp+388h] [rbp-EF0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+390h] [rbp-EE8h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+3C0h] [rbp-EB8h] BYREF
  LONG v431[2]; // [rsp+3D0h] [rbp-EA8h] BYREF
  int *v432; // [rsp+3D8h] [rbp-EA0h]
  PLARGE_INTEGER v433; // [rsp+3E0h] [rbp-E98h]
  HANDLE *v434; // [rsp+3E8h] [rbp-E90h]
  const void *v435; // [rsp+3F0h] [rbp-E88h]
  __int64 v436; // [rsp+3F8h] [rbp-E80h]
  __int64 v437; // [rsp+400h] [rbp-E78h]
  char FsInformation[4]; // [rsp+408h] [rbp-E70h] BYREF
  int v439; // [rsp+40Ch] [rbp-E6Ch]
  HANDLE Handle; // [rsp+410h] [rbp-E68h] BYREF
  _WORD v441[4]; // [rsp+418h] [rbp-E60h] BYREF
  unsigned int *v442; // [rsp+420h] [rbp-E58h]
  unsigned int *i; // [rsp+428h] [rbp-E50h]
  LONG v444[2]; // [rsp+430h] [rbp-E48h] BYREF
  __int64 v445; // [rsp+438h] [rbp-E40h]
  _OBJECT_ATTRIBUTES v446; // [rsp+440h] [rbp-E38h] BYREF
  _IO_STATUS_BLOCK v447; // [rsp+470h] [rbp-E08h] BYREF
  _UNICODE_STRING v448; // [rsp+480h] [rbp-DF8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+490h] [rbp-DE8h] BYREF
  _OBJECT_ATTRIBUTES v450; // [rsp+4A0h] [rbp-DD8h] BYREF
  _IO_STATUS_BLOCK v451; // [rsp+4D0h] [rbp-DA8h] BYREF
  _BYTE FileInformation[32]; // [rsp+4E0h] [rbp-D98h] BYREF
  int v453; // [rsp+500h] [rbp-D78h]
  _DWORD v454[2]; // [rsp+508h] [rbp-D70h] BYREF
  __int16 v455; // [rsp+510h] [rbp-D68h]
  __int64 OutBuffer; // [rsp+518h] [rbp-D60h] BYREF
  int v457; // [rsp+520h] [rbp-D58h]
  char v458[8]; // [rsp+528h] [rbp-D50h] BYREF
  __int64 v459; // [rsp+530h] [rbp-D48h]
  WNF_STATE_NAME StateName; // [rsp+538h] [rbp-D40h] BYREF
  _QWORD v461[4]; // [rsp+540h] [rbp-D38h] BYREF
  GUID pRelatedActivityId; // [rsp+560h] [rbp-D18h] BYREF
  GUID pActivityId; // [rsp+570h] [rbp-D08h] BYREF
  int v464; // [rsp+580h] [rbp-CF8h]
  _BYTE v465[20]; // [rsp+588h] [rbp-CF0h] BYREF
  ULONG v466; // [rsp+59Ch] [rbp-CDCh]
  unsigned __int16 OutputBuffer[2]; // [rsp+5A0h] [rbp-CD8h] BYREF
  int v468; // [rsp+5A4h] [rbp-CD4h]
  _BYTE v469[32]; // [rsp+5B0h] [rbp-CC8h] BYREF
  int v470; // [rsp+5D0h] [rbp-CA8h]
  BOOL bAlertable[4]; // [rsp+5D8h] [rbp-CA0h] BYREF
  __int64 v472; // [rsp+5E8h] [rbp-C90h]
  int v473[4]; // [rsp+5F8h] [rbp-C80h] BYREF
  _BYTE v474[32]; // [rsp+608h] [rbp-C70h] BYREF
  int v475; // [rsp+628h] [rbp-C50h]
  _BYTE v476[32]; // [rsp+630h] [rbp-C48h] BYREF
  int v477; // [rsp+650h] [rbp-C28h]
  _BYTE v478[40]; // [rsp+658h] [rbp-C20h] BYREF
  char v479[32]; // [rsp+680h] [rbp-BF8h] BYREF
  int v480; // [rsp+6A0h] [rbp-BD8h]
  ULONG InputBufferLength[2]; // [rsp+6B0h] [rbp-BC8h] BYREF
  signed __int64 v482; // [rsp+6B8h] [rbp-BC0h]
  unsigned __int64 v483; // [rsp+6C0h] [rbp-BB8h]
  signed __int64 v484; // [rsp+6C8h] [rbp-BB0h]
  char v485; // [rsp+6D0h] [rbp-BA8h] BYREF
  _BYTE v486[12]; // [rsp+8D0h] [rbp-9A8h] BYREF
  WCHAR pwsz[266]; // [rsp+8DCh] [rbp-99Ch] BYREF
  _DWORD v488[3]; // [rsp+AF0h] [rbp-788h] BYREF
  WCHAR v489[266]; // [rsp+AFCh] [rbp-77Ch] BYREF
  int v490; // [rsp+D10h] [rbp-568h] BYREF
  unsigned __int64 v491; // [rsp+D18h] [rbp-560h]
  char v492; // [rsp+D20h] [rbp-558h] BYREF
  __int64 v493; // [rsp+F20h] [rbp-358h] BYREF
  char *v494; // [rsp+F28h] [rbp-350h]
  char v495; // [rsp+F30h] [rbp-348h] BYREF
  char *v496; // [rsp+F38h] [rbp-340h]
  char v497; // [rsp+F40h] [rbp-338h] BYREF
  char *v498; // [rsp+F48h] [rbp-330h]
  char v499[32]; // [rsp+F50h] [rbp-328h] BYREF
  ACCESS_MASK *p_DesiredAccess; // [rsp+F70h] [rbp-308h]
  __int64 v501; // [rsp+F78h] [rbp-300h]
  unsigned __int64 *v502; // [rsp+F80h] [rbp-2F8h]
  __int64 v503; // [rsp+F88h] [rbp-2F0h]
  bool *v504; // [rsp+F90h] [rbp-2E8h]
  __int64 v505; // [rsp+F98h] [rbp-2E0h]
  bool *v506; // [rsp+FA0h] [rbp-2D8h]
  __int64 v507; // [rsp+FA8h] [rbp-2D0h]
  ACCESS_MASK *v508; // [rsp+FB0h] [rbp-2C8h]
  __int64 v509; // [rsp+FB8h] [rbp-2C0h]
  int *v510; // [rsp+FC0h] [rbp-2B8h]
  __int64 v511; // [rsp+FC8h] [rbp-2B0h]
  char v512[16]; // [rsp+FD0h] [rbp-2A8h] BYREF
  char v513[16]; // [rsp+FE0h] [rbp-298h] BYREF
  __int64 *v514; // [rsp+FF0h] [rbp-288h]
  __int64 v515; // [rsp+FF8h] [rbp-280h]
  PVOID *p_EaBuffer; // [rsp+1000h] [rbp-278h]
  __int64 v517; // [rsp+1008h] [rbp-270h]
  char v518[16]; // [rsp+1010h] [rbp-268h] BYREF
  _BYTE v519[448]; // [rsp+1020h] [rbp-258h] BYREF

  SourceString = a4;
  v395 = a3;
  v306 = a2;
  Str = a1;
  v422 = a1;
  v434 = a2;
  hFile = a5;
  v421 = a5;
  v18 = a7;
  v307 = (__int64)a7;
  v433 = a7;
  v329 = a8;
  v420 = a9;
  v436 = (__int64)a9;
  v432 = a10;
  v437 = (__int64)a10;
  v359 = a11;
  v347 = a13;
  v435 = a13;
  v380 = a17;
  FileHandle = (HANDLE)-1LL;
  v361 = 0;
  v363 = 0;
  lpBuffer = 0LL;
  *(_QWORD *)lDistanceToMove = 0LL;
  NumberOfBytesTransferred = 0;
  v324 = 0;
  v371 = 0LL;
  v377 = 0LL;
  v322 = 0;
  v344 = 0;
  v19 = *a12;
  v334 = *a12;
  memset_0(&CriticalSection, 0, 0x40uLL);
  v323 = 0;
  Wait = 0LL;
  v311 = 0;
  v316 = 0;
  v352 = 0;
  v362 = 0;
  v365 = 0;
  j = 0;
  *(_QWORD *)&NtFileName.Length = 0LL;
  NtFileName.Buffer = 0LL;
  v400 = 0LL;
  P = 0LL;
  v393 = 0;
  memset_0(v519, 0, 0x20AuLL);
  v353 = 0;
  v330 = 0;
  v345 = 0;
  memset_0(&ApcContext, 0, sizeof(ApcContext));
  v384 = 0;
  memset_0(bAlertable, 0, 0x20uLL);
  v414 = 0LL;
  OutBuffer = 0LL;
  v457 = 0;
  v391 = 0;
  v392 = 0;
  v339 = 0x100000000LL;
  v325 = *a8 & 0x11000;
  v385 = 0;
  v370 = 0LL;
  v20 = 36;
  memset_0(&pRelatedActivityId, 0, 0x24uLL);
  v350 = 0;
  v374 = 0;
  v389 = 0;
  v366 = 0;
  v376 = 0;
  v364 = 1;
  v394 = 0LL;
  v21 = (*a8 & 0x40000) == 0 && a7->QuadPart >= 0x40000;
  v368 = v21;
  v357 = v21;
  AllocationSize = a7;
  v22 = a7;
  if ( a7 )
  {
    if ( a7->QuadPart < 4096 )
      v18 = 0LL;
    AllocationSize = v18;
  }
  *a11 = 0x10000;
  if ( Str == NtCurrentTeb()->StaticUnicodeBuffer )
  {
    StaticUnicodeBuffer = NtCurrentTeb()->StaticUnicodeBuffer;
    v24 = v519;
    v25 = 4LL;
    do
    {
      *(_OWORD *)v24 = *(_OWORD *)StaticUnicodeBuffer;
      *((_OWORD *)v24 + 1) = *((_OWORD *)StaticUnicodeBuffer + 1);
      *((_OWORD *)v24 + 2) = *((_OWORD *)StaticUnicodeBuffer + 2);
      *((_OWORD *)v24 + 3) = *((_OWORD *)StaticUnicodeBuffer + 3);
      *((_OWORD *)v24 + 4) = *((_OWORD *)StaticUnicodeBuffer + 4);
      *((_OWORD *)v24 + 5) = *((_OWORD *)StaticUnicodeBuffer + 5);
      *((_OWORD *)v24 + 6) = *((_OWORD *)StaticUnicodeBuffer + 6);
      v24 += 128;
      *((_OWORD *)v24 - 1) = *((_OWORD *)StaticUnicodeBuffer + 7);
      StaticUnicodeBuffer += 64;
      --v25;
    }
    while ( v25 );
    *(_QWORD *)v24 = *(_QWORD *)StaticUnicodeBuffer;
    *((_WORD *)v24 + 4) = StaticUnicodeBuffer[4];
    Str = (wchar_t *)v519;
    v422 = (wchar_t *)v519;
    v22 = (PLARGE_INTEGER)v307;
  }
  v26 = v334;
  v27 = *(_QWORD *)lDistanceToMove;
  if ( v19 )
  {
    *(_DWORD *)(v334 + 48) = 2;
    *(LARGE_INTEGER *)(v26 + 56) = *v22;
    *(_QWORD *)(v26 + 64) = v27;
    ++*(_DWORD *)(v26 + 16);
    *(_DWORD *)(v26 + 20) = 1;
    *(_DWORD *)(v26 + 24) = 1235;
    *(_QWORD *)(v26 + 32) = *a2;
    *(_QWORD *)(v26 + 40) = FileHandle;
    *(_QWORD *)(v26 + 80) = 0LL;
    *(_QWORD *)(v26 + 96) = 0LL;
  }
  v28 = NtQueryInformationFile(*a2, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  v29 = 0;
  if ( v28 >= 0 )
    v29 = v453;
  v313 = v29;
  v349 = v29;
  v30 = hFile;
  if ( (v29 & 0x4010) == 0x4000 )
  {
    if ( hFile )
    {
LABEL_22:
      v453 = 0;
      goto LABEL_23;
    }
    BasepBaseCopyStreamStartActivity(&pRelatedActivityId);
    v30 = 0LL;
  }
  if ( v30 )
    goto LABEL_22;
  if ( v28 < 0 )
  {
    BaseSetLastNTError(v28);
    return 0LL;
  }
LABEL_23:
  v32 = *v329;
  v33 = *v329 & 2;
  v34 = v33 != 0;
  v319 = v34;
  v354 = v34;
  if ( v33 )
  {
    v319 = 1;
    v354 = v33 != 0;
    if ( (v29 & 0x10) != 0 )
    {
      v34 = 0;
      v319 = 0;
      v354 = 0;
      *v329 = v32 & 0xFFFFFFFD;
      *(_WORD *)v347 = 19139;
    }
  }
  v356 = v34;
  RtlInitializeCriticalSection(&CriticalSection);
  if ( hFile )
  {
    if ( v26 )
      *(_DWORD *)(v26 + 48) = 2;
    inited = RtlInitUnicodeStringEx(&v448, SourceString);
    v305 = inited;
    if ( inited < 0 )
      goto LABEL_64;
    v446.Length = 48;
    v446.RootDirectory = hFile;
    v446.Attributes = 0;
    v446.ObjectName = &v448;
    *(_OWORD *)&v446.SecurityDescriptor = 0LL;
    v129 = *v329 & 1;
    v130 = v129 != 0 ? 2 : 5;
    v383 = v130;
    v131 = v319;
    if ( v319 || (*v329 & 0x4000) != 0 )
    {
      v132 = v347;
      v130 = *((_QWORD *)v347 + 5) != 0LL ? 1 : 5;
      v383 = v130;
      v131 = v319;
    }
    else
    {
      v132 = v347;
    }
    v397 = 36;
    v133 = 1074790400;
    v332 = 1074790400;
    if ( (*v329 & 0x180) != 0 )
      v20 = 16420;
    v397 = v20;
    if ( a14 )
    {
      if ( (v20 |= 0x200000u, v397 = v20, v133 = -1072693248, v332 = -1072693248, !v129)
        || !v131 && (*v329 & 0x4000) == 0
        || !v132[5] )
      {
        v130 = 3;
        v383 = 3;
      }
    }
    if ( v133 < 0 )
      v330 = 1;
    if ( v330 )
    {
      v135 = NtCreateFile(&FileHandle, v133, &v446, &IoStatusBlock, v18, 0, 7u, v130, v20, 0LL, 0);
    }
    else
    {
      v134 = v133 | 1;
      v128 = NtCreateFile(&FileHandle, v133 | 1, &v446, &IoStatusBlock, v18, 0, 7u, v130, v20, 0LL, 0);
      v305 = v128;
      if ( v128 >= 0 )
      {
        v330 = 1;
        v133 |= 1u;
        v332 = v134;
        goto LABEL_384;
      }
      v135 = NtCreateFile(&FileHandle, v133, &v446, &IoStatusBlock, AllocationSize, 0, 7u, v130, v20, 0LL, 0);
    }
    v305 = v135;
    v128 = v135;
LABEL_384:
    if ( v128 >= 0 )
    {
LABEL_410:
      v325 = 0;
      v361 = 1;
      v35 = v329;
      if ( a14 && ((*(_BYTE *)v329 & 1) == 0 || !v319 && (*v329 & 0x4000) == 0 || !*((_QWORD *)v347 + 5)) )
        SetFilePointer(FileHandle, 0, 0LL, 0);
      v117 = 0x8000;
      v343 = 0x1000000;
      goto LABEL_417;
    }
    BaseSetLastNTError(v128);
    if ( v128 == -1073741773 && (unsigned __int16)(v448.Buffer[1] - 1) <= 0x1Eu )
    {
      inited = NtQueryVolumeInformationFile(hFile, &v451, v473, 0x10u, FileFsAttributeInformation);
      if ( ((inited + 0x80000000) & 0x80000000) == 0 && inited != -2147483643 )
      {
        v305 = inited;
LABEL_64:
        v49 = inited;
        goto LABEL_65;
      }
      if ( (v473[0] & 0x10000) == 0 )
      {
        v305 = 0;
        v39 = v306;
        goto LABEL_900;
      }
    }
    if ( v128 != -1073741790 )
    {
LABEL_346:
      v49 = v128;
      goto LABEL_65;
    }
    v136 = hFile;
    v137 = NtQueryInformationFile(hFile, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    v305 = v137;
    if ( v137 < 0 )
    {
      v138 = v137;
      goto LABEL_395;
    }
    v375 = v453;
    if ( (v453 & 1) == 0 )
    {
      v139 = v136;
      goto LABEL_409;
    }
    memset_0(FileInformation, 0, 0x28uLL);
    v453 = 128;
    NtSetInformationFile(v136, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    RestartScan = v20;
    EaIndex = v130;
    FileInformationClass = AllocationSize;
    if ( !v330 )
    {
      v140 = NtCreateFile(&FileHandle, v133 | 1, &v446, &IoStatusBlock, AllocationSize, 0, 7u, v130, v20, 0LL, 0);
      v305 = v140;
      if ( v140 >= 0 )
      {
        v330 = 1;
        v332 = v133 | 1;
        goto LABEL_405;
      }
      RestartScan = v20;
      EaIndex = v130;
      FileInformationClass = AllocationSize;
    }
    v305 = NtCreateFile(
             &FileHandle,
             v133,
             &v446,
             &IoStatusBlock,
             FileInformationClass,
             0,
             7u,
             EaIndex,
             RestartScan,
             0LL,
             0);
    v140 = v305;
LABEL_405:
    v453 = v375;
    v139 = hFile;
    NtSetInformationFile(hFile, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v140 < 0 )
    {
      v141 = v140;
      goto LABEL_407;
    }
    goto LABEL_410;
  }
  v326 = 0;
  v417 = 0LL;
  v390 = 0;
  v35 = v329;
  if ( v34 || (*v329 & 0x4000) != 0 )
  {
    v36 = (signed __int64 *)v307;
    v37 = v306;
    v38 = BasepOpenRestartableFile(
            *v306,
            SourceString,
            *v329,
            (__int64)v347,
            v307,
            (__int64)a12,
            v453,
            a14,
            (__int64)&v339);
    v311 = v38;
    if ( v38 == 2 )
    {
      v39 = v306;
      if ( (unsigned int)BasepRemoteFile(*v306) )
        *v359 = 61440;
      v316 = 2;
      goto LABEL_902;
    }
    if ( !v38 )
    {
      v39 = v306;
      goto LABEL_902;
    }
  }
  else
  {
    v37 = v306;
  }
  if ( FileHandle != (HANDLE)-1LL )
  {
    v343 = 0x1000000;
    v117 = 0x8000;
    goto LABEL_351;
  }
  v40 = *v329 & 0xFFFFBFFF;
  *v329 = v40;
  v41 = dword_18023F5F0;
  if ( v34 )
    v41 = 32;
  dword_18023F5F0 = v41;
  v326 = 0;
  v42 = v29 & 0x10;
  if ( (v29 & 0x10) != 0 )
  {
    v43 = 16417;
  }
  else
  {
    v43 = v41 | 0x44;
    CreateOptions = v43;
    v326 = v43;
    if ( (v40 & 0x11000) == 0 )
      goto LABEL_44;
    v43 |= 8u;
  }
  v326 = v43;
  CreateOptions = v43;
LABEL_44:
  if ( (v40 & 0x140) != 0 )
  {
    v43 |= 0x4000u;
    CreateOptions = v43;
    v326 = v43;
  }
  if ( (v29 & 0x10) != 0 )
    v44 = !(v40 & 1) + 2;
  else
    v44 = (v40 & 1) != 0 ? 2 : 5;
  CreateDisposition = v44;
  v45 = -1072365440;
  v327 = -1072365440;
  v332 = -1072365440;
  if ( v42 )
  {
    v45 = -2146106989;
    v327 = -2146106989;
    v332 = -2146106989;
  }
  v46 = v330;
  if ( (v40 & 0x2010) != 0 )
    v46 = 1;
  v330 = v46;
  if ( (v40 & 0x2040) != 0 )
  {
    v45 |= 0x80000u;
    v327 = v45;
    v332 = v45;
  }
  if ( (v40 & 0x2020) != 0 )
  {
    v343 = 0x1000000;
    if ( (v395 & 0x1000000) != 0 )
    {
      v45 |= 0x1000000u;
      v327 = v45;
      v332 = v45;
    }
  }
  else
  {
    v343 = 0x1000000;
  }
  v47 = -1;
  v338 = -1;
  if ( (v40 & 0x800000) != 0 )
    v47 = -16385;
  BytesReturned = v47;
  v338 = v47;
  if ( a14 )
  {
    v43 |= 0x200000u;
    CreateOptions = v43;
    v326 = v43;
    v45 = v45 & 0x7FFEFFFF | 0x80000000;
    v327 = v45;
    v332 = v45;
    v44 = !(v40 & 1) + 2;
    CreateDisposition = v44;
    v330 = 1;
  }
  v367 = v43;
  v416 = v44;
  inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  v305 = inited;
  if ( inited < 0 )
    goto LABEL_64;
  v378 = SourceString[((unsigned __int64)DestinationString.Length >> 1) - 1];
  v50 = RtlDosPathNameToNtPathName_U_WithStatus(SourceString, &NtFileName, 0LL, 0LL);
  if ( v50 < 0 )
  {
    if ( v50 == -1073741801 || v50 == -1073741670 )
    {
LABEL_72:
      BaseSetLastNTError(v50);
      goto LABEL_73;
    }
    v51 = 3;
LABEL_71:
    RtlSetLastWin32Error(v51);
LABEL_73:
    FileHandle = (HANDLE)-1LL;
    goto LABEL_66;
  }
  v398 = (__int64)NtFileName.Buffer;
  v400 = NtFileName.Buffer;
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
  Information = 0;
  EaLength = 0;
  Length = 0;
  v305 = NtQueryInformationFile(*v37, &v372, &v403, 4u, FileEaInformation);
  if ( v305 < 0 )
    goto LABEL_85;
  v55 = v403;
  if ( !v403 )
  {
    Information = 0;
LABEL_85:
    v58 = v313;
    goto LABEL_86;
  }
  Length = v403;
  v39 = v306;
  do
  {
    Length = 2 * v55;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v55);
    EaBuffer = Heap;
    P = Heap;
    if ( !Heap )
      goto LABEL_83;
    v55 = Length;
    v57 = NtQueryEaFile(*v306, &v372, Heap, Length, 0, 0LL, 0, 0LL, 1u);
    v305 = v57;
    if ( v57 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      EaBuffer = 0LL;
      P = 0LL;
      v372.Information = 0LL;
      v55 = Length;
      v57 = v305;
    }
  }
  while ( v57 == -2147483643 || v57 == -1073741789 );
  Information = v372.Information;
  EaLength = v372.Information;
  Length = v372.Information;
  v27 = *(_QWORD *)lDistanceToMove;
  v26 = v334;
  v398 = (__int64)v400;
  v58 = v349;
  v319 = v354;
  v44 = CreateDisposition;
  v45 = v332;
  v327 = v332;
  BytesReturned = v338;
LABEL_86:
  v59 = v45;
  DesiredAccess = v45;
  v328 = v45;
  ShareAccess = 0;
  v417 = EaBuffer;
  v390 = Information;
  v313 = v58 & 0xFFFFEFFF;
  v349 = v58 & 0xFFFFEFFF;
  v375 = v58 & 0xFFFFEFFF;
  v60 = v58 & 0x4010;
  v61 = 0x4000LL;
  if ( v60 == 0x4000 && (BytesReturned & 0x4000) != 0 && (v44 == 2 || v44 == 5) )
  {
    if ( v44 == 2 )
      v62 = 1;
    else
      v62 = 2;
    v305 = 0;
    v63 = BytesReturned & 0xFFFFFFFE;
    BytesReturned = v63;
    v338 = v63;
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      v64 = EfsClientDuplicateEncryptionInfo(Str, SourceString, v62, v313 & v63 & 0x5AFFB7, 0LL);
      v65 = v64;
      if ( v64 == 6007 )
      {
        if ( (*v329 & 0x1000000) != 0 )
          BasepTransferEncryption(0LL, 0LL, v313, j, 0);
        else
          v350 = 1;
        goto LABEL_97;
      }
      v72 = 6023;
      if ( v64 == 6023 )
      {
LABEL_114:
        RtlSetLastWin32Error(v72);
        goto LABEL_66;
      }
    }
    else
    {
      v65 = 50;
    }
    if ( v65 )
    {
      v351 = 0;
      if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
      {
        EncryptedFileVersion = EfsClientGetEncryptedFileVersion(Str, &v351, 0LL);
        if ( !EncryptedFileVersion && (unsigned int)(v351 - 5) <= 1 || EncryptedFileVersion == 50 )
        {
          BytesReturned = v63 & 0xFFFFBFFF;
          v338 = v63 & 0xFFFFBFFF;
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
      goto LABEL_98;
    }
LABEL_97:
    v44 = 1;
    CreateDisposition = 1;
    v66 = 0;
LABEL_98:
    RtlSetLastWin32Error(v66);
  }
  if ( !v350 )
  {
    if ( !(unsigned __int8)IsGetEnterpriseActionForCopyPresent(v61, v53, v54, 0LL) )
      goto LABEL_127;
    ChangeStamp = 0;
    Buffer = 0;
    BufferSize = 4;
    StateName = WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED;
    v402 = 0;
    v67 = 0;
    v401 = 0;
    v68 = ZwQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, &Buffer, &BufferSize);
    v402 = v68;
    if ( v68 >= 0 && BufferSize == 4 && Buffer < 4 )
    {
      if ( ChangeStamp )
        v67 = Buffer;
      v401 = v67;
    }
    v69 = RtlNtStatusToDosError(v68);
    v70 = v69 < 0;
    if ( v69 > 0 )
      v70 = 1;
    if ( !v70 && v67 )
      v71 = 1;
    else
LABEL_127:
      v71 = 0;
    v389 = v71;
    if ( v71 )
    {
      if ( v44 == 5 )
      {
        v366 = 1;
        v376 = 5;
        v44 = 1;
        CreateDisposition = 1;
      }
      else
      {
        v74 = v364;
        if ( v44 == 2 )
          v74 = 0;
        v364 = v74;
      }
    }
  }
  v75 = v391;
  Buffer = v391;
  v351 = v392;
LABEL_135:
  while ( 2 )
  {
    v76 = ShareAccess;
LABEL_136:
    v77 = BytesReturned;
LABEL_137:
    v78 = v313;
    while ( 1 )
    {
      if ( (((unsigned __int64)FileHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        goto LABEL_252;
      v325 = (v43 >> 3) & 1;
      v79 = v78 & v77;
      v80 = v78 & v77 & 0x5AFFB7;
      v81 = DesiredAccess | 1;
      v82 = NtCreateFile(
              &FileHandle,
              DesiredAccess | 1,
              &ObjectAttributes,
              &v372,
              AllocationSize,
              v80,
              v76,
              v44,
              CreateOptions,
              EaBuffer,
              EaLength);
      v83 = v82;
      v305 = v82;
      if ( v366 && v82 == -1073741772 )
      {
        v364 = 0;
        v366 = 0;
        v44 = v376;
        CreateDisposition = v376;
        v43 = CreateOptions;
        v59 = DesiredAccess;
        v75 = Buffer;
        goto LABEL_135;
      }
      if ( v82 < 0 )
      {
        if ( v330 )
          goto LABEL_144;
        DesiredAccess &= ~0x80000000;
        v328 = DesiredAccess;
        v81 = DesiredAccess | 1;
        v83 = NtCreateFile(
                &FileHandle,
                DesiredAccess | 1,
                &ObjectAttributes,
                &v372,
                AllocationSize,
                v80,
                ShareAccess,
                v44,
                CreateOptions,
                EaBuffer,
                EaLength);
        v305 = v83;
        if ( v83 < 0 )
        {
          v43 = CreateOptions;
          v83 = NtCreateFile(
                  &FileHandle,
                  DesiredAccess,
                  &ObjectAttributes,
                  &v372,
                  AllocationSize,
                  v80,
                  ShareAccess,
                  v44,
                  CreateOptions,
                  EaBuffer,
                  EaLength);
          v305 = v83;
          goto LABEL_145;
        }
      }
      v330 = 1;
      DesiredAccess = v81;
      v328 = v81;
LABEL_144:
      v43 = CreateOptions;
LABEL_145:
      if ( v83 >= 0 )
      {
        if ( v389 )
        {
          BasepGetEdpFileCopyAction(
            (int)*v306,
            (int)Str,
            v313,
            (int)FileHandle,
            v398,
            *v329,
            (__int64)&v394,
            (__int64)&v350,
            (__int64)&v374,
            &pRelatedActivityId);
          if ( v350 == 2 )
          {
            if ( !v364 )
            {
              v84 = DesiredAccess;
              if ( (DesiredAccess & 0x10000) != 0
                || (NtClose(FileHandle),
                    FileHandle = (HANDLE)-1LL,
                    v305 = NtCreateFile(
                             &FileHandle,
                             v84 | 0x10000,
                             &ObjectAttributes,
                             &v372,
                             0LL,
                             v80,
                             ShareAccess,
                             1u,
                             v43,
                             0LL,
                             0),
                    v305 >= 0) )
              {
                BaseMarkFileForDelete(FileHandle);
              }
            }
            v72 = 356;
            goto LABEL_114;
          }
          if ( v366 )
          {
            NtClose(FileHandle);
            FileHandle = (HANDLE)-1LL;
            v44 = v376;
            CreateDisposition = v376;
            v83 = NtCreateFile(
                    &FileHandle,
                    DesiredAccess,
                    &ObjectAttributes,
                    &v372,
                    AllocationSize,
                    v80,
                    ShareAccess,
                    v376,
                    v43,
                    EaBuffer,
                    EaLength);
            v305 = v83;
          }
        }
        if ( v83 >= 0 )
          break;
      }
      BaseSetLastNTError(v83);
      if ( (*v329 & 1) != 0 && v83 == -1073741771 )
      {
        v51 = 80;
        goto LABEL_71;
      }
      if ( v83 == -1073741638 )
      {
        v51 = 3;
        if ( v378 != 92 )
          v51 = 5;
        goto LABEL_71;
      }
      if ( *(char *)v329 < 0 && v83 == -1073741565 && (*v329 & 1) == 0 )
      {
        v50 = NtCreateFile(&FileHandle, 0x110000u, &ObjectAttributes, &v372, 0LL, 0x80u, 0, 1u, 0x1020u, 0LL, 0);
        v305 = v50;
        if ( v50 < 0 )
          goto LABEL_72;
        NtClose(FileHandle);
        FileHandle = (HANDLE)-1LL;
        v59 = DesiredAccess;
        goto LABEL_220;
      }
      if ( GetLastError() == 32 || GetLastError() == 5 )
      {
        v76 = ShareAccess;
        if ( (ShareAccess & 3) != 3 )
        {
          v76 = 3;
          ShareAccess = 3;
          v59 = DesiredAccess;
LABEL_221:
          v75 = Buffer;
          goto LABEL_136;
        }
        v59 = DesiredAccess;
        if ( (DesiredAccess & 0x10000) != 0 )
        {
          v59 = DesiredAccess & 0xFFFEFFFF;
          DesiredAccess = v59;
          v328 = v59;
          goto LABEL_221;
        }
      }
      else
      {
        v59 = DesiredAccess;
      }
      if ( EaBuffer && GetLastError() == 282 )
      {
        v393 = 1;
        EaBuffer = 0LL;
        v417 = 0LL;
        EaLength = 0;
        v390 = 0;
        v59 = v327;
        DesiredAccess = v327;
        v328 = v327;
        v76 = 0;
        ShareAccess = 0;
        v75 = Buffer;
        v77 = BytesReturned;
        v78 = v313;
      }
      else
      {
        if ( (GetLastError() == 1314 || GetLastError() == 5) && (v59 & 0x1000000) != 0 )
        {
          v59 &= ~0x1000000u;
          goto LABEL_219;
        }
        if ( GetLastError() == 5 && (v59 & 0xC0000) != 0 )
        {
          if ( (v59 & 0x40000) != 0 )
          {
            v59 &= ~0x40000u;
            goto LABEL_190;
          }
          if ( (v59 & 0x80000) != 0 )
          {
            v328 = v59 & 0xFFF7FFFF;
            v59 = v327 & 0x40000 | v59 & 0xFFF7FFFF;
LABEL_190:
            v328 = v59;
            DesiredAccess = v59;
          }
          v76 = 0;
          ShareAccess = 0;
          v75 = Buffer;
          goto LABEL_136;
        }
        if ( (v79 & 0x4000) != 0 )
        {
          v77 = BytesReturned & 0xFFFFBFFF;
          BytesReturned = v77;
          v338 = v77;
          v43 = v367;
          CreateOptions = v367;
          v326 = v367;
          v59 = v327;
          DesiredAccess = v327;
          v328 = v327;
          v76 = 0;
          ShareAccess = 0;
          v75 = Buffer;
          goto LABEL_137;
        }
        v78 = v313;
        if ( (v313 & 0x110) == 0x110 && (BytesReturned & 0x100) != 0 )
        {
          v77 = BytesReturned & 0xFFFFFEFF;
          BytesReturned = v77;
          v338 = v77;
          v43 = v367;
          CreateOptions = v367;
          v326 = v367;
          v59 = v327;
          DesiredAccess = v327;
          v328 = v327;
          v76 = 0;
          ShareAccess = 0;
          v75 = Buffer;
        }
        else
        {
          if ( GetLastError() != 87 && GetLastError() != 183 )
            goto LABEL_984;
          if ( (v78 & 0x10) == 0 )
            goto LABEL_73;
          if ( v44 == 3 )
          {
            v44 = 1;
            CreateDisposition = 1;
            v77 = -1;
            BytesReturned = -1;
            v338 = -1;
            v43 = v367;
            CreateOptions = v367;
            v326 = v367;
            v59 = v327;
            DesiredAccess = v327;
            v328 = v327;
            v76 = 0;
            ShareAccess = 0;
            v75 = Buffer;
          }
          else
          {
LABEL_984:
            if ( (v78 & 0x10) == 0 )
              goto LABEL_73;
            v85 = v327;
            if ( ((unsigned __int8)v327 & (unsigned __int8)v59 & 2) == 0 )
              goto LABEL_73;
            v327 &= ~2u;
            v332 = v85 & 0xFFFFFFFD;
            v59 = v85 & 0xFFFFFFFD;
            DesiredAccess = v85 & 0xFFFFFFFD;
            v328 = v85 & 0xFFFFFFFD;
            v44 = v416;
            CreateDisposition = v416;
            v43 = v367;
            CreateOptions = v367;
            v326 = v367;
            v76 = 0;
            ShareAccess = 0;
            v75 = Buffer;
            v77 = BytesReturned;
          }
        }
      }
    }
    v86 = v313 & 0x10;
    if ( (v313 & 0x10) == 0 || v44 != 1 || (v87 = DesiredAccess, (DesiredAccess & 2) == 0) || (v43 & 1) == 0 )
    {
      if ( (v313 & 0x10) == 0 || v44 != 3 )
        goto LABEL_222;
      v89 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v478, 0x28u, FileBasicInformation);
      v305 = v89;
      if ( v89 < 0 )
        goto LABEL_215;
      if ( (v478[32] & 0x10) != 0 )
        goto LABEL_222;
      BaseMarkFileForDelete(FileHandle);
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v44 = 2;
      CreateDisposition = 2;
      v59 = DesiredAccess & 0xFFFFFFFD;
LABEL_219:
      DesiredAccess = v59;
      v328 = v59;
LABEL_220:
      v76 = ShareAccess;
      goto LABEL_221;
    }
    v43 &= ~1u;
    CreateOptions = v43;
    v326 = v43;
    NtClose(FileHandle);
    v88 = ShareAccess;
    v305 = NtCreateFile(
             &FileHandle,
             v87,
             &ObjectAttributes,
             &v372,
             AllocationSize,
             v80,
             ShareAccess,
             1u,
             v43,
             EaBuffer,
             EaLength);
    if ( v305 >= 0 )
    {
LABEL_222:
      v59 = DesiredAccess;
    }
    else
    {
      v43 |= 1u;
      CreateOptions = v43;
      v326 = v43;
      EaList = v80;
      v59 = v87;
      inited = NtCreateFile(
                 &FileHandle,
                 v87,
                 &ObjectAttributes,
                 &v372,
                 AllocationSize,
                 EaList,
                 v88,
                 1u,
                 v43,
                 EaBuffer,
                 EaLength);
      v305 = inited;
      if ( inited < 0 )
      {
        FileHandle = (HANDLE)-1LL;
        goto LABEL_64;
      }
    }
    v89 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
    v305 = v89;
    if ( v89 < 0 )
      goto LABEL_215;
    v93 = (v439 & 0x10) != 0 && (v439 & 0x1000) == 0;
    Buffer = v93;
    v391 = v93;
    v94 = v439 & 0x10000;
    v95 = (_QWORD *)v307;
    if ( v93 && *(__int64 *)v307 > 0x800000 )
      LODWORD(v339) = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(FileHandle, v91, v92, 0LL);
    else
      LODWORD(v339) = 0;
    if ( v94 )
    {
      v96 = BasepAllowProduceDirtyPagesOnCsvFs(*v95, v91, v92, 0LL);
      v97 = v351;
      if ( !v96 )
        v97 = 1;
      v351 = v97;
      v392 = v97;
    }
    else
    {
      v97 = v351;
    }
    if ( !v356 && (v43 & 8) == 0 )
    {
      v361 = Buffer == 0;
      if ( Buffer )
      {
        if ( (v43 & 0x20) == 0 )
          goto LABEL_243;
        goto LABEL_260;
      }
      if ( (v43 & 0x20) == 0 )
        goto LABEL_260;
LABEL_243:
      if ( !(_DWORD)v339 && !v97 )
      {
        if ( Buffer )
          BasepDisableLocalFileBuffering(FileHandle);
        break;
      }
LABEL_260:
      if ( (v313 & 1) != 0 && (BytesReturned & 1) != 0 )
      {
        v89 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v474, 0x28u, FileBasicInformation);
        v305 = v89;
        if ( v89 >= 0 )
        {
          v475 &= ~1u;
          v475 |= 0x80u;
          v89 = NtSetInformationFile(FileHandle, &IoStatusBlock, v474, 0x28u, FileBasicInformation);
          v305 = v89;
          if ( v89 >= 0 )
          {
            BytesReturned &= ~1u;
            v338 = BytesReturned;
            goto LABEL_265;
          }
        }
LABEL_215:
        v90 = FileHandle;
LABEL_216:
        BaseMarkFileForDelete(v90);
        v49 = v89;
LABEL_65:
        BaseSetLastNTError(v49);
LABEL_66:
        v39 = v306;
        goto LABEL_901;
      }
LABEL_265:
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      if ( (_DWORD)v339 || v97 )
      {
        v43 |= 8u;
        v326 = v43;
      }
      v44 = v86 != 0 ? 1 : 3;
      CreateDisposition = v44;
      v75 = Buffer;
      if ( Buffer )
      {
        v43 &= ~0x20u;
        dword_18023F5F0 = 0;
      }
      else
      {
        v43 |= 0x20u;
        dword_18023F5F0 = 32;
      }
      v326 = v43;
      CreateOptions = v43;
      continue;
    }
    break;
  }
  if ( (v313 & 1) == 0 || (BytesReturned & 1) != 0 )
  {
    v75 = Buffer;
  }
  else
  {
    v89 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v476, 0x28u, FileBasicInformation);
    v305 = v89;
    v90 = FileHandle;
    if ( v89 < 0 )
      goto LABEL_216;
    v477 |= 1u;
    v89 = NtSetInformationFile(FileHandle, &IoStatusBlock, v476, 0x28u, FileBasicInformation);
    v305 = v89;
    if ( v89 < 0 )
      goto LABEL_215;
    v75 = Buffer;
  }
LABEL_252:
  if ( v393 && (*(_BYTE *)v329 & 0x10) != 0 )
  {
    if ( v26 )
    {
      *(_DWORD *)(v26 + 20) = 1;
      *(_DWORD *)(v26 + 24) = 282;
      *(_QWORD *)(v26 + 64) = 0LL;
      *(_QWORD *)(v26 + 32) = *v306;
      *(_QWORD *)(v26 + 40) = -1LL;
    }
    if ( !(unsigned int)BasepCopyFileCallback(0xDu, v26) )
    {
      if ( BasepIsCopyCancelled(v26) )
        BaseMarkFileForDelete(FileHandle);
      NtClose(FileHandle);
      goto LABEL_73;
    }
  }
  if ( a14 && FileHandle != (HANDLE)-1LL )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v99 = EventW;
    if ( !EventW )
      goto LABEL_280;
    v100 = CopyReparsePoint(*v306, FileHandle, EventW);
    CloseHandle(v99);
    if ( !v100 )
    {
      if ( (*(_BYTE *)v329 & 1) != 0 )
      {
        v341 = 1;
        NtSetInformationFile(FileHandle, &IoStatusBlock, &v341, 1u, FileDispositionInformation);
      }
      *v420 = FileHandle;
      goto LABEL_280;
    }
  }
  v101 = (int *)v380;
  *(_DWORD *)v380 = 0;
  j = 0;
  memset_0(v486, 0, 0x218uLL);
  memset_0(v488, 0, 0x218uLL);
  v305 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v488, 0x218u, FileFsAttributeInformation);
  if ( v305 >= 0 )
    *v101 = v488[0];
  v305 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v469, 0x28u, FileBasicInformation);
  v102 = j;
  if ( v305 >= 0 )
    v102 = v470;
  j = v102;
  v89 = NtQueryVolumeInformationFile(*v306, &IoStatusBlock, v486, 0x218u, FileFsAttributeInformation);
  v305 = v89;
  if ( v89 < 0 )
    goto LABEL_215;
  v385 = 1;
  v103 = (__int64 *)v306;
  if ( (v486[0] & 8) != 0 )
  {
    if ( a16 )
    {
      v386 = 0;
      if ( !(unsigned int)BasepCopySecurityInformation(
                            (__int64)Str,
                            *v306,
                            v395,
                            (__int64)SourceString,
                            FileHandle,
                            v59,
                            a16,
                            v26,
                            *v101,
                            &v386,
                            0) )
      {
        if ( v386 )
        {
          BaseMarkFileForDelete(FileHandle);
          if ( v26 )
          {
            v104 = *(_DWORD **)(v26 + 112);
            if ( v104 )
              *v104 = 1;
          }
        }
        goto LABEL_280;
      }
    }
  }
  if ( (*v329 & 0x10) != 0 )
  {
    v396 = 0;
    v105 = j;
    EventA = CreateEventA(0LL, 0, 0, 0LL);
    v107 = 0;
    v396 = 0;
    v108 = (v105 & 0x800) != 0;
    v109 = v374;
    v110 = v394;
    while ( v107 < 2 )
    {
      v111 = *v329;
      v112 = *(_DWORD *)v380;
      if ( v108 )
      {
        v108 = 0;
        v113 = BasepCopyCompression(*v306, FileHandle, (unsigned int)v313, (unsigned int)j, v112, v111, EventA, &v334);
        v311 = v113;
      }
      else
      {
        v108 = 1;
        v113 = BasepCopyEncryptionIfNeeded(
                 (__int64)*v306,
                 (__int64)SourceString,
                 &FileHandle,
                 &ObjectAttributes,
                 DesiredAccess,
                 ShareAccess,
                 CreateOptions,
                 v313,
                 BytesReturned,
                 &j,
                 v112,
                 v111,
                 v350,
                 (__int64)v110,
                 v109,
                 &v334,
                 Buffer,
                 &pRelatedActivityId);
        v311 = v113;
        v26 = v334;
      }
      if ( !v113 )
      {
        CloseHandle(EventA);
        goto LABEL_66;
      }
      v396 = ++v107;
    }
    CloseHandle(EventA);
    v29 = v313;
  }
  else
  {
    v303 = v75;
    v29 = v313;
    FileInformationClassa = v59;
    v114 = SourceString;
    v311 = BasepCopyEncryptionIfNeeded(
             *v103,
             (__int64)SourceString,
             &FileHandle,
             &ObjectAttributes,
             FileInformationClassa,
             ShareAccess,
             v43,
             v313,
             BytesReturned,
             &j,
             *v101,
             *v329,
             v350,
             (__int64)v394,
             v374,
             &v334,
             v303,
             &pRelatedActivityId);
    v26 = v334;
    if ( !v311 )
    {
      v39 = v306;
      v36 = (signed __int64 *)v307;
      goto LABEL_903;
    }
  }
  v115 = CreateEventA(0LL, 0, 0, 0LL);
  v116 = FileHandle;
  v117 = 0x8000;
  if ( (v29 & 0x8000) != 0 && (*(_DWORD *)v380 & 0x4000000) != 0 && (j & 0x8000) == 0 )
  {
    Status = NtFsControlFile(*v306, v115, 0LL, 0LL, &v447, 0x9027Cu, 0LL, 0, OutputBuffer, 0x10u);
    if ( Status == 259 )
    {
      WaitForSingleObjectEx(v115, 0xFFFFFFFF, 0);
      Status = v447.Status;
    }
    if ( Status >= 0 )
    {
      InputBuffer[0] = OutputBuffer[0];
      InputBuffer[1] = v468;
      if ( NtFsControlFile(v116, v115, 0LL, 0LL, &v447, 0x9C280u, InputBuffer, 8u, 0LL, 0) == 259 )
        WaitForSingleObjectEx(v115, 0xFFFFFFFF, 0);
    }
  }
  CloseHandle(v115);
  v119 = v29 & 0x10;
  v35 = v329;
  if ( (v29 & 0x10) != 0 && (*v329 & 0x200) != 0 )
  {
    v120 = 4096;
    v415 = 4096;
    while ( 1 )
    {
      v121 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v120);
      v122 = v121;
      if ( !v121 )
        goto LABEL_558;
      v123 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v121, v120, FileStreamInformation);
      v305 = v123;
      if ( v123 >= 0 )
      {
        if ( IoStatusBlock.Information )
          goto LABEL_321;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v122);
      }
      else
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v122);
        v120 *= 2;
        v415 = v120;
      }
      v123 = v305;
      v122 = 0LL;
LABEL_321:
      if ( v123 != -2147483643 && v123 != -1073741789 )
      {
        if ( !v122 )
        {
          v27 = *(_QWORD *)lDistanceToMove;
          v26 = v334;
          v29 = v349;
          v319 = v354;
          break;
        }
        v124 = v122;
        for ( i = v122; ; i = v124 )
        {
          v441[0] = *((_WORD *)v124 + 2);
          v441[1] = v441[0];
          v442 = v124 + 6;
          v450.Length = 48;
          v450.RootDirectory = FileHandle;
          v450.Attributes = 64;
          v450.ObjectName = (PUNICODE_STRING)v441;
          *(_OWORD *)&v450.SecurityDescriptor = 0LL;
          v305 = NtCreateFile(&Handle, 0x110000u, &v450, &v372, 0LL, 0, 7u, 1u, 0x1020u, 0LL, 0);
          if ( v305 < 0 )
            break;
          NtClose(Handle);
          if ( !*v124 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v122);
            v27 = *(_QWORD *)lDistanceToMove;
            v26 = v334;
            v29 = v349;
            v319 = v354;
            v35 = v329;
            goto LABEL_330;
          }
          v124 = (unsigned int *)((char *)v124 + *v124);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v122);
        BaseMarkFileForDelete(FileHandle);
        v125 = v305;
        goto LABEL_327;
      }
    }
  }
LABEL_330:
  if ( v29 != j && v119 )
  {
    v126 = v375 & 0xFFFF0000;
    goto LABEL_337;
  }
  v126 = v29 & 0xFFFF0000;
  if ( (v29 & 0xFFFF0000) != 0 && v126 != (j & 0xFFFF0000) )
  {
LABEL_337:
    if ( v119 )
      v127 = v29 | j;
    else
      v127 = v126 | j;
    for ( j = v127; ; j &= ~0x100u )
    {
      memset_0(v469, 0, 0x28uLL);
      v470 = v127;
      v128 = NtSetInformationFile(FileHandle, &IoStatusBlock, v469, 0x28u, FileBasicInformation);
      v305 = v128;
      if ( v128 >= 0 )
        break;
      if ( (j & 0x100) == 0 || !v119 )
      {
        BaseMarkFileForDelete(FileHandle);
        goto LABEL_346;
      }
      v127 = j & 0xFFFFFEFF;
    }
    j = 0;
    v89 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v469, 0x28u, FileBasicInformation);
    v305 = v89;
    if ( v89 < 0 )
      goto LABEL_215;
    j = v470;
    v35 = v329;
  }
LABEL_351:
  if ( (v29 & 0x10) != 0 || (*v35 & 0x100000) != 0 )
  {
    v363 = 1;
    if ( v26 )
    {
      *(_DWORD *)(v26 + 48) = 4;
      *(_DWORD *)(v26 + 20) = 1;
      *(_DWORD *)(v26 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v26 + 64) = 0LL;
      v39 = v306;
      *(_QWORD *)(v26 + 32) = *v306;
      *(_QWORD *)(v26 + 40) = FileHandle;
    }
    else
    {
      v39 = v306;
    }
    if ( !(unsigned int)BasepCopyFileCallback(3u, v26) || BasepIsCopyCancelled(v26) )
    {
      v316 = 0;
      if ( BasepIsCopyCancelled(v26) )
        BaseMarkFileForDelete(FileHandle);
    }
    else
    {
      v316 = 1;
    }
    goto LABEL_901;
  }
LABEL_417:
  v142 = v306;
  if ( !v356 || (unsigned int)BasepRemoteFile(*v306) || (unsigned int)BasepRemoteFile(FileHandle) )
  {
    v143 = v319;
  }
  else
  {
    *v35 &= ~2u;
    v143 = 0;
    v319 = 0;
    *(_WORD *)v347 = 19139;
  }
  v136 = hFile;
  if ( hFile || v325 )
  {
    v144 = NtQueryVolumeInformationFile(*v142, &IoStatusBlock, v465, 0x18u, FileFsSizeInformation);
    v305 = v144;
    if ( v144 >= 0 )
    {
      v344 = v466;
      v144 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v465, 0x18u, FileFsSizeInformation);
      v305 = v144;
      if ( v144 >= 0 )
      {
        v145 = v344;
        if ( v466 > v344 )
          v145 = v466;
        v344 = v145;
        goto LABEL_434;
      }
    }
    if ( !v136 && !v143 && (*v329 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle);
    v138 = v144;
LABEL_395:
    BaseSetLastNTError(v138);
    v139 = v136;
    goto LABEL_396;
  }
LABEL_434:
  v146 = 1;
  if ( v325 )
    v146 = v344;
  EaLength = v146;
  v147 = BasepQueryDeviceCharacteristics(FileHandle, &v365);
  if ( !(unsigned int)BasepQueryDeviceCharacteristics(*v306, &v362)
    || (v362 & 0x10) == 0 && (v362 & 0x10000) == 0
    || !v147
    || (v365 & 0x10) == 0 && (v365 & 0x10000) == 0 )
  {
    goto LABEL_449;
  }
  v148 = v362 & v365;
  if ( ((unsigned __int8)v362 & (unsigned __int8)v365 & 0x10) != 0 )
    v353 = BasepCheckCopyChunkFile(*v306, FileHandle, (BOOL)bAlertable);
  if ( !v353 )
  {
    v149 = (v148 & 0x10000) != 0;
    v150 = v306;
    if ( v149 )
    {
      v353 = BasepCsvCheckCopyChunkFile(*v306, FileHandle, bAlertable);
      v151 = v345;
      if ( v353 )
        v151 = 1;
      v345 = v151;
    }
  }
  else
  {
LABEL_449:
    v150 = v306;
  }
  v356 = v345;
  if ( !v143 || !*((_QWORD *)v347 + 5) )
  {
    if ( *(_QWORD *)v307 )
    {
      v346 = v325 ? (*(_QWORD *)v307 + v344 - 1LL) & ~(v344 - 1LL) : *(_QWORD *)v307;
      v305 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v346, 8u, FileEndOfFileInformation);
      if ( v305 == -1073741697 )
      {
        BaseSetLastNTError(-1073741697);
        if ( (*v329 & 0x4000) == 0 )
          BaseMarkFileForDelete(FileHandle);
        CloseHandle(FileHandle);
        goto LABEL_73;
      }
    }
  }
  v152 = v329;
  if ( (*v329 & 0x4000) != 0 )
    v27 = *((_QWORD *)v347 + 5);
  else
    v27 = 0LL;
  *(_QWORD *)lDistanceToMove = v27;
  v363 = 1;
  if ( v26 )
  {
    *(_DWORD *)(v26 + 20) = 1;
    *(_DWORD *)(v26 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v26 + 56) = *(_QWORD *)v307;
    *(_QWORD *)(v26 + 64) = v27;
    *(_QWORD *)(v26 + 32) = *v150;
    *(_QWORD *)(v26 + 40) = FileHandle;
    if ( !(unsigned int)BasepCopyFileCallback(3u, v26) || BasepIsCopyCancelled(v26) )
    {
      IsCopyCancelled = BasepIsCopyCancelled(v26);
      v139 = hFile;
      if ( IsCopyCancelled )
      {
        v154 = FileHandle;
        if ( hFile )
          v154 = hFile;
LABEL_469:
        BaseMarkFileForDelete(v154);
      }
      goto LABEL_470;
    }
    v152 = v329;
  }
  if ( !*(_QWORD *)v307 )
  {
    v316 = 1;
    v39 = v306;
    v36 = (signed __int64 *)v307;
    goto LABEL_902;
  }
  if ( v143 || (*v152 & 0x4000) != 0 )
  {
    v155 = v347;
    v156 = v306;
    SetFilePointer(*v306, *((_DWORD *)v347 + 10), (PLONG)v347 + 11, 0);
    SetFilePointer(FileHandle, v155[10], v155 + 11, 0);
    *(_QWORD *)lDistanceToMove = *((_QWORD *)v155 + 5);
  }
  else
  {
    v156 = v306;
  }
  if ( v357 )
  {
    v157 = BasepRemoteFile(FileHandle);
    v158 = BasepRemoteFile(*v156);
    v159 = PrivCopyOffloadCapable(*v156, FileHandle, v158, v157, &v370);
    v368 = v159 != 0 ? v368 : 0;
  }
  v160 = v368;
  v161 = v319;
  v162 = *v156;
  if ( v319 )
  {
    v179 = BasepRemoteFile(v162);
    v170 = v359;
    if ( v179 )
    {
      v178 = 61440;
      *v359 = 61440;
    }
    else
    {
      v178 = *v359;
    }
  }
  else
  {
    v163 = 0;
    v412 = 0;
    v164 = BasepRemoteFile(v162);
    v165 = BasepRemoteFile(FileHandle);
    if ( v164 && (unsigned int)BasepRemoteIsSMBv1(*v306) || v165 && (unsigned int)BasepRemoteIsSMBv1(FileHandle) )
    {
      v163 = 1;
      v412 = 1;
    }
    if ( (_DWORD)v339 )
      BasepCopyGetSMBCAChunkInfo(v359, &v324);
    else
      BasepCopyGetChunkInfo(v359, &v324);
    v168 = *v359;
    if ( (_DWORD)v168 )
    {
      v170 = v359;
    }
    else
    {
      v169 = *(_QWORD *)v307;
      v423 = *(_QWORD *)v307;
      if ( v163 )
        goto LABEL_505;
      if ( (_DWORD)v339 )
      {
        v117 = 0x800000;
        goto LABEL_505;
      }
      if ( v169 > 0x80000 )
      {
        if ( v169 <= 0x200000 )
        {
          v117 = 0x40000;
          goto LABEL_505;
        }
        if ( v169 <= 0x800000 )
        {
          v117 = 0x80000;
          goto LABEL_505;
        }
        if ( v169 > 0x40000000 && v325 && (unsigned int)BasepCopyIsServerSku(v167, v166, v168, 0LL) )
        {
          v117 = 0x2000000;
          goto LABEL_505;
        }
        NumberOfBytesTransferred = 0x100000;
        v117 = 0x100000;
      }
      else
      {
        v117 = 0x20000;
        if ( v169 < 0x20000 )
          v117 = v169;
LABEL_505:
        NumberOfBytesTransferred = v117;
      }
      v170 = v359;
      *v359 = v117;
      LODWORD(v168) = v117;
    }
    LODWORD(v171) = v324;
    if ( v324 )
      goto LABEL_513;
    if ( v163 )
    {
      LODWORD(v171) = 16;
      goto LABEL_512;
    }
    if ( !(_DWORD)v339 || (unsigned int)v168 < 0x800000 )
    {
      v36 = (signed __int64 *)v307;
      if ( (unsigned int)v168 < 0x2000000 )
      {
        if ( *(_QWORD *)v307 <= (__int64)(unsigned int)(7 * v168) )
        {
          v171 = ((unsigned int)v168 + *(_QWORD *)v307 - 1LL) / (unsigned int)v168;
          v324 = v171;
          goto LABEL_514;
        }
        LODWORD(v171) = 8;
      }
      else
      {
        LODWORD(v171) = 2;
      }
      v324 = v171;
      goto LABEL_514;
    }
    LODWORD(v171) = 2;
LABEL_512:
    v324 = v171;
LABEL_513:
    v36 = (signed __int64 *)v307;
LABEL_514:
    if ( !v325 && !v164 )
    {
      if ( !v165 )
        LODWORD(v171) = 1;
      v324 = v171;
    }
    *v170 = ~(v146 - 1) & (v146 + *v170 - 1);
    v172 = 0;
    v336 = 0;
    while ( v172 < 3 )
    {
      v173 = &v493 + 2 * v172;
      v173[1] = (__int64)v173;
      *v173 = (__int64)v173;
      v336 = ++v172;
    }
    v371 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData | 8, 80LL * (unsigned int)v171);
    if ( !v371 )
    {
      v139 = hFile;
      if ( !hFile && !v319 && (*v329 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      BaseSetLastNTError(-1073741801);
      v27 = *(_QWORD *)lDistanceToMove;
      v26 = v334;
      goto LABEL_537;
    }
    v174 = 0;
    v336 = 0;
    v27 = *(_QWORD *)lDistanceToMove;
    while ( v174 < v324 )
    {
      v175 = (char *)v371 + 80 * v174;
      v377 = v175;
      v176 = CreateEventA(0LL, 1, 0, 0LL);
      *((_QWORD *)v175 + 9) = v176;
      if ( !v176 )
      {
        v139 = hFile;
        if ( !hFile && !v319 && (*v329 & 0x4000) == 0 )
          BaseMarkFileForDelete(FileHandle);
        BaseSetLastNTError(-1073741801);
        v26 = v334;
        goto LABEL_396;
      }
      *((_DWORD *)v175 + 5) = v174;
      *((_QWORD *)v175 + 3) = v27 + *v170 * v174;
      *((_DWORD *)v175 + 10) = *v170;
      *((_DWORD *)v175 + 4) = 0;
      v177 = v494;
      if ( *(__int64 **)v494 != &v493 )
        __fastfail(3u);
      *(_QWORD *)v175 = &v493;
      *((_QWORD *)v175 + 1) = v177;
      *(_QWORD *)v177 = v175;
      v494 = v175;
      v336 = ++v174;
    }
    v178 = *v170 * v324;
    v161 = v319;
  }
  lpBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v178);
  if ( !lpBuffer )
  {
    if ( !hFile && !v161 && (*v329 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle);
LABEL_558:
    v125 = -1073741801;
LABEL_327:
    BaseSetLastNTError(v125);
    v27 = *(_QWORD *)lDistanceToMove;
    v26 = v334;
    goto LABEL_66;
  }
  v26 = v334;
  v27 = *(_QWORD *)lDistanceToMove;
  if ( v334 )
  {
    v180 = *(_QWORD *)lDistanceToMove % (__int64)*v170;
    *(_QWORD *)(v334 + 96) = *(_QWORD *)lDistanceToMove / (__int64)*v170;
  }
  if ( v353 || v160 )
  {
    ApcContext.hEvent = CreateEventA(0LL, 1, 0, 0LL);
    if ( !ApcContext.hEvent )
    {
      if ( !hFile && !v161 && (*v329 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      v49 = -1073741801;
      goto LABEL_65;
    }
  }
  v181 = v161;
  v380 = v161;
  if ( !v160
    || (v182 = (unsigned __int64 *)v307, v183 = *(_QWORD *)v307, v184 = *(_QWORD *)v307 == v27, *(_QWORD *)v307 < v27) )
  {
    v39 = v306;
    goto LABEL_657;
  }
  v185 = v27;
  v360 = 0;
  if ( v184 )
  {
    v316 = 1;
    goto LABEL_280;
  }
  if ( v26 )
  {
    *(_DWORD *)(v26 + 20) = 1;
    *(_DWORD *)(v26 + 24) = RtlNtStatusToDosError(-1073741248);
    v39 = v306;
    *(_QWORD *)(v26 + 32) = *v306;
    *(_QWORD *)(v26 + 40) = FileHandle;
    v183 = *v182;
  }
  else
  {
    v39 = v306;
  }
  v186 = v27;
  while ( 2 )
  {
    v461[0] = 32LL;
    v461[1] = 0LL;
    v461[2] = v27;
    v461[3] = (v183 - v186 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    v187 = NtFsControlFile(*v39, ApcContext.hEvent, 0LL, &ApcContext, &v372, 0x94264u, v461, 0x20u, &v490, 0x210u);
    v305 = v187;
    if ( v187 == 259 )
      WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0);
    if ( v187 >= 0 )
      v187 = v372.Status;
    v305 = v187;
    PrivCopyOffloadStatus(1, v187, v370);
    if ( v187 < 0 || v490 != 528 )
    {
      v360 = 1;
      goto LABEL_650;
    }
    v188 = v491;
    if ( !v491 )
      goto LABEL_900;
    v357 = 1;
    while ( 1 )
    {
      v189 = v27;
      *(_QWORD *)InputBufferLength = 544LL;
      v482 = v27;
      v190 = v188 - v27 + v185;
      v483 = v190;
      if ( v190 > 0x10000000 )
        v190 = 0x10000000LL;
      v483 = v190;
      v484 = v27 - v186;
      v191 = &v485;
      v192 = &v492;
      v193 = 4LL;
      do
      {
        *(_OWORD *)v191 = *(_OWORD *)v192;
        *((_OWORD *)v191 + 1) = *((_OWORD *)v192 + 1);
        *((_OWORD *)v191 + 2) = *((_OWORD *)v192 + 2);
        *((_OWORD *)v191 + 3) = *((_OWORD *)v192 + 3);
        *((_OWORD *)v191 + 4) = *((_OWORD *)v192 + 4);
        *((_OWORD *)v191 + 5) = *((_OWORD *)v192 + 5);
        *((_OWORD *)v191 + 6) = *((_OWORD *)v192 + 6);
        v191 += 128;
        *((_OWORD *)v191 - 1) = *((_OWORD *)v192 + 7);
        v192 += 128;
        --v193;
      }
      while ( v193 );
      if ( v26 )
      {
        *(_DWORD *)(v26 + 48) = 3;
        *(_QWORD *)(v26 + 64) = v27;
        *(_QWORD *)(v26 + 72) = v483;
        *(_QWORD *)(v26 + 80) = *(_QWORD *)(v26 + 96);
        *(_DWORD *)(v26 + 88) |= 1u;
        v194 = *(_QWORD *)v307 - v27;
        if ( *(_QWORD *)(v26 + 72) > v194 )
          *(_QWORD *)(v26 + 72) = v194;
        if ( HIDWORD(v339) && !(unsigned int)BasepCopyFileCallback(1u, v26) || BasepIsCopyCancelled(v26) )
        {
          v195 = BasepIsCopyCancelled(v26);
          v139 = hFile;
          if ( v195 && !hFile )
          {
            v154 = FileHandle;
            goto LABEL_469;
          }
LABEL_470:
          v141 = -1073741248;
LABEL_407:
          BaseSetLastNTError(v141);
LABEL_396:
          v39 = v306;
          goto LABEL_397;
        }
        HIDWORD(v339) = 0;
      }
      v196 = NtFsControlFile(
               FileHandle,
               ApcContext.hEvent,
               0LL,
               &ApcContext,
               &v372,
               0x98268u,
               InputBufferLength,
               InputBufferLength[0],
               v458,
               0x10u);
      v305 = v196;
      if ( v196 == 259 )
        WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0);
      if ( v196 >= 0 )
        v196 = v372.Status;
      v305 = v196;
      PrivCopyOffloadStatus(2, v196, v370);
      if ( v196 < 0 )
        break;
      v357 = 0;
      v27 += v459;
      *(_QWORD *)lDistanceToMove = v27;
      v197 = ++v352;
      if ( v181 )
      {
        if ( (v197 & 3) != 0 || !v27 )
        {
          v198 = (_QWORD *)v307;
          if ( v27 != *(_QWORD *)v307 )
            goto LABEL_618;
        }
        v199 = FileHandle;
        v139 = hFile;
        if ( hFile )
          v199 = hFile;
        v200 = NtFlushBuffersFile(v199, &IoStatusBlock);
        v305 = v200;
        if ( v200 < 0 )
        {
          v141 = v200;
          goto LABEL_407;
        }
        *(_QWORD *)DistanceToMoveHigh = v27;
        v201 = v27;
        if ( v27 > *(_QWORD *)v307 )
          v201 = *(_QWORD *)v307;
        *(_QWORD *)DistanceToMoveHigh = v201;
        SetFilePointer(v199, 0, 0LL, 0);
        v202 = v347;
        *((_QWORD *)v347 + 5) = v201;
        v203 = BasepChecksum(v202);
        v204[13] = v203;
        v311 = WriteFile(v199, v204, 0x38u, &NumberOfBytesWritten, 0LL);
        if ( !v311 || NumberOfBytesWritten != 56 )
        {
          v36 = (signed __int64 *)v307;
LABEL_637:
          v39 = v306;
          goto LABEL_902;
        }
        inited = NtFlushBuffersFile(v199, &IoStatusBlock);
        v305 = inited;
        if ( inited < 0 )
          goto LABEL_64;
        SetFilePointer(v199, v201, &DistanceToMoveHigh[1], 0);
        v181 = v380;
      }
      v198 = (_QWORD *)v307;
LABEL_618:
      if ( v26 )
      {
        *(_DWORD *)(v26 + 48) = 4;
        *(_QWORD *)(v26 + 8) += v459;
        *(_QWORD *)(v26 + 64) = v27;
        *(_QWORD *)(v26 + 72) = v459;
        v205 = *v198 - v189;
        if ( v459 > v205 )
          *(_QWORD *)(v26 + 72) = v205;
        if ( !(unsigned int)BasepCopyFileCallback(2u, v26) || BasepIsCopyCancelled(v26) )
        {
          v207 = BasepIsCopyCancelled(v26);
          v139 = hFile;
          if ( v207 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(-1073741248);
          v36 = (signed __int64 *)v307;
          if ( v27 > *(_QWORD *)v307 )
          {
            v27 = *(_QWORD *)v307;
            *(_QWORD *)lDistanceToMove = *(_QWORD *)v307;
            goto LABEL_635;
          }
          goto LABEL_637;
        }
        ++*(_QWORD *)(v26 + 96);
        HIDWORD(v339) = 1;
      }
      v188 = v491;
      if ( v27 - v185 >= v491 )
      {
        v206 = v360;
        goto LABEL_626;
      }
    }
    v206 = v357;
    v360 = v357;
    if ( v357 && v196 == -1073740699 && !v27 )
      PrivCopyOffloadStatus(2, -1073740700, v370);
LABEL_626:
    if ( v206 )
    {
LABEL_650:
      if ( v26 )
        *(_DWORD *)(v26 + 88) &= ~1u;
      v305 = 0;
      goto LABEL_653;
    }
    v185 = v27;
    v186 = v27;
    v36 = (signed __int64 *)v307;
    v183 = *(_QWORD *)v307;
    if ( (unsigned __int64)v27 < *(_QWORD *)v307 )
    {
      v181 = v380;
      v39 = v306;
      continue;
    }
    break;
  }
  if ( v27 < *(_QWORD *)v307
    || !v325
    || (v346 = *(_QWORD *)v307,
        v208 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v346, 8u, FileEndOfFileInformation),
        v305 = v208,
        v208 >= 0) )
  {
    if ( v27 > *v36 )
      v27 = *v36;
    *(_QWORD *)lDistanceToMove = v27;
    v316 = 1;
    goto LABEL_637;
  }
  BaseSetLastNTError(v208);
  v316 = 0;
LABEL_653:
  if ( v370 )
  {
    PrivCopyOffloadStatus(3, 0, v370);
    v370 = 0LL;
  }
  v352 = 0;
  v39 = v306;
  SetFilePointer(*v306, v27, &lDistanceToMove[1], 0);
  SetFilePointer(FileHandle, lDistanceToMove[0], &lDistanceToMove[1], 0);
  v316 = 0;
  v27 = *(_QWORD *)lDistanceToMove;
LABEL_657:
  v209 = 0;
  if ( !v353 )
  {
    LODWORD(v214) = NumberOfBytesTransferred;
    goto LABEL_723;
  }
  v210 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1B8uLL);
  v211 = v210;
  v414 = v210;
  if ( !v210 )
  {
LABEL_83:
    BaseSetLastNTError(-1073741801);
    v27 = *(_QWORD *)lDistanceToMove;
    v26 = v334;
    goto LABEL_901;
  }
  memset_0(v210, 0, 0x1B8uLL);
  *(_OWORD *)v211 = *(_OWORD *)bAlertable;
  v211[2] = v472;
  v212 = 0x1000000;
  v381 = 0x1000000;
  v209 = 0;
  v27 = *(_QWORD *)lDistanceToMove;
  v26 = v334;
  OverlappedResult = v311;
  while ( 2 )
  {
    v36 = (signed __int64 *)v307;
    while ( 2 )
    {
      v214 = *v36 - v27;
      if ( v214 <= v212 )
      {
        NumberOfBytesTransferred = v214;
        if ( v325 )
        {
          LODWORD(v214) = v214 & ~(EaLength - 1);
          NumberOfBytesTransferred = v214;
        }
      }
      else
      {
        LODWORD(v214) = v212;
        NumberOfBytesTransferred = v212;
      }
      if ( !(_DWORD)v214 )
        goto LABEL_709;
      *((_DWORD *)v211 + 6) = 0;
      v215 = v214;
      v410 = v214;
      v216 = 0;
      while ( v215 )
      {
        v217 = 0x100000;
        if ( v215 < 0x100000 )
          v217 = v215;
        LODWORD(v211[3 * *((unsigned int *)v211 + 6) + 6]) = v217;
        v218 = v27 + (unsigned int)(*((_DWORD *)v211 + 6) << 20);
        v211[3 * *((unsigned int *)v211 + 6) + 4] = v218;
        v211[3 * *((unsigned int *)v211 + 6) + 5] = v218;
        v219 = *((unsigned int *)v211 + 6);
        v215 -= LODWORD(v211[3 * v219 + 6]);
        v410 = v215;
        v216 = v219 + 1;
        *((_DWORD *)v211 + 6) = v216;
      }
      if ( v26 )
      {
        *(_DWORD *)(v26 + 48) = 5;
        *(_QWORD *)(v26 + 56) = *(_QWORD *)v307;
        *(_QWORD *)(v26 + 64) = v27;
        *(_DWORD *)(v26 + 20) = 1;
        *(_DWORD *)(v26 + 24) = 1235;
        v39 = v306;
        *(_QWORD *)(v26 + 32) = *v306;
        *(_QWORD *)(v26 + 40) = FileHandle;
        *(_QWORD *)(v26 + 72) = (unsigned int)v214;
        *(_QWORD *)(v26 + 80) = *(_QWORD *)(v26 + 96);
        if ( HIDWORD(v339) && !(unsigned int)BasepCopyFileCallback(1u, v26) || BasepIsCopyCancelled(v26) )
        {
          v220 = BasepIsCopyCancelled(v26);
          v139 = hFile;
          if ( v220 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          v311 = 0;
          BaseSetLastNTError(-1073741248);
          goto LABEL_397;
        }
        HIDWORD(v339) = 0;
        v216 = *((_DWORD *)v211 + 6);
      }
      OverlappedResult = DeviceIoControl(
                           FileHandle,
                           v330 != 0 ? 1328152 : 1344540,
                           v211,
                           24 * v216 + 32,
                           &OutBuffer,
                           0xCu,
                           &BytesReturned,
                           &ApcContext);
      v311 = OverlappedResult;
      if ( !OverlappedResult && GetLastError() == 997 )
      {
        OverlappedResult = GetOverlappedResultEx(
                             (HANDLE)((unsigned __int64)FileHandle | 1),
                             &ApcContext,
                             &BytesReturned,
                             0xFFFFFFFF,
                             0);
        v311 = OverlappedResult;
      }
      if ( OverlappedResult )
      {
        v221 = (unsigned int)v214;
        v27 += (unsigned int)v214;
        *(_QWORD *)lDistanceToMove = v27;
        v352 = ++v209;
        if ( v319 )
        {
          if ( (v209 & 3) != 0 || !v27 )
          {
            v36 = (signed __int64 *)v307;
            if ( v27 != *(_QWORD *)v307 )
            {
LABEL_701:
              v212 = v343;
              if ( v26 )
              {
                *(_QWORD *)(v26 + 8) += v221;
                *(_QWORD *)(v26 + 56) = *v36;
                *(_QWORD *)(v26 + 64) = v27;
                *(_DWORD *)(v26 + 20) = 1;
                *(_DWORD *)(v26 + 24) = 1235;
                *(_QWORD *)(v26 + 32) = *v306;
                *(_QWORD *)(v26 + 40) = FileHandle;
                *(_QWORD *)(v26 + 72) = v221;
                if ( !(unsigned int)BasepCopyFileCallback(2u, v26) || BasepIsCopyCancelled(v26) )
                {
                  v226 = BasepIsCopyCancelled(v26);
                  v139 = hFile;
                  if ( v226 && !hFile )
                    BaseMarkFileForDelete(FileHandle);
                  BaseSetLastNTError(-1073741248);
LABEL_537:
                  v39 = v306;
LABEL_398:
                  v114 = SourceString;
                  goto LABEL_904;
                }
                ++*(_QWORD *)(v26 + 96);
                HIDWORD(v339) = 1;
                v212 = v343;
              }
              continue;
            }
          }
          v222 = FileHandle;
          if ( hFile )
            v222 = hFile;
          inited = NtFlushBuffersFile(v222, &IoStatusBlock);
          v305 = inited;
          if ( inited < 0 )
            goto LABEL_64;
          *(_QWORD *)v444 = v27;
          SetFilePointer(v222, 0, 0LL, 0);
          v223 = v347;
          *((_QWORD *)v347 + 5) = v27;
          v224 = BasepChecksum(v223);
          v225[13] = v224;
          OverlappedResult = WriteFile(v222, v225, 0x38u, &v409, 0LL);
          v311 = OverlappedResult;
          if ( !OverlappedResult || v409 != 56 )
            goto LABEL_721;
          inited = NtFlushBuffersFile(v222, &IoStatusBlock);
          v305 = inited;
          if ( inited < 0 )
            goto LABEL_64;
          SetFilePointer(v222, v27, &v444[1], 0);
        }
        v36 = (signed __int64 *)v307;
        goto LABEL_701;
      }
      break;
    }
    if ( GetLastError() == 87 && !v384 )
    {
      v212 = HIDWORD(OutBuffer);
      if ( (unsigned int)(HIDWORD(OutBuffer) - 0x10000) <= 0xF0000 )
      {
        v343 = HIDWORD(OutBuffer);
        v381 = HIDWORD(OutBuffer);
        v384 = 1;
        continue;
      }
    }
    break;
  }
LABEL_709:
  v227 = v356;
  v39 = v306;
  if ( v356 )
  {
    BasepCsvEnableDirectIO(*v306, FileHandle);
    v227 = v356;
  }
  if ( OverlappedResult )
  {
    if ( *(_QWORD *)v307 != v27 )
      goto LABEL_713;
LABEL_900:
    v316 = 1;
    goto LABEL_901;
  }
  if ( v209 && !v227 )
  {
    v139 = hFile;
    if ( hFile || GetLastError() == 1112 )
      goto LABEL_409;
LABEL_718:
    if ( v319 || (*v329 & 0x4000) != 0 )
      goto LABEL_409;
    BaseMarkFileForDelete(FileHandle);
LABEL_397:
    v36 = (signed __int64 *)v307;
    goto LABEL_398;
  }
LABEL_713:
  SetFilePointer(*v39, v27, &lDistanceToMove[1], 0);
  SetFilePointer(FileHandle, lDistanceToMove[0], &lDistanceToMove[1], 0);
  v27 = *(_QWORD *)lDistanceToMove;
LABEL_723:
  v228 = v319;
  if ( v319 )
  {
    v229 = v377;
  }
  else
  {
    v180 = 0LL;
    v336 = 0;
    v229 = v377;
    v230 = v359;
    while ( (unsigned int)v180 < v324 )
    {
      v229 = (char *)v371 + 80 * (unsigned int)v180;
      v377 = v229;
      *((_DWORD *)v229 + 5) = v180;
      *((_QWORD *)v229 + 3) = v27 + *v230 * (unsigned int)v180;
      *((_DWORD *)v229 + 10) = *v230;
      v180 = (unsigned int)(v180 + 1);
      v336 = v180;
    }
  }
  if ( v26 && *(_QWORD *)(v26 + 128) )
  {
    v426 = v306;
    v427 = *(_QWORD *)(v26 + 136);
    v428 = FileHandle;
    v231 = CreateThreadpoolWait(BasepCopyFileCancelEventCallback, &CriticalSection, 0LL);
    Wait = v231;
    if ( v231 )
    {
      TpSetWait(v231, *(HANDLE *)(v26 + 128), 0LL);
      goto LABEL_732;
    }
LABEL_280:
    v39 = v306;
    goto LABEL_901;
  }
LABEL_732:
  if ( v228 )
  {
    while ( 1 )
    {
      RtlEnterCriticalSection(&CriticalSection);
      v323 = 10349;
      v268 = *v359;
      v381 = *v359;
      v39 = v306;
      if ( v26 )
      {
        *(_DWORD *)(v26 + 48) = 3;
        *(_QWORD *)(v26 + 56) = *(_QWORD *)v307;
        *(_QWORD *)(v26 + 64) = v27;
        *(_DWORD *)(v26 + 20) = 1;
        *(_DWORD *)(v26 + 24) = 1235;
        *(_QWORD *)(v26 + 32) = *v39;
        *(_QWORD *)(v26 + 40) = FileHandle;
        *(_QWORD *)(v26 + 72) = (unsigned int)v214;
        if ( !(unsigned int)BasepCopyFileCallback(1u, v26) || BasepIsCopyCancelled(v26) )
        {
          if ( BasepIsCopyCancelled(v26) && !hFile )
            BaseMarkFileForDelete(FileHandle);
          if ( *(_DWORD *)(v26 + 104) )
            *(_DWORD *)(v26 + 104) = 0;
          v311 = 0;
          BaseSetLastNTError(-1073741248);
          *((_QWORD *)v229 + 1) = v229;
          *(_QWORD *)v229 = v229;
          v323 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
LABEL_901:
          v36 = (signed __int64 *)v307;
LABEL_902:
          v114 = SourceString;
LABEL_903:
          v139 = hFile;
          goto LABEL_904;
        }
      }
      v269 = lpBuffer;
      ready = ReadFile(*v39, lpBuffer, v268, &NumberOfBytesTransferred, 0LL);
      v311 = ready;
      v323 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( !ready )
        goto LABEL_858;
      v270 = NumberOfBytesTransferred;
      if ( !NumberOfBytesTransferred )
        goto LABEL_857;
      if ( v26 )
        *(_DWORD *)(v26 + 48) = 4;
      if ( !WriteFile(FileHandle, v269, v270, &NumberOfBytesTransferred, 0LL) )
      {
        v139 = hFile;
        if ( hFile )
          goto LABEL_409;
        GetLastError();
        goto LABEL_397;
      }
      v214 = NumberOfBytesTransferred;
      v27 += NumberOfBytesTransferred;
      *(_QWORD *)lDistanceToMove = v27;
      v352 = ++v209;
      if ( !v380 )
        goto LABEL_886;
      if ( (v209 & 3) == 0 && v27 )
        break;
      v271 = (_QWORD *)v307;
      if ( v27 == *(_QWORD *)v307 )
        break;
LABEL_887:
      RtlEnterCriticalSection(&CriticalSection);
      v323 = 10493;
      if ( v26 )
      {
        *(_QWORD *)(v26 + 8) += v214;
        *(_DWORD *)(v26 + 20) = 1;
        *(_DWORD *)(v26 + 24) = RtlNtStatusToDosError(-1073741248);
        *(_QWORD *)(v26 + 56) = *v271;
        *(_QWORD *)(v26 + 64) = v27;
        *(_QWORD *)(v26 + 32) = *v306;
        *(_QWORD *)(v26 + 40) = FileHandle;
        *(_QWORD *)(v26 + 72) = v214;
        if ( !(unsigned int)BasepCopyFileCallback(2u, v26) || BasepIsCopyCancelled(v26) )
        {
          v276 = BasepIsCopyCancelled(v26);
          v139 = hFile;
          if ( v276 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          if ( *(_DWORD *)(v26 + 104) )
            *(_DWORD *)(v26 + 104) = 0;
          BaseSetLastNTError(-1073741248);
          v323 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          goto LABEL_396;
        }
        ++*(_QWORD *)(v26 + 80);
      }
      v323 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
    }
    v272 = FileHandle;
    if ( hFile )
      v272 = hFile;
    inited = NtFlushBuffersFile(v272, &IoStatusBlock);
    v305 = inited;
    if ( inited < 0 )
      goto LABEL_64;
    *(_QWORD *)v431 = v27;
    SetFilePointer(v272, 0, 0LL, 0);
    v273 = v347;
    *((_QWORD *)v347 + 5) = v27;
    v274 = BasepChecksum(v273);
    v275[13] = v274;
    v311 = WriteFile(v272, v275, 0x38u, &v408, 0LL);
    if ( !v311 || v408 != 56 )
      goto LABEL_721;
    inited = NtFlushBuffersFile(v272, &IoStatusBlock);
    v305 = inited;
    if ( inited < 0 )
      goto LABEL_64;
    SetFilePointer(v272, v27, &v431[1], 0);
LABEL_886:
    v271 = (_QWORD *)v307;
    goto LABEL_887;
  }
  v232 = *v359;
  v345 = v232;
  v381 = v232;
  NumberOfBytesTransferred = 0;
  v233 = 0;
  v337 = 0;
  v311 = 1;
  do
  {
    ready = BasepSelectReadyChunk(&v493, v180, &v377);
    v311 = ready;
    if ( !ready )
    {
      LastError = GetLastError();
      v322 = LastError;
      if ( LastError == 259 )
      {
        ready = 1;
        v311 = 1;
      }
      break;
    }
    v236 = v377;
    v237 = *((_DWORD *)v377 + 4);
    if ( !v237 )
    {
      v258 = *(_QWORD *)v377;
      v259 = (char **)*((_QWORD *)v377 + 1);
      if ( *(char **)(*(_QWORD *)v377 + 8LL) != v377 || *v259 != v377 )
        __fastfail(3u);
      *v259 = (char *)v258;
      *(_QWORD *)(v258 + 8) = v259;
      RtlEnterCriticalSection(&CriticalSection);
      v323 = 9857;
      if ( v233 || (v260 = *((_QWORD *)v236 + 3), v261 = (_QWORD *)v307, v260 >= *(_QWORD *)v307) )
      {
        v233 = 1;
        v337 = 1;
        *((_DWORD *)v236 + 4) = 3;
        *((_QWORD *)v236 + 1) = v236;
        *(_QWORD *)v236 = v236;
        v323 = 0;
        RtlLeaveCriticalSection(&CriticalSection);
        LastError = v322;
        continue;
      }
      *((_DWORD *)v236 + 16) = v260;
      *((_DWORD *)v236 + 17) = *((_DWORD *)v236 + 7);
      if ( v26 )
      {
        *(_DWORD *)(v26 + 48) = 3;
        *((_QWORD *)v236 + 4) = (*(_QWORD *)(v26 + 96))++;
        *(_QWORD *)(v26 + 56) = *v261;
        *(_QWORD *)(v26 + 64) = v27;
        *(_DWORD *)(v26 + 20) = 1;
        *(_DWORD *)(v26 + 24) = 1235;
        *(_QWORD *)(v26 + 32) = *v306;
        *(_QWORD *)(v26 + 40) = FileHandle;
        *(_QWORD *)(v26 + 80) = *((_QWORD *)v236 + 4);
        v262 = *v261 - *((_QWORD *)v236 + 3);
        v263 = v232;
        if ( v232 > v262 )
          v263 = v262;
        *(_QWORD *)(v26 + 72) = v263;
        if ( HIDWORD(v339) && !(unsigned int)BasepCopyFileCallback(1u, v26) || BasepIsCopyCancelled(v26) )
        {
          if ( BasepIsCopyCancelled(v26) && !hFile )
            BaseMarkFileForDelete(FileHandle);
          ready = 0;
          v311 = 0;
          BaseSetLastNTError(-1073741248);
          *((_DWORD *)v236 + 4) = 3;
          *((_QWORD *)v236 + 1) = v236;
          *(_QWORD *)v236 = v236;
          v323 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          goto LABEL_743;
        }
        HIDWORD(v339) = 1;
      }
      ready = ReadFile(*v306, (char *)lpBuffer + v232 * *((_DWORD *)v236 + 5), v232, 0LL, (LPOVERLAPPED)(v236 + 48));
      v311 = ready;
      v323 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( ready )
      {
        LastError = v322;
      }
      else
      {
        LastError = GetLastError();
        v322 = LastError;
        if ( LastError == 38 )
        {
          ready = 1;
          v311 = 1;
          v233 = 1;
          v337 = 1;
LABEL_820:
          *((_DWORD *)v236 + 4) = 3;
          *((_QWORD *)v236 + 1) = v236;
          *(_QWORD *)v236 = v236;
          continue;
        }
        if ( LastError != 997 )
          goto LABEL_820;
        ready = 1;
        v311 = 1;
      }
      *((_DWORD *)v236 + 4) = 1;
      v264 = (char **)v496;
      if ( *(char **)v496 != &v495 )
        __fastfail(3u);
      v180 = (__int64)&v495;
      *(_QWORD *)v236 = &v495;
      *((_QWORD *)v236 + 1) = v264;
      *v264 = v236;
      v496 = v236;
      continue;
    }
    v238 = v237 - 1;
    if ( v238 )
    {
      if ( v238 != 1 )
      {
        v239 = *(_QWORD *)v377;
        v240 = (char **)*((_QWORD *)v377 + 1);
        if ( *(char **)(*(_QWORD *)v377 + 8LL) != v377 || *v240 != v377 )
          __fastfail(3u);
        *v240 = (char *)v239;
        *(_QWORD *)(v239 + 8) = v240;
        ready = 0;
        v311 = 0;
        RtlSetLastWin32Error(0x54Fu);
        *((_DWORD *)v236 + 4) = 3;
        *((_QWORD *)v236 + 1) = v236;
        *(_QWORD *)v236 = v236;
LABEL_743:
        LastError = v322;
        continue;
      }
      if ( v26 )
        *(_DWORD *)(v26 + 48) = 4;
      v241 = *(char **)v236;
      v242 = (char **)*((_QWORD *)v236 + 1);
      if ( *(char **)(*(_QWORD *)v236 + 8LL) != v236 || *v242 != v236 )
        __fastfail(3u);
      *v242 = v241;
      *((_QWORD *)v241 + 1) = v242;
      ready = GetOverlappedResultEx(
                HANDLE_FLAG_INHERIT,
                (LPOVERLAPPED)(v236 + 48),
                &NumberOfBytesTransferred,
                0xFFFFFFFF,
                0);
      v311 = ready;
      if ( !ready )
      {
        *((_DWORD *)v236 + 4) = 3;
        *((_QWORD *)v236 + 1) = v236;
        *(_QWORD *)v236 = v236;
        LastError = v322;
        continue;
      }
      v243 = *((unsigned int *)v236 + 10);
      if ( NumberOfBytesTransferred <= (unsigned int)v243 )
      {
        v244 = NumberOfBytesTransferred;
        v27 += NumberOfBytesTransferred;
        *(_QWORD *)lDistanceToMove = v27;
      }
      else
      {
        NumberOfBytesTransferred = *((_DWORD *)v236 + 10);
        v244 = (unsigned int)v243;
        v27 += v243;
        *(_QWORD *)lDistanceToMove = v27;
        v346 = v27;
        v245 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v346, 8u, FileEndOfFileInformation);
        v305 = v245;
        if ( v245 < 0 )
        {
          ready = 0;
          v311 = 0;
          BaseSetLastNTError(v245);
          *((_DWORD *)v236 + 4) = 3;
          *((_QWORD *)v236 + 1) = v236;
          *(_QWORD *)v236 = v236;
          goto LABEL_754;
        }
      }
      RtlEnterCriticalSection(&CriticalSection);
      v323 = 10198;
      if ( !v26 )
        goto LABEL_763;
      *(_QWORD *)(v26 + 8) += v244;
      *(_QWORD *)(v26 + 56) = *(_QWORD *)v307;
      *(_QWORD *)(v26 + 64) = v27;
      *(_DWORD *)(v26 + 20) = 1;
      *(_DWORD *)(v26 + 24) = 1235;
      *(_QWORD *)(v26 + 32) = *v306;
      *(_QWORD *)(v26 + 40) = FileHandle;
      *(_QWORD *)(v26 + 80) = *((_QWORD *)v236 + 4);
      *(_QWORD *)(v26 + 72) = v244;
      if ( (unsigned int)BasepCopyFileCallback(2u, v26) )
      {
        if ( !BasepIsCopyCancelled(v26) )
        {
LABEL_763:
          v323 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          *((_QWORD *)v236 + 3) += v324 * v232;
          *((_DWORD *)v236 + 10) = v232;
          *((_DWORD *)v236 + 4) = 0;
          v246 = (char **)v494;
          if ( *(__int64 **)v494 != &v493 )
            __fastfail(3u);
          *(_QWORD *)v236 = &v493;
          *((_QWORD *)v236 + 1) = v246;
          *v246 = v236;
          v494 = v236;
          LastError = v322;
          goto LABEL_798;
        }
      }
      if ( BasepIsCopyCancelled(v26) && !hFile )
        BaseMarkFileForDelete(FileHandle);
      ready = 0;
      v311 = 0;
      BaseSetLastNTError(-1073741248);
      *((_DWORD *)v236 + 4) = 3;
      *((_QWORD *)v236 + 1) = v236;
      *(_QWORD *)v236 = v236;
      v323 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
LABEL_754:
      LastError = v322;
      goto LABEL_798;
    }
    if ( v26 )
      *(_DWORD *)(v26 + 48) = 3;
    v247 = *(char **)v236;
    v248 = (char **)*((_QWORD *)v236 + 1);
    if ( *(char **)(*(_QWORD *)v236 + 8LL) != v236 || *v248 != v236 )
      __fastfail(3u);
    *v248 = v247;
    *((_QWORD *)v247 + 1) = v248;
    ready = GetOverlappedResultEx(
              HANDLE_FLAG_INHERIT,
              (LPOVERLAPPED)(v236 + 48),
              &NumberOfBytesTransferred,
              0xFFFFFFFF,
              0);
    v311 = ready;
    if ( !ready )
    {
      LastError = GetLastError();
      v322 = LastError;
      if ( LastError == 38 )
      {
        ready = 1;
        v311 = 1;
        v233 = 1;
        v337 = 1;
      }
      *((_DWORD *)v236 + 4) = 3;
      *((_QWORD *)v236 + 1) = v236;
      *(_QWORD *)v236 = v236;
      continue;
    }
    v249 = NumberOfBytesTransferred;
    if ( v325 )
      v250 = ~(EaLength - 1) & (EaLength + NumberOfBytesTransferred - 1);
    else
      v250 = NumberOfBytesTransferred;
    if ( v250 > NumberOfBytesTransferred )
      memset_0(
        (char *)lpBuffer + v232 * *((_DWORD *)v236 + 5) + NumberOfBytesTransferred,
        0,
        v250 - NumberOfBytesTransferred);
    *((_DWORD *)v236 + 10) = v249;
    v251 = v250;
    if ( v361 )
      v251 = 0x100000;
    v407 = v251;
    v252 = *((_QWORD *)v236 + 3);
    v419 = v252;
    v180 = 0LL;
    v373 = 0;
    while ( 1 )
    {
      if ( v251 > v250 - (unsigned int)v180 )
        v251 = v250 - v180;
      v407 = v251;
      *((_DWORD *)v236 + 16) = v252;
      *((_DWORD *)v236 + 17) = HIDWORD(v419);
      ready = WriteFile(
                FileHandle,
                (char *)lpBuffer + *((_DWORD *)v236 + 5) * v345 + v180,
                v251,
                0LL,
                (LPOVERLAPPED)(v236 + 48));
      v311 = ready;
      if ( ready )
        goto LABEL_788;
      LastError = GetLastError();
      v322 = LastError;
      if ( LastError != 997 )
        break;
      ready = 1;
      v311 = 1;
LABEL_788:
      v180 = v251 + v373;
      v373 = v180;
      v252 += v251;
      v419 = v252;
      if ( (unsigned int)v180 >= v250 )
      {
        LastError = v322;
        goto LABEL_790;
      }
    }
    *((_DWORD *)v236 + 4) = 3;
    *((_QWORD *)v236 + 1) = v236;
    *(_QWORD *)v236 = v236;
    v180 = v373;
LABEL_790:
    if ( ready )
    {
      if ( v361 )
        *((_QWORD *)v236 + 7) = (unsigned int)v180;
      *((_DWORD *)v236 + 4) = 2;
      v253 = (char **)v498;
      if ( *(char **)v498 != &v497 )
        __fastfail(3u);
      *(_QWORD *)v236 = &v497;
      *((_QWORD *)v236 + 1) = v253;
      *v253 = v236;
      v498 = v236;
      LastError = v322;
    }
    v232 = v345;
LABEL_798:
    v233 = v337;
  }
  while ( ready );
  if ( !ready )
  {
    v254 = 0LL;
    v255 = 1;
    v406 = 1;
    v256 = 0;
    v336 = 0;
    while ( v256 < v324 )
    {
      v257 = (char *)v371 + 80 * v256;
      v377 = v257;
      if ( *((_DWORD *)v257 + 4) != 3 )
      {
        v265 = *(_QWORD *)v257;
        v266 = (char **)*((_QWORD *)v257 + 1);
        if ( *(char **)(*(_QWORD *)v257 + 8LL) != v257 || *v266 != v257 )
          __fastfail(3u);
        *v266 = (char *)v265;
        *(_QWORD *)(v265 + 8) = v266;
        if ( (unsigned int)(*((_DWORD *)v257 + 4) - 1) <= 1 )
        {
          if ( GetOverlappedResultEx(
                 HANDLE_FLAG_INHERIT,
                 (LPOVERLAPPED)(v257 + 48),
                 &NumberOfBytesTransferred,
                 0xFFFFFFFF,
                 0) )
          {
            if ( v26 && *(_DWORD *)(v26 + 104) && *((_DWORD *)v257 + 4) == 2 && v255 )
            {
              v267 = NumberOfBytesTransferred;
              if ( NumberOfBytesTransferred > *((_DWORD *)v257 + 10) )
                v267 = *((unsigned int *)v257 + 10);
              v254 += v267;
              v445 = v254;
            }
          }
          else
          {
            v255 = 0;
            v406 = 0;
          }
        }
        *((_DWORD *)v257 + 4) = 3;
        *((_QWORD *)v257 + 1) = v257;
        *(_QWORD *)v257 = v257;
      }
      v336 = ++v256;
    }
    if ( v255 )
    {
      v27 += v254;
      *(_QWORD *)lDistanceToMove = v27;
      if ( v26 )
        *(_QWORD *)(v26 + 8) += v254;
    }
    LastError = v322;
  }
  if ( LastError == 1112 || v26 && *(_DWORD *)(v26 + 104) )
  {
LABEL_721:
    v139 = hFile;
    goto LABEL_409;
  }
  if ( ready )
    BaseSetLastNTError(0);
  v39 = v306;
LABEL_857:
  if ( ready )
    goto LABEL_900;
LABEL_858:
  v139 = hFile;
  if ( !hFile )
    goto LABEL_718;
LABEL_409:
  v36 = (signed __int64 *)v307;
LABEL_635:
  v39 = v306;
  v114 = SourceString;
LABEL_904:
  if ( v323 )
    RtlLeaveCriticalSection(&CriticalSection);
  v277 = Wait;
  if ( Wait )
  {
    TpWaitForWait(Wait, 1u);
    TpReleaseWait(v277);
  }
  if ( v26 )
  {
    if ( v363 )
    {
      *(_QWORD *)(v26 + 56) = *v36;
      *(_QWORD *)(v26 + 64) = v27;
      *(_DWORD *)(v26 + 20) = 1;
      *(_DWORD *)(v26 + 24) = 1235;
      *(_QWORD *)(v26 + 32) = *v39;
      *(_QWORD *)(v26 + 40) = FileHandle;
      if ( !(unsigned int)BasepCopyFileCallback(4u, v26) || BasepIsCopyCancelled(v26) )
      {
        if ( v316 )
        {
          if ( BasepIsCopyCancelled(v26) && !v139 )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(-1073741248);
          v316 = 0;
        }
      }
    }
    if ( *(_DWORD *)(v26 + 104) )
    {
      v316 = 0;
      if ( *(_QWORD *)(v26 + 8) < *(_QWORD *)v26 || BasepIsCopyCancelled(v26) )
      {
        v280 = v347;
        *((_QWORD *)v347 + 5) = v27;
        v280[13] = BasepChecksum(v280);
        v346 = v27;
        NtSetInformationFile(FileHandle, &IoStatusBlock, &v346, 8u, FileEndOfFileInformation);
        v281 = FileHandle;
        if ( v139 )
          v281 = v139;
        if ( (unsigned int)BasepWriteRestartState(v281, v280) )
        {
          v279 = -1073740711;
          goto LABEL_927;
        }
      }
      else
      {
        v346 = v27;
        v278 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v346, 8u, FileEndOfFileInformation);
        if ( v278 >= 0 )
        {
          v316 = 1;
          *(_DWORD *)(v26 + 104) = 0;
        }
        v279 = v278;
LABEL_927:
        BaseSetLastNTError(v279);
      }
    }
  }
  if ( FileHandle != (HANDLE)-1LL )
    *v420 = FileHandle;
  if ( v432 )
    *v432 = v325;
  if ( ApcContext.hEvent )
    CloseHandle(ApcContext.hEvent);
  if ( v371 && v324 )
  {
    v282 = (HANDLE *)((char *)v371 + 72);
    v283 = v324;
    do
    {
      if ( *v282 )
        CloseHandle(*v282);
      v282 += 10;
      --v283;
    }
    while ( v283 );
  }
  if ( v370 )
    PrivCopyOffloadStatus(3, 0, v370);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v414);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v371);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpBuffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v400);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  v284 = v394;
  if ( v394 )
  {
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v284);
  }
  v286 = Str;
  if ( Str == (wchar_t *)v519 )
  {
    v287 = NtCurrentTeb()->StaticUnicodeBuffer;
    v288 = v519;
    v289 = 4LL;
    do
    {
      *(_OWORD *)v287 = *(_OWORD *)v288;
      *((_OWORD *)v287 + 1) = *((_OWORD *)v288 + 1);
      *((_OWORD *)v287 + 2) = *((_OWORD *)v288 + 2);
      *((_OWORD *)v287 + 3) = *((_OWORD *)v288 + 3);
      *((_OWORD *)v287 + 4) = *((_OWORD *)v288 + 4);
      *((_OWORD *)v287 + 5) = *((_OWORD *)v288 + 5);
      *((_OWORD *)v287 + 6) = *((_OWORD *)v288 + 6);
      v287 += 64;
      *((_OWORD *)v287 - 1) = *((_OWORD *)v288 + 7);
      v288 += 128;
      --v289;
    }
    while ( v289 );
    *(_QWORD *)v287 = *(_QWORD *)v288;
    v287[4] = *((_WORD *)v288 + 4);
  }
  RtlDeleteCriticalSection(&CriticalSection);
  if ( v464 )
  {
    v327 = 0;
    v313 = 0;
    LastWin32Error = RtlGetLastWin32Error();
    LastNtStatus = RtlGetLastNtStatus();
    if ( v286 )
      wcsrchr(v286, 0x2Eu);
    if ( !v385 )
    {
      memset_0(v486, 0, 0x218uLL);
      memset_0(v488, 0, 0x218uLL);
      if ( FileHandle != (HANDLE)-1LL )
      {
        NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v488, 0x218u, FileFsAttributeInformation);
        v292 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v479, 0x28u, FileBasicInformation);
        v293 = j;
        if ( v292 >= 0 )
          v293 = v480;
        j = v293;
      }
      if ( v39 && *v39 != (HANDLE)-1LL )
        NtQueryVolumeInformationFile(*v39, &IoStatusBlock, v486, 0x218u, FileFsAttributeInformation);
    }
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      if ( v286 && (v349 & 0x4000) != 0 && !v362 )
        EfsClientGetEncryptedFileVersion(v286, &v327, 0LL);
      if ( v114 && (j & 0x4000) != 0 && (v365 & 0x10) == 0 )
        EfsClientGetEncryptedFileVersion(v114, &v313, 0LL);
    }
    if ( hProvider > 5u
      && (qword_18023C1A0 & 0x400000000000LL) != 0
      && (qword_18023C1A8 & 0x400000000000LL) == qword_18023C1A8 )
    {
      v295 = LastWin32Error;
      if ( v316 )
        v295 = 0;
      DesiredAccess = v295;
      if ( v36 )
        v296 = *v36;
      else
        v296 = 0LL;
      v423 = v296;
      v342 = (v349 & 0x4000) != 0;
      v340 = (j & 0x4000) != 0;
      v404 = v327;
      v405 = v313;
      LODWORD(v398) = v362;
      LODWORD(EaBuffer) = v365;
      p_DesiredAccess = &DesiredAccess;
      v501 = 4LL;
      v502 = &v423;
      v503 = 8LL;
      v504 = &v342;
      v505 = 1LL;
      v506 = &v340;
      v507 = 1LL;
      v508 = &v404;
      v509 = 4LL;
      v510 = &v405;
      v511 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v512, pwsz);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v513, v489);
      v514 = &v398;
      v515 = 4LL;
      p_EaBuffer = &EaBuffer;
      v517 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v518, v297);
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_18020AF77,
        &pActivityId,
        &pRelatedActivityId,
        0xDu,
        (EVENT_DATA_DESCRIPTOR *)v499);
    }
    EventActivityIdControl(2u, &pRelatedActivityId);
    BaseSetLastNTError(LastNtStatus);
    RtlSetLastWin32Error(LastWin32Error);
  }
  return v316;
}
