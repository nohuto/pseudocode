/*
 * XREFs of BaseCopyStream @ 0x180049A18
 * Callers:
 *     BasepCopyFileExW @ 0x1800468B0 (BasepCopyFileExW.c)
 *     BasepCopyAlternateDataStreams @ 0x180053714 (BasepCopyAlternateDataStreams.c)
 *     CreateDirectoryExW @ 0x1800BC970 (CreateDirectoryExW.c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180006E04 (_TlgCreateWsz.c)
 *     GetProcessHeap @ 0x18000C030 (GetProcessHeap.c)
 *     _TlgKeywordOn @ 0x18000C450 (_TlgKeywordOn.c)
 *     CloseHandle @ 0x18002DCC0 (CloseHandle.c)
 *     WriteFile @ 0x18002E320 (WriteFile.c)
 *     ReadFile @ 0x18002E4A0 (ReadFile.c)
 *     GetOverlappedResult @ 0x18002E750 (GetOverlappedResult.c)
 *     DeviceIoControl @ 0x18002EA40 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     WaitForSingleObject @ 0x180041DF0 (WaitForSingleObject.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     EdpGetEdpEnforcementLevel @ 0x180048B18 (EdpGetEdpEnforcementLevel.c)
 *     BasepCopySecurityInformation @ 0x180048BDC (BasepCopySecurityInformation.c)
 *     BasepCopyEncryptionIfNeeded @ 0x180049048 (BasepCopyEncryptionIfNeeded.c)
 *     BasepCopyIntegrity @ 0x180049540 (BasepCopyIntegrity.c)
 *     BasepQueryDeviceCharacteristics @ 0x1800495A8 (BasepQueryDeviceCharacteristics.c)
 *     CreateEventA @ 0x180049600 (CreateEventA.c)
 *     BasepRemoteFile @ 0x180049730 (BasepRemoteFile.c)
 *     BasepCopyFileCallback @ 0x180049860 (BasepCopyFileCallback.c)
 *     BasepIsCopyCancelled @ 0x180049918 (BasepIsCopyCancelled.c)
 *     BasepSelectReadyChunk @ 0x18004995C (BasepSelectReadyChunk.c)
 *     SetFilePointer @ 0x180052C00 (SetFilePointer.c)
 *     CreateEventW @ 0x1800637C0 (CreateEventW.c)
 *     _PrivCopyOffloadStatus @ 0x18006F720 (_PrivCopyOffloadStatus.c)
 *     _PrivCopyOffloadCapable @ 0x18006F7A8 (_PrivCopyOffloadCapable.c)
 *     CreateThreadpoolWait @ 0x180073A70 (CreateThreadpoolWait.c)
 *     BasepCopyAdjustChunkSize @ 0x180077808 (BasepCopyAdjustChunkSize.c)
 *     BasepCopyGetChunkInfo @ 0x180078D00 (BasepCopyGetChunkInfo.c)
 *     BasepCopyCompression @ 0x180088170 (BasepCopyCompression.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x18008B68C (IsEfsClientQueryProtectorsPresent.c)
 *     IsGetEnterpriseActionForCopyPresent @ 0x18008B7C8 (IsGetEnterpriseActionForCopyPresent.c)
 *     HeapFree_0 @ 0x18008CCF4 (HeapFree_0.c)
 *     __chkstk_1 @ 0x180090E43 (__chkstk_1.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800B8F20 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x1800B8FF8 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800B90F0 (BasepBaseCopyStreamStartActivity.c)
 *     BasepCheckCopyChunkFile @ 0x1800B91C8 (BasepCheckCopyChunkFile.c)
 *     BasepChecksum @ 0x1800B9578 (BasepChecksum.c)
 *     BasepCopyGetSMBCAChunkInfo @ 0x1800B97A0 (BasepCopyGetSMBCAChunkInfo.c)
 *     BasepCreateDispositionToWin32 @ 0x1800B99C0 (BasepCreateDispositionToWin32.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800B9A04 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800B9D48 (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800B9E98 (BasepDisableLocalFileBuffering.c)
 *     BasepGetEdpFileCopyAction @ 0x1800B9F84 (BasepGetEdpFileCopyAction.c)
 *     BasepIsCopyOverSMB311OrNewer @ 0x1800BA340 (BasepIsCopyOverSMB311OrNewer.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800BA3C0 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenRestartableFile @ 0x1800BA644 (BasepOpenRestartableFile.c)
 *     BasepRemoteIsSMBv1 @ 0x1800BAB9C (BasepRemoteIsSMBv1.c)
 *     BasepRequestCompressedTrafficForFile @ 0x1800BAD48 (BasepRequestCompressedTrafficForFile.c)
 *     BasepTransferEncryption @ 0x1800BADFC (BasepTransferEncryption.c)
 *     BasepWriteRestartState @ 0x1800BAFD8 (BasepWriteRestartState.c)
 *     CopyReparsePoint @ 0x1800BBA38 (CopyReparsePoint.c)
 */

__int64 __fastcall BaseCopyStream(
        wchar_t *a1,
        HANDLE *a2,
        unsigned int a3,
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
        int *a17)
{
  LARGE_INTEGER *v18; // rsi
  __int64 v19; // rbx
  ULONG v20; // r14d
  BOOL v21; // eax
  PLARGE_INTEGER v22; // rcx
  WCHAR *StaticUnicodeBuffer; // rcx
  _BYTE *v24; // rdx
  __int64 v25; // rax
  int v26; // ebx
  unsigned int v27; // r12d
  int v29; // eax
  int v30; // r15d
  int *v31; // r13
  void *v32; // r14
  const WCHAR *v33; // rsi
  void **v34; // r15
  int v35; // eax
  int v36; // ecx
  int v37; // r15d
  ULONG v38; // r15d
  unsigned int v39; // ebx
  ACCESS_MASK v40; // r13d
  int v41; // edi
  unsigned int v42; // r14d
  NTSTATUS v43; // eax
  NTSTATUS v44; // ecx
  int v45; // eax
  ULONG v46; // ecx
  ULONG v47; // edi
  PVOID Heap; // rbx
  NTSTATUS v49; // eax
  ACCESS_MASK v50; // esi
  ULONG v51; // edi
  NTSTATUS v52; // eax
  int v53; // eax
  int v54; // edi
  ULONG v55; // ecx
  BOOL v56; // eax
  int EncryptedFileVersion; // eax
  int v58; // eax
  __int16 v59; // r12
  ULONG v60; // r14d
  int v61; // edi
  int v62; // edi
  ULONG v63; // ebx
  int inited; // eax
  NTSTATUS v65; // ebx
  HANDLE v66; // rcx
  int IsCopyOverSMBCAWithLargeMTU; // ecx
  int v68; // r14d
  int v69; // ebx
  char v70; // al
  int v71; // edx
  int v72; // eax
  int v73; // eax
  int v74; // r13d
  __int64 v75; // rdx
  HANDLE EventW; // rax
  void *v77; // rdi
  int v78; // ebx
  HANDLE *v79; // rsi
  int *v80; // rdi
  int v81; // ecx
  PCWSTR v82; // rbx
  _DWORD *v83; // rax
  __int16 v84; // bx
  HANDLE EventA; // rsi
  int v86; // edi
  BOOL v87; // r14d
  ACCESS_MASK v88; // ebx
  int v89; // eax
  HANDLE v90; // rbx
  int v91; // esi
  ULONG v92; // edi
  unsigned int *v93; // rax
  unsigned int *v94; // rbx
  NTSTATUS v95; // eax
  unsigned int *v96; // rdi
  NTSTATUS v97; // ecx
  unsigned int v98; // edx
  int v99; // ebx
  NTSTATUS v100; // edi
  NTSTATUS v101; // ebx
  __int64 v102; // rdx
  int v103; // ecx
  ULONG v104; // ebx
  _QWORD *v105; // r8
  signed int v106; // edi
  int v107; // r15d
  int v108; // esi
  LARGE_INTEGER *v109; // r15
  HANDLE v110; // rsi
  int v111; // eax
  HANDLE v112; // rdi
  int v113; // r12d
  NTSTATUS v114; // esi
  NTSTATUS v115; // eax
  NTSTATUS v116; // ecx
  int v117; // eax
  int v118; // r12d
  int v119; // ebx
  unsigned int v120; // eax
  int v121; // r15d
  int v122; // ebx
  HANDLE *v123; // rsi
  int v124; // edx
  int v125; // ecx
  int v126; // ecx
  __int64 *v127; // rbx
  __int64 *v128; // r12
  __int64 v129; // rax
  HANDLE v130; // rcx
  int v131; // ebx
  int v132; // eax
  int v133; // r14d
  HANDLE v134; // rcx
  int v135; // esi
  int v136; // edi
  unsigned int v137; // r8d
  DWORD v138; // eax
  __int64 v139; // rdx
  unsigned int v140; // ebx
  DWORD *v141; // rsi
  unsigned int v142; // r8d
  __int64 *v143; // rcx
  char *v144; // rax
  char **v145; // rcx
  unsigned int v146; // eax
  int v147; // eax
  __int64 v148; // rdx
  bool v149; // zf
  int v150; // r13d
  __int64 v151; // rax
  __int64 v152; // rsi
  int v153; // r15d
  HANDLE *v154; // r10
  int v155; // r12d
  NTSTATUS Status; // ebx
  unsigned __int64 v157; // rcx
  int v158; // r14d
  __int64 v159; // rbx
  unsigned __int64 v160; // rax
  char *v161; // rax
  char *v162; // rcx
  __int64 v163; // rdx
  __int64 v164; // rax
  NTSTATUS v165; // edi
  __int64 v166; // rdx
  _QWORD *v167; // r9
  HANDLE v168; // rdi
  __int64 v169; // rax
  LPCVOID v170; // rcx
  int v171; // eax
  LPCVOID v172; // rcx
  __int64 v173; // rax
  __int64 v174; // rdx
  BOOL IsCopyCancelled; // eax
  BOOL v176; // eax
  int v177; // eax
  __int64 v178; // rbx
  int v179; // r14d
  _QWORD *v180; // rax
  _QWORD *v181; // rbx
  DWORD v182; // r15d
  int v183; // r8d
  BOOL OverlappedResult; // edi
  int v185; // r12d
  unsigned int v186; // r13d
  _QWORD *v187; // rsi
  __int64 v188; // rcx
  DWORD v189; // r9d
  int v190; // eax
  int v191; // ecx
  __int64 v192; // r8
  __int64 v193; // rcx
  BOOL v194; // eax
  DWORD v195; // edx
  DWORD LastError; // eax
  BOOL v197; // eax
  DWORD v198; // r9d
  __int64 v199; // rdx
  HANDLE v200; // rsi
  int v201; // eax
  _DWORD *v202; // rdi
  BOOL v203; // eax
  int v204; // eax
  int v205; // esi
  DWORD *v206; // r8
  _TP_WAIT *v207; // rax
  DWORD v208; // ebx
  int v209; // r13d
  int v210; // r14d
  DWORD v211; // r12d
  int ready; // edi
  char *v213; // rcx
  int v214; // edx
  int v215; // edx
  __int64 v216; // rdx
  char **v217; // rax
  __int64 v218; // rdx
  char **v219; // rax
  char *v220; // rax
  __int64 v221; // rcx
  int v222; // eax
  char *v223; // rax
  char **v224; // rcx
  __int64 v225; // rdx
  char **v226; // rax
  DWORD v227; // edx
  unsigned int v228; // r14d
  DWORD v229; // esi
  __int64 v230; // rbx
  unsigned int v231; // r15d
  char *v232; // rax
  char **v233; // rcx
  char *v234; // rax
  __int64 v235; // rbx
  ULONG LastWin32Error; // r15d
  unsigned int v237; // esi
  char *v238; // r8
  __int64 v239; // rdx
  char **v240; // rax
  _QWORD *v241; // rdx
  __int64 v242; // rdx
  __int64 v243; // rcx
  DWORD v244; // eax
  char *v245; // rax
  char *v246; // rax
  char *v247; // rax
  char **v248; // rcx
  __int64 v249; // rcx
  char **v250; // rax
  __int64 v251; // rax
  char *v252; // rax
  DWORD v253; // ebx
  BOOL v254; // eax
  char *v255; // rax
  DWORD v256; // r8d
  LPCVOID v257; // rbx
  DWORD v258; // r8d
  __int64 v259; // rdx
  HANDLE v260; // rbx
  int v261; // eax
  _DWORD *v262; // r13
  _TP_WAIT *v263; // rbx
  unsigned int v264; // ebx
  NTSTATUS v265; // eax
  NTSTATUS v266; // ecx
  HANDLE v267; // rcx
  void *v268; // rcx
  HANDLE ProcessHeap; // rax
  wchar_t *v270; // rbx
  WCHAR *v271; // rcx
  _BYTE *v272; // rdx
  __int64 v273; // rax
  wchar_t *v274; // rdi
  ULONG v275; // esi
  NTSTATUS LastNtStatus; // r14d
  NTSTATUS v277; // eax
  int v278; // ecx
  ACCESS_MASK v279; // eax
  const WCHAR *v280; // rbx
  ULONG EaListLength; // [rsp+B8h] [rbp-11F8h]
  __int64 v282; // [rsp+118h] [rbp-1198h] BYREF
  HANDLE FileHandle; // [rsp+120h] [rbp-1190h] BYREF
  NTSTATUS v284; // [rsp+128h] [rbp-1188h]
  __int64 v285; // [rsp+130h] [rbp-1180h]
  LPCVOID lpBuffer; // [rsp+138h] [rbp-1178h]
  HANDLE *v287; // [rsp+140h] [rbp-1170h]
  HANDLE *v288; // [rsp+148h] [rbp-1168h]
  HANDLE hFile; // [rsp+150h] [rbp-1160h]
  char *v290; // [rsp+158h] [rbp-1158h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+160h] [rbp-1150h] BYREF
  LONG DistanceToMoveHigh[2]; // [rsp+168h] [rbp-1148h] BYREF
  int v293; // [rsp+170h] [rbp-1140h]
  int v294; // [rsp+174h] [rbp-113Ch] BYREF
  ULONG ShareAccess; // [rsp+178h] [rbp-1138h]
  unsigned int v296; // [rsp+17Ch] [rbp-1134h]
  int j; // [rsp+180h] [rbp-1130h] BYREF
  ACCESS_MASK DesiredAccess; // [rsp+184h] [rbp-112Ch] BYREF
  unsigned int v299; // [rsp+188h] [rbp-1128h] BYREF
  int v300; // [rsp+18Ch] [rbp-1124h]
  int v301; // [rsp+190h] [rbp-1120h]
  int v302; // [rsp+194h] [rbp-111Ch]
  ULONG v303; // [rsp+198h] [rbp-1118h]
  int v304; // [rsp+19Ch] [rbp-1114h]
  ACCESS_MASK v305; // [rsp+1A0h] [rbp-1110h]
  int v306; // [rsp+1A4h] [rbp-110Ch]
  ULONG EaLength; // [rsp+1A8h] [rbp-1108h] BYREF
  int v308; // [rsp+1ACh] [rbp-1104h]
  ULONG v309; // [rsp+1B0h] [rbp-1100h]
  int *v310; // [rsp+1B8h] [rbp-10F8h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1C0h] [rbp-10F0h] BYREF
  unsigned int v312; // [rsp+1D0h] [rbp-10E0h]
  int v313; // [rsp+1D4h] [rbp-10DCh] BYREF
  int v314; // [rsp+1D8h] [rbp-10D8h]
  __int64 v315; // [rsp+1DCh] [rbp-10D4h] BYREF
  DWORD v316; // [rsp+1E4h] [rbp-10CCh]
  bool v317; // [rsp+1E8h] [rbp-10C8h] BYREF
  bool v318; // [rsp+1E9h] [rbp-10C7h] BYREF
  char v319[2]; // [rsp+1EAh] [rbp-10C6h] BYREF
  unsigned int v320; // [rsp+1ECh] [rbp-10C4h]
  int v321; // [rsp+1F0h] [rbp-10C0h] BYREF
  __int64 v322; // [rsp+1F8h] [rbp-10B8h] BYREF
  int v323; // [rsp+200h] [rbp-10B0h] BYREF
  unsigned int v324; // [rsp+204h] [rbp-10ACh]
  PVOID EaBuffer; // [rsp+208h] [rbp-10A8h] BYREF
  __int64 v326; // [rsp+210h] [rbp-10A0h] BYREF
  PLARGE_INTEGER AllocationSize; // [rsp+218h] [rbp-1098h]
  DWORD *v328; // [rsp+220h] [rbp-1090h]
  int v329; // [rsp+228h] [rbp-1088h]
  DWORD v330; // [rsp+22Ch] [rbp-1084h]
  int v331; // [rsp+230h] [rbp-1080h]
  ULONG Length; // [rsp+234h] [rbp-107Ch]
  int v333; // [rsp+238h] [rbp-1078h]
  unsigned int v334; // [rsp+23Ch] [rbp-1074h]
  PCWSTR SourceString; // [rsp+240h] [rbp-1070h]
  __int64 v336; // [rsp+248h] [rbp-1068h] BYREF
  int v337; // [rsp+250h] [rbp-1060h]
  ULONG v338; // [rsp+254h] [rbp-105Ch]
  int v339; // [rsp+258h] [rbp-1058h]
  int v340; // [rsp+25Ch] [rbp-1054h]
  PVOID v341; // [rsp+260h] [rbp-1050h]
  int v342; // [rsp+268h] [rbp-1048h]
  BOOL v343; // [rsp+26Ch] [rbp-1044h]
  int v344; // [rsp+270h] [rbp-1040h]
  LPVOID lpMem; // [rsp+278h] [rbp-1038h] BYREF
  wchar_t *Str; // [rsp+280h] [rbp-1030h]
  _IO_STATUS_BLOCK v347; // [rsp+288h] [rbp-1028h] BYREF
  int v348; // [rsp+298h] [rbp-1018h]
  int v349; // [rsp+29Ch] [rbp-1014h]
  int v350; // [rsp+2A0h] [rbp-1010h]
  WCHAR v351; // [rsp+2A4h] [rbp-100Ch]
  ULONG CreateDisposition; // [rsp+2A8h] [rbp-1008h]
  LPCVOID v353; // [rsp+2B0h] [rbp-1000h]
  __int64 v354; // [rsp+2B8h] [rbp-FF8h] BYREF
  PVOID P; // [rsp+2C0h] [rbp-FF0h]
  DWORD BytesReturned; // [rsp+2C8h] [rbp-FE8h] BYREF
  int v357; // [rsp+2CCh] [rbp-FE4h]
  int v358; // [rsp+2D0h] [rbp-FE0h]
  int v359; // [rsp+2D4h] [rbp-FDCh]
  int v360; // [rsp+2D8h] [rbp-FD8h]
  BOOL v361; // [rsp+2DCh] [rbp-FD4h]
  ULONG v362; // [rsp+2E0h] [rbp-FD0h]
  int v363; // [rsp+2E4h] [rbp-FCCh]
  int v364; // [rsp+2E8h] [rbp-FC8h]
  int v365; // [rsp+2ECh] [rbp-FC4h]
  int v366; // [rsp+2F0h] [rbp-FC0h] BYREF
  int v367; // [rsp+2F4h] [rbp-FBCh]
  int v368; // [rsp+2F8h] [rbp-FB8h]
  BOOL v369; // [rsp+2FCh] [rbp-FB4h]
  PVOID v370; // [rsp+300h] [rbp-FB0h]
  __int64 Buffer; // [rsp+308h] [rbp-FA8h] BYREF
  int *v372; // [rsp+310h] [rbp-FA0h]
  LONG lDistanceToMove[2]; // [rsp+318h] [rbp-F98h] BYREF
  PTP_WAIT Wait; // [rsp+320h] [rbp-F90h]
  unsigned int v375; // [rsp+328h] [rbp-F88h]
  unsigned int v376; // [rsp+32Ch] [rbp-F84h] BYREF
  ULONG v377; // [rsp+330h] [rbp-F80h] BYREF
  ULONG v378; // [rsp+334h] [rbp-F7Ch] BYREF
  int v379; // [rsp+338h] [rbp-F78h]
  unsigned int v380; // [rsp+33Ch] [rbp-F74h]
  int v381; // [rsp+340h] [rbp-F70h]
  DWORD v382; // [rsp+344h] [rbp-F6Ch]
  DWORD v383; // [rsp+348h] [rbp-F68h] BYREF
  DWORD v384; // [rsp+34Ch] [rbp-F64h]
  DWORD NumberOfBytesWritten; // [rsp+350h] [rbp-F60h] BYREF
  DWORD v386; // [rsp+354h] [rbp-F5Ch] BYREF
  PVOID v387; // [rsp+358h] [rbp-F58h]
  int v388; // [rsp+360h] [rbp-F50h]
  unsigned int v389; // [rsp+364h] [rbp-F4Ch]
  PVOID v390; // [rsp+368h] [rbp-F48h]
  LONG v391[2]; // [rsp+370h] [rbp-F40h] BYREF
  __int64 v392; // [rsp+378h] [rbp-F38h]
  LONG v393[2]; // [rsp+380h] [rbp-F30h] BYREF
  _QWORD v394[2]; // [rsp+388h] [rbp-F28h] BYREF
  wchar_t *v395; // [rsp+398h] [rbp-F18h]
  struct _OVERLAPPED ApcContext; // [rsp+3A0h] [rbp-F10h] BYREF
  _RTL_CRITICAL_SECTION CriticalSection; // [rsp+3C8h] [rbp-EE8h] BYREF
  void **v398; // [rsp+3F0h] [rbp-EC0h]
  __int64 v399; // [rsp+3F8h] [rbp-EB8h]
  HANDLE v400; // [rsp+400h] [rbp-EB0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+408h] [rbp-EA8h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+438h] [rbp-E78h] BYREF
  HANDLE *v403; // [rsp+448h] [rbp-E68h]
  const void *v404; // [rsp+450h] [rbp-E60h]
  __int64 v405; // [rsp+458h] [rbp-E58h]
  __int64 v406; // [rsp+460h] [rbp-E50h]
  char FsInformation[4]; // [rsp+468h] [rbp-E48h] BYREF
  int v408; // [rsp+46Ch] [rbp-E44h]
  HANDLE Handle; // [rsp+470h] [rbp-E40h] BYREF
  unsigned int *i; // [rsp+478h] [rbp-E38h]
  _WORD v411[4]; // [rsp+480h] [rbp-E30h] BYREF
  unsigned int *v412; // [rsp+488h] [rbp-E28h]
  __int64 v413; // [rsp+490h] [rbp-E20h]
  int *v414; // [rsp+498h] [rbp-E18h]
  PLARGE_INTEGER v415; // [rsp+4A0h] [rbp-E10h]
  _OBJECT_ATTRIBUTES v416; // [rsp+4A8h] [rbp-E08h] BYREF
  _UNICODE_STRING v417; // [rsp+4D8h] [rbp-DD8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+4E8h] [rbp-DC8h] BYREF
  _OBJECT_ATTRIBUTES v419; // [rsp+4F8h] [rbp-DB8h] BYREF
  _IO_STATUS_BLOCK v420; // [rsp+528h] [rbp-D88h] BYREF
  _BYTE FileInformation[32]; // [rsp+538h] [rbp-D78h] BYREF
  int v422; // [rsp+558h] [rbp-D58h]
  _DWORD v423[2]; // [rsp+560h] [rbp-D50h] BYREF
  __int16 v424; // [rsp+568h] [rbp-D48h]
  __int64 OutBuffer; // [rsp+570h] [rbp-D40h] BYREF
  int v426; // [rsp+578h] [rbp-D38h]
  _QWORD InputBuffer[4]; // [rsp+580h] [rbp-D30h] BYREF
  GUID pRelatedActivityId; // [rsp+5A0h] [rbp-D10h] BYREF
  GUID pActivityId; // [rsp+5B0h] [rbp-D00h] BYREF
  int v430; // [rsp+5C0h] [rbp-CF0h]
  char v431[8]; // [rsp+5C8h] [rbp-CE8h] BYREF
  __int64 v432; // [rsp+5D0h] [rbp-CE0h]
  _BYTE v433[20]; // [rsp+5D8h] [rbp-CD8h] BYREF
  unsigned int v434; // [rsp+5ECh] [rbp-CC4h]
  _BYTE v435[32]; // [rsp+5F0h] [rbp-CC0h] BYREF
  int v436; // [rsp+610h] [rbp-CA0h]
  BOOL bAlertable[4]; // [rsp+618h] [rbp-C98h] BYREF
  __int64 v438; // [rsp+628h] [rbp-C88h]
  int v439[4]; // [rsp+638h] [rbp-C78h] BYREF
  _BYTE v440[32]; // [rsp+648h] [rbp-C68h] BYREF
  int v441; // [rsp+668h] [rbp-C48h]
  _BYTE v442[32]; // [rsp+670h] [rbp-C40h] BYREF
  int v443; // [rsp+690h] [rbp-C20h]
  _BYTE v444[40]; // [rsp+698h] [rbp-C18h] BYREF
  char v445[32]; // [rsp+6C0h] [rbp-BF0h] BYREF
  int v446; // [rsp+6E0h] [rbp-BD0h]
  ULONG InputBufferLength[2]; // [rsp+6E8h] [rbp-BC8h] BYREF
  __int64 v448; // [rsp+6F0h] [rbp-BC0h]
  unsigned __int64 v449; // [rsp+6F8h] [rbp-BB8h]
  __int64 v450; // [rsp+700h] [rbp-BB0h]
  char v451; // [rsp+708h] [rbp-BA8h] BYREF
  _BYTE v452[12]; // [rsp+908h] [rbp-9A8h] BYREF
  WCHAR pwsz[266]; // [rsp+914h] [rbp-99Ch] BYREF
  _DWORD v454[3]; // [rsp+B28h] [rbp-788h] BYREF
  WCHAR v455[266]; // [rsp+B34h] [rbp-77Ch] BYREF
  int OutputBuffer; // [rsp+D48h] [rbp-568h] BYREF
  unsigned __int64 v457; // [rsp+D50h] [rbp-560h]
  char v458; // [rsp+D58h] [rbp-558h] BYREF
  __int64 v459; // [rsp+F58h] [rbp-358h] BYREF
  char *v460; // [rsp+F60h] [rbp-350h]
  char v461; // [rsp+F68h] [rbp-348h] BYREF
  char *v462; // [rsp+F70h] [rbp-340h]
  char v463; // [rsp+F78h] [rbp-338h] BYREF
  char *v464; // [rsp+F80h] [rbp-330h]
  char v465[32]; // [rsp+F88h] [rbp-328h] BYREF
  ACCESS_MASK *p_DesiredAccess; // [rsp+FA8h] [rbp-308h]
  __int64 v467; // [rsp+FB0h] [rbp-300h]
  _QWORD *v468; // [rsp+FB8h] [rbp-2F8h]
  __int64 v469; // [rsp+FC0h] [rbp-2F0h]
  bool *v470; // [rsp+FC8h] [rbp-2E8h]
  __int64 v471; // [rsp+FD0h] [rbp-2E0h]
  bool *v472; // [rsp+FD8h] [rbp-2D8h]
  __int64 v473; // [rsp+FE0h] [rbp-2D0h]
  int *v474; // [rsp+FE8h] [rbp-2C8h]
  __int64 v475; // [rsp+FF0h] [rbp-2C0h]
  ULONG *v476; // [rsp+FF8h] [rbp-2B8h]
  __int64 v477; // [rsp+1000h] [rbp-2B0h]
  char v478[16]; // [rsp+1008h] [rbp-2A8h] BYREF
  char v479[16]; // [rsp+1018h] [rbp-298h] BYREF
  __int64 *p_Buffer; // [rsp+1028h] [rbp-288h]
  __int64 v481; // [rsp+1030h] [rbp-280h]
  PVOID *p_EaBuffer; // [rsp+1038h] [rbp-278h]
  __int64 v483; // [rsp+1040h] [rbp-270h]
  char v484[16]; // [rsp+1048h] [rbp-268h] BYREF
  _BYTE v485[464]; // [rsp+1058h] [rbp-258h] BYREF

  SourceString = a4;
  v334 = a3;
  v287 = a2;
  Str = a1;
  v395 = a1;
  v403 = a2;
  hFile = a5;
  v394[1] = a5;
  v18 = a7;
  v285 = (__int64)a7;
  v415 = a7;
  v310 = a8;
  v288 = a9;
  v405 = (__int64)a9;
  v414 = a10;
  v406 = (__int64)a10;
  v328 = a11;
  lpBuffer = a13;
  v404 = a13;
  v372 = a17;
  FileHandle = (HANDLE)-1LL;
  v343 = 0;
  v344 = 0;
  v353 = 0LL;
  *(_QWORD *)DistanceToMoveHigh = 0LL;
  NumberOfBytesTransferred = 0;
  v299 = 0;
  v341 = 0LL;
  v290 = 0LL;
  v330 = 0;
  v320 = 0;
  v19 = *a12;
  v282 = *a12;
  memset_0(&CriticalSection, 0, 0x40uLL);
  v301 = 0;
  Wait = 0LL;
  v293 = 0;
  v296 = 0;
  v329 = 0;
  v323 = 0;
  j = 0;
  *(_QWORD *)&NtFileName.Length = 0LL;
  NtFileName.Buffer = 0LL;
  v370 = 0LL;
  P = 0LL;
  v365 = 0;
  memset_0(v485, 0, 0x20AuLL);
  v342 = 0;
  v308 = 0;
  v316 = 0;
  memset_0(&ApcContext, 0, sizeof(ApcContext));
  v357 = 0;
  BytesReturned = 0;
  memset_0(bAlertable, 0, 0x20uLL);
  v387 = 0LL;
  OutBuffer = 0LL;
  v426 = 0;
  v363 = 0;
  v364 = 0;
  v315 = 0x100000000LL;
  v304 = *a8 & 0x11000;
  v358 = 0;
  v336 = 0LL;
  v20 = 36;
  memset_0(&pRelatedActivityId, 0, 0x24uLL);
  v326 = 0LL;
  LODWORD(v354) = 0;
  v361 = 0;
  v360 = 0;
  v337 = 0;
  CreateDisposition = 0;
  v339 = 1;
  lpMem = 0LL;
  v21 = (*a8 & 0x40000) == 0 && a7->QuadPart >= 0x40000;
  v340 = v21;
  v369 = v21;
  AllocationSize = a7;
  v22 = a7;
  if ( a7 )
  {
    if ( a7->QuadPart < 4096 )
      v18 = 0LL;
    AllocationSize = v18;
  }
  *v328 = 0x10000;
  if ( Str == NtCurrentTeb()->StaticUnicodeBuffer )
  {
    StaticUnicodeBuffer = NtCurrentTeb()->StaticUnicodeBuffer;
    v24 = v485;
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
    Str = (wchar_t *)v485;
    v395 = (wchar_t *)v485;
    v22 = (PLARGE_INTEGER)v285;
  }
  if ( v19 )
  {
    *(_DWORD *)(v282 + 48) = 2;
    *(LARGE_INTEGER *)(v282 + 56) = *v22;
    *(_QWORD *)(v282 + 64) = *(_QWORD *)DistanceToMoveHigh;
    ++*(_DWORD *)(v282 + 16);
    *(_DWORD *)(v282 + 20) = 1;
    *(_DWORD *)(v282 + 24) = 1235;
    *(_QWORD *)(v282 + 32) = *a2;
    *(_QWORD *)(v282 + 40) = FileHandle;
    *(_QWORD *)(v282 + 80) = 0LL;
    *(_QWORD *)(v282 + 96) = 0LL;
  }
  v26 = NtQueryInformationFile(*a2, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  v27 = 0;
  if ( v26 >= 0 )
    v27 = v422;
  v302 = v27;
  v324 = v27;
  if ( (v27 & 0x4010) == 0x4000 )
  {
    if ( a5 )
    {
LABEL_22:
      v422 = 0;
      goto LABEL_23;
    }
    BasepBaseCopyStreamStartActivity(&pRelatedActivityId);
  }
  if ( a5 )
    goto LABEL_22;
  if ( v26 < 0 )
  {
    BaseSetLastNTError(v26);
    return 0LL;
  }
LABEL_23:
  v29 = *a8;
  if ( (*a8 & 2) != 0 )
  {
    v30 = 1;
    v300 = 1;
    v331 = 1;
    if ( (v27 & 0x10) == 0 )
      goto LABEL_27;
    *v310 = v29 & 0xFFFFFFFD;
    *(_WORD *)lpBuffer = 19139;
  }
  v331 = 0;
  v300 = 0;
  v30 = 0;
LABEL_27:
  v333 = v30;
  RtlInitializeCriticalSection(&CriticalSection);
  if ( a5 )
  {
    if ( v282 )
      *(_DWORD *)(v282 + 48) = 2;
    inited = RtlInitUnicodeStringEx(&v417, SourceString);
    v284 = inited;
    if ( inited < 0 )
      goto LABEL_211;
    v416.Length = 48;
    v416.RootDirectory = a5;
    v416.Attributes = 0;
    v416.ObjectName = &v417;
    *(_OWORD *)&v416.SecurityDescriptor = 0LL;
    v103 = *v310 & 1;
    v104 = v103 != 0 ? 2 : 5;
    v368 = v104;
    if ( v30 || (*v310 & 0x4000) != 0 )
    {
      v105 = lpBuffer;
      v104 = *((_QWORD *)lpBuffer + 5) != 0LL ? 1 : 5;
      v368 = v104;
    }
    else
    {
      v105 = lpBuffer;
    }
    v359 = 36;
    v106 = 1074790400;
    v306 = 1074790400;
    if ( (*v310 & 0x180) != 0 )
      v20 = 16420;
    v359 = v20;
    if ( a14 )
    {
      if ( (v20 |= 0x200000u, v359 = v20, v106 = -1072693248, v306 = -1072693248, !v103)
        || !v30 && (*v310 & 0x4000) == 0
        || !v105[5] )
      {
        v104 = 3;
        v368 = 3;
      }
    }
    if ( v106 < 0 )
      v308 = 1;
    if ( v308 )
    {
      v108 = NtCreateFile(&FileHandle, v106, &v416, &IoStatusBlock, v18, 0, 7u, v104, v20, 0LL, 0);
      v284 = v108;
    }
    else
    {
      v107 = v106 | 1;
      v108 = NtCreateFile(&FileHandle, v106 | 1, &v416, &IoStatusBlock, v18, 0, 7u, v104, v20, 0LL, 0);
      v284 = v108;
      if ( v108 < 0 )
      {
        v109 = AllocationSize;
        v108 = NtCreateFile(&FileHandle, v106, &v416, &IoStatusBlock, AllocationSize, 0, 7u, v104, v20, 0LL, 0);
        v284 = v108;
        goto LABEL_369;
      }
      v308 = 1;
      v106 |= 1u;
      v306 = v107;
    }
    v109 = AllocationSize;
LABEL_369:
    if ( v108 >= 0 )
    {
LABEL_396:
      v304 = 0;
      v343 = 1;
      v31 = v310;
      if ( a14 && ((*(_BYTE *)v310 & 1) == 0 || !v300 && (*v310 & 0x4000) == 0 || !*((_QWORD *)lpBuffer + 5)) )
        SetFilePointer(FileHandle, 0, 0LL, 0);
      v34 = v287;
      goto LABEL_403;
    }
    BaseSetLastNTError(v108);
    if ( v108 == -1073741773 && (unsigned __int16)(v417.Buffer[1] - 1) <= 0x1Eu )
    {
      v43 = NtQueryVolumeInformationFile(hFile, &v420, v439, 0x10u, FileFsAttributeInformation);
      if ( ((v43 + 0x80000000) & 0x80000000) == 0 && v43 != -2147483643 )
      {
        v284 = v43;
LABEL_67:
        v44 = v43;
        goto LABEL_68;
      }
      if ( (v439[0] & 0x10000) == 0 )
      {
        v284 = 0;
        v34 = v287;
        goto LABEL_855;
      }
    }
    if ( v108 != -1073741790 )
    {
      v44 = v108;
LABEL_68:
      BaseSetLastNTError(v44);
LABEL_69:
      v34 = v287;
      goto LABEL_856;
    }
    v110 = hFile;
    v111 = NtQueryInformationFile(hFile, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    v284 = v111;
    if ( v111 < 0 )
    {
      BaseSetLastNTError(v111);
      v112 = v110;
LABEL_381:
      v34 = v287;
      v32 = (void *)lpBuffer;
      goto LABEL_382;
    }
    v113 = v422;
    if ( (v422 & 1) == 0 )
    {
      v112 = v110;
      v34 = v287;
      v32 = (void *)lpBuffer;
      v79 = v288;
      goto LABEL_859;
    }
    memset_0(FileInformation, 0, 0x28uLL);
    v422 = 128;
    NtSetInformationFile(v110, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v308 )
    {
      v115 = NtCreateFile(&FileHandle, v106, &v416, &IoStatusBlock, v109, 0, 7u, v104, v20, 0LL, 0);
    }
    else
    {
      v114 = NtCreateFile(&FileHandle, v106 | 1, &v416, &IoStatusBlock, AllocationSize, 0, 7u, v104, v20, 0LL, 0);
      v284 = v114;
      if ( v114 >= 0 )
      {
        v308 = 1;
        v306 = v106 | 1;
        goto LABEL_390;
      }
      v115 = NtCreateFile(&FileHandle, v106, &v416, &IoStatusBlock, AllocationSize, 0, 7u, v104, v20, 0LL, 0);
    }
    v284 = v115;
    v114 = v115;
LABEL_390:
    v422 = v113;
    v112 = hFile;
    NtSetInformationFile(hFile, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v114 < 0 )
    {
      v116 = v114;
      goto LABEL_392;
    }
    goto LABEL_396;
  }
  v303 = 0;
  v390 = 0LL;
  v362 = 0;
  v31 = v310;
  if ( v30 || (*v310 & 0x4000) != 0 )
  {
    v32 = (void *)lpBuffer;
    v33 = SourceString;
    v34 = v287;
    v35 = BasepOpenRestartableFile(
            *v287,
            SourceString,
            *v310,
            (__int64)lpBuffer,
            v285,
            (__int64)a12,
            v422,
            a14,
            (__int64)&v315);
    v293 = v35;
    if ( v35 == 2 )
    {
      if ( (unsigned int)BasepRemoteFile(*v287) )
        *v328 = 61440;
      v296 = 2;
      goto LABEL_857;
    }
    if ( !v35 )
      goto LABEL_857;
  }
  else
  {
    v34 = v287;
    v33 = SourceString;
  }
  if ( FileHandle != (HANDLE)-1LL )
    goto LABEL_337;
  v36 = *v310;
  *v310 &= ~0x4000u;
  v37 = dword_18026D2C8;
  if ( v300 )
    v37 = 32;
  dword_18026D2C8 = v37;
  v303 = 0;
  if ( (v27 & 0x10) != 0 )
  {
    v38 = 16417;
  }
  else
  {
    v38 = v37 | 0x44;
    v303 = v38;
    if ( (v36 & 0x11000) == 0 )
      goto LABEL_46;
    v38 |= 8u;
  }
  v303 = v38;
LABEL_46:
  if ( (v36 & 0x140) != 0 )
  {
    v38 |= 0x4000u;
    v303 = v38;
  }
  if ( (v27 & 0x10) != 0 )
    v39 = !(v36 & 1) + 2;
  else
    v39 = (v36 & 1) != 0 ? 2 : 5;
  v309 = v39;
  v40 = -1072627584;
  v306 = -1072627584;
  if ( (v36 & 0x2000000) == 0 )
    v40 = -1072365440;
  v306 = v40;
  if ( (v27 & 0x10) != 0 )
  {
    v40 = v40 & 0xBFFFFEEC | 0x113;
    v306 = v40;
  }
  v41 = v308;
  if ( (v36 & 0x2010) != 0 )
    v41 = 1;
  v308 = v41;
  if ( (v36 & 0x2040) != 0 )
  {
    v40 |= 0x80000u;
    v306 = v40;
  }
  if ( (v36 & 0x2020) != 0 && (v334 & 0x1000000) != 0 )
  {
    v40 |= 0x1000000u;
    v306 = v40;
  }
  v314 = -1;
  v42 = -1;
  if ( (v36 & 0x800000) != 0 )
    v42 = -16385;
  v294 = v42;
  v314 = v42;
  if ( a14 )
  {
    v38 |= 0x200000u;
    v303 = v38;
    v40 = v40 & 0x7FFEFFFF | 0x80000000;
    v306 = v40;
    v39 = !(v36 & 1) + 2;
    v309 = v39;
    v308 = 1;
    v27 = v302;
  }
  v338 = v38;
  v375 = v39;
  v43 = RtlInitUnicodeStringEx(&DestinationString, v33);
  v284 = v43;
  if ( v43 < 0 )
    goto LABEL_67;
  v351 = v33[((unsigned __int64)DestinationString.Length >> 1) - 1];
  v45 = RtlDosPathNameToNtPathName_U_WithStatus(v33, &NtFileName, 0LL, 0LL);
  if ( v45 < 0 )
  {
    if ( v45 == -1073741801 || v45 == -1073741670 )
    {
LABEL_76:
      BaseSetLastNTError(v45);
      goto LABEL_77;
    }
    v46 = 3;
LABEL_75:
    RtlSetLastWin32Error(v46);
LABEL_77:
    FileHandle = (HANDLE)-1LL;
    goto LABEL_69;
  }
  Buffer = (__int64)NtFileName.Buffer;
  v370 = NtFileName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v424 = 257;
  v423[1] = 2;
  v423[0] = 12;
  ObjectAttributes.SecurityQualityOfService = v423;
  EaBuffer = 0LL;
  P = 0LL;
  EaLength = 0;
  Length = 0;
  v284 = NtQueryInformationFile(*v287, &v347, &v377, 4u, FileEaInformation);
  if ( v284 >= 0 )
  {
    v47 = v377;
    if ( v377 )
    {
      Length = v377;
      do
      {
        Length = 2 * v47;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v47);
        EaBuffer = Heap;
        P = Heap;
        if ( !Heap )
        {
          BaseSetLastNTError(-1073741801);
          v34 = v287;
          goto LABEL_856;
        }
        v47 = Length;
        v49 = NtQueryEaFile(*v287, &v347, Heap, Length, 0, 0LL, 0, 0LL, 1u);
        v284 = v49;
        if ( v49 < 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          EaBuffer = 0LL;
          P = 0LL;
          v347.Information = 0LL;
          v47 = Length;
          v49 = v284;
        }
      }
      while ( v49 == -2147483643 || v49 == -1073741789 );
      EaLength = v347.Information;
      Length = v347.Information;
      Buffer = (__int64)v370;
      v27 = v324;
      v300 = v331;
      v39 = v309;
      v40 = v306;
      v42 = v314;
      v294 = v314;
    }
  }
  v50 = v40;
  DesiredAccess = v40;
  v305 = v40;
  v51 = 0;
  ShareAccess = 0;
  v390 = EaBuffer;
  v362 = EaLength;
  v27 &= ~0x1000u;
  v302 = v27;
  v324 = v27;
  v389 = v27;
  if ( (v27 & 0x4010) != 0x4000 || (v42 & 0x4000) == 0 || v39 != 2 && v39 != 5 )
    goto LABEL_100;
  v52 = BasepCreateDispositionToWin32(v39, &v376);
  v284 = v52;
  if ( v52 < 0 )
  {
    BaseSetLastNTError(v52);
    goto LABEL_100;
  }
  v42 &= ~1u;
  v294 = v42;
  v314 = v42;
  if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
  {
    v53 = EfsClientDuplicateEncryptionInfo(Str, SourceString, v376, v27 & v42 & 0x5AFFB7, 0LL);
    v54 = v53;
    if ( v53 == 6007 )
    {
      if ( (*v310 & 0x1000000) != 0 )
        BasepTransferEncryption(0LL, 0LL, v27, j, 0);
      else
        LODWORD(v326) = 1;
      goto LABEL_98;
    }
    if ( v53 == 6023 )
    {
      RtlSetLastWin32Error(0x1787u);
      goto LABEL_69;
    }
  }
  else
  {
    v54 = 50;
  }
  if ( v54 )
  {
    v321 = 0;
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      EncryptedFileVersion = EfsClientGetEncryptedFileVersion(Str, &v321, 0LL);
      if ( !EncryptedFileVersion && (unsigned int)(v321 - 5) <= 1 || EncryptedFileVersion == 50 )
      {
        v42 &= ~0x4000u;
        v294 = v42;
        v314 = v42;
      }
    }
    else
    {
      EncryptedFileVersion = 50;
    }
    if ( EncryptedFileVersion )
      v55 = EncryptedFileVersion;
    else
      v55 = v54;
    goto LABEL_99;
  }
LABEL_98:
  v39 = 1;
  v309 = 1;
  v55 = 0;
LABEL_99:
  RtlSetLastWin32Error(v55);
  v51 = ShareAccess;
LABEL_100:
  if ( !(_DWORD)v326 )
  {
    v56 = (unsigned __int8)IsGetEnterpriseActionForCopyPresent() && EdpGetEdpEnforcementLevel() >= 0 && v360;
    v361 = v56;
    if ( v56 )
    {
      if ( v39 == 5 )
      {
        v337 = 1;
        CreateDisposition = 5;
        v39 = 1;
        v309 = 1;
      }
      else
      {
        v58 = v339;
        if ( v39 == 2 )
          v58 = 0;
        v339 = v58;
      }
    }
  }
  v313 = v363;
  v321 = v364;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (((unsigned __int64)FileHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        v74 = v294;
        v68 = v313;
        goto LABEL_262;
      }
      v304 = (v38 >> 3) & 1;
      v59 = v302 & v42;
      v60 = v302 & v42 & 0x5AFFB7;
      v50 |= 1u;
      v61 = NtCreateFile(
              &FileHandle,
              v50,
              &ObjectAttributes,
              &v347,
              AllocationSize,
              v60,
              v51,
              v39,
              v38,
              EaBuffer,
              EaLength);
      v284 = v61;
      if ( v337 && v61 == -1073741772 )
      {
        v339 = 0;
        v337 = 0;
        v39 = CreateDisposition;
        v309 = CreateDisposition;
        v50 = DesiredAccess;
        goto LABEL_132;
      }
      if ( v61 >= 0 )
        goto LABEL_138;
      if ( v308 )
      {
        v50 = DesiredAccess;
        goto LABEL_141;
      }
      DesiredAccess &= ~0x80000000;
      v305 = DesiredAccess;
      v50 = DesiredAccess | 1;
      v61 = NtCreateFile(
              &FileHandle,
              DesiredAccess | 1,
              &ObjectAttributes,
              &v347,
              AllocationSize,
              v60,
              ShareAccess,
              v39,
              v38,
              EaBuffer,
              EaLength);
      v284 = v61;
      if ( v61 < 0 )
      {
        v50 = DesiredAccess;
        v61 = NtCreateFile(
                &FileHandle,
                DesiredAccess,
                &ObjectAttributes,
                &v347,
                AllocationSize,
                v60,
                ShareAccess,
                v39,
                v38,
                EaBuffer,
                EaLength);
        v284 = v61;
      }
      else
      {
LABEL_138:
        v308 = 1;
        DesiredAccess = v50;
        v305 = v50;
      }
LABEL_141:
      if ( v61 >= 0 )
      {
        if ( v361 )
        {
          BasepGetEdpFileCopyAction(
            (int)*v287,
            (int)Str,
            v302,
            (int)FileHandle,
            Buffer,
            *v310,
            (__int64)&lpMem,
            (__int64)&v326,
            (__int64)&v354,
            &pRelatedActivityId);
          if ( (_DWORD)v326 == 2 )
          {
            if ( !v339 )
            {
              if ( (v50 & 0x10000) == 0 )
              {
                NtClose(FileHandle);
                FileHandle = (HANDLE)-1LL;
                v284 = NtCreateFile(
                         &FileHandle,
                         v50 | 0x10000,
                         &ObjectAttributes,
                         &v347,
                         0LL,
                         v60,
                         ShareAccess,
                         1u,
                         v38,
                         0LL,
                         0);
                if ( v284 < 0 )
                {
                  RtlSetLastWin32Error(0x164u);
                  goto LABEL_148;
                }
              }
              BaseMarkFileForDelete(FileHandle);
            }
            RtlSetLastWin32Error(0x164u);
            goto LABEL_151;
          }
          if ( v337 )
          {
            NtClose(FileHandle);
            FileHandle = (HANDLE)-1LL;
            v39 = CreateDisposition;
            v309 = CreateDisposition;
            v61 = NtCreateFile(
                    &FileHandle,
                    v50,
                    &ObjectAttributes,
                    &v347,
                    AllocationSize,
                    v60,
                    ShareAccess,
                    CreateDisposition,
                    v38,
                    EaBuffer,
                    EaLength);
            v284 = v61;
          }
        }
        if ( v61 >= 0 )
          break;
      }
      BaseSetLastNTError(v61);
      if ( (*v310 & 1) != 0 && v61 == -1073741771 )
      {
        v46 = 80;
        goto LABEL_75;
      }
      if ( v61 == -1073741638 )
      {
        v46 = 3;
        if ( v351 != 92 )
          v46 = 5;
        goto LABEL_75;
      }
      if ( *(char *)v310 < 0 && v61 == -1073741565 && (*v310 & 1) == 0 )
      {
        v45 = NtCreateFile(&FileHandle, 0x110000u, &ObjectAttributes, &v347, 0LL, 0x80u, 0, 1u, 0x1020u, 0LL, 0);
        v284 = v45;
        if ( v45 < 0 )
          goto LABEL_76;
        NtClose(FileHandle);
        FileHandle = (HANDLE)-1LL;
LABEL_132:
        v27 = v302;
LABEL_133:
        v42 = v294;
        goto LABEL_134;
      }
      if ( GetLastError() == 32 || GetLastError() == 5 )
      {
        v51 = ShareAccess;
        if ( (ShareAccess & 3) != 3 )
        {
          v51 = 3;
          ShareAccess = 3;
          goto LABEL_170;
        }
        if ( (v50 & 0x10000) != 0 )
        {
          v50 &= ~0x10000u;
LABEL_173:
          DesiredAccess = v50;
          v305 = v50;
          goto LABEL_170;
        }
      }
      else
      {
        v51 = ShareAccess;
      }
      if ( EaBuffer && GetLastError() == 282 )
      {
        v365 = 1;
        EaBuffer = 0LL;
        v390 = 0LL;
        EaLength = 0;
        v362 = 0;
        v50 = v40;
        DesiredAccess = v40;
        v305 = v40;
        v51 = 0;
        ShareAccess = 0;
        v27 = v302;
        v42 = v294;
      }
      else
      {
        if ( (GetLastError() == 1314 || GetLastError() == 5) && (v50 & 0x1000000) != 0 )
        {
          v50 &= ~0x1000000u;
          goto LABEL_173;
        }
        if ( GetLastError() == 5 && (v50 & 0xC0000) != 0 )
        {
          if ( (v50 & 0x40000) != 0 )
          {
            v50 &= ~0x40000u;
LABEL_188:
            v305 = v50;
            DesiredAccess = v50;
            goto LABEL_189;
          }
          if ( (v50 & 0x80000) != 0 )
          {
            v305 = v50 & 0xFFF7FFFF;
            v50 = v40 & 0x40000 | v50 & 0xFFF7FFFF;
            goto LABEL_188;
          }
LABEL_189:
          v51 = 0;
          ShareAccess = 0;
LABEL_170:
          v27 = v302;
          v42 = v294;
        }
        else
        {
          v42 = v294;
          if ( (v59 & 0x4000) != 0 )
          {
            v42 = v294 & 0xFFFFBFFF;
            v294 = v42;
            v314 = v42;
            v38 = v338;
            v303 = v338;
            v50 = v40;
            DesiredAccess = v40;
            v305 = v40;
            v51 = 0;
            ShareAccess = 0;
            v27 = v302;
          }
          else
          {
            v27 = v302;
            if ( (v302 & 0x110) == 0x110 && (v294 & 0x100) != 0 )
            {
              v42 = v294 & 0xFFFFFEFF;
              v294 = v42;
              v314 = v42;
              v305 = v40;
              goto LABEL_195;
            }
            if ( GetLastError() != 87 && GetLastError() != 183 )
              goto LABEL_202;
            if ( (v27 & 0x10) == 0 )
              goto LABEL_77;
            if ( v39 == 3 )
            {
              v39 = 1;
              v309 = 1;
              v42 = -1;
              v294 = -1;
              v314 = -1;
              v38 = v338;
              v303 = v338;
              v50 = v40;
              DesiredAccess = v40;
              v305 = v40;
              v51 = 0;
              ShareAccess = 0;
            }
            else
            {
LABEL_202:
              if ( (v27 & 0x10) == 0 || ((unsigned __int8)v40 & (unsigned __int8)v50 & 2) == 0 )
                goto LABEL_77;
              v40 &= ~2u;
              v306 = v40;
              v305 = v40;
              v39 = v375;
              v309 = v375;
LABEL_195:
              v38 = v338;
              DesiredAccess = v40;
              v50 = v40;
              v303 = v338;
              v51 = 0;
              ShareAccess = 0;
            }
          }
        }
      }
    }
    v27 = v302;
    v62 = v302 & 0x10;
    if ( (v302 & 0x10) != 0 && v39 == 1 && (v50 & 2) != 0 && (v38 & 1) != 0 )
    {
      v38 &= ~1u;
      v303 = v38;
      NtClose(FileHandle);
      v63 = ShareAccess;
      v284 = NtCreateFile(
               &FileHandle,
               v50,
               &ObjectAttributes,
               &v347,
               AllocationSize,
               v60,
               ShareAccess,
               1u,
               v38,
               EaBuffer,
               EaLength);
      if ( v284 < 0 )
      {
        v38 |= 1u;
        v303 = v38;
        inited = NtCreateFile(
                   &FileHandle,
                   v50,
                   &ObjectAttributes,
                   &v347,
                   AllocationSize,
                   v60,
                   v63,
                   1u,
                   v38,
                   EaBuffer,
                   EaLength);
        v284 = inited;
        if ( inited < 0 )
        {
          FileHandle = (HANDLE)-1LL;
LABEL_211:
          BaseSetLastNTError(inited);
          goto LABEL_151;
        }
      }
    }
    else if ( (v302 & 0x10) != 0 && v39 == 3 )
    {
      v65 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v444, 0x28u, FileBasicInformation);
      v284 = v65;
      if ( v65 < 0 )
        goto LABEL_215;
      if ( (v444[32] & 0x10) == 0 )
      {
        BaseMarkFileForDelete(FileHandle);
        NtClose(FileHandle);
        FileHandle = (HANDLE)-1LL;
        v39 = 2;
        v309 = 2;
        v50 &= ~2u;
        DesiredAccess = v50;
        v305 = v50;
        goto LABEL_133;
      }
    }
    v65 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
    v284 = v65;
    IsCopyOverSMBCAWithLargeMTU = 0;
    if ( v65 < 0 )
      goto LABEL_215;
    if ( (v408 & 0x10) == 0 || (v408 & 0x1000) != 0 )
    {
      v68 = 0;
      v313 = 0;
    }
    else
    {
      v68 = 1;
      v313 = 1;
    }
    v363 = v68;
    v69 = v408 & 0x10000;
    if ( v68 && *(__int64 *)v285 > 0x800000 )
      IsCopyOverSMBCAWithLargeMTU = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(FileHandle);
    LODWORD(v315) = IsCopyOverSMBCAWithLargeMTU;
    if ( v69 )
    {
      v70 = BasepAllowProduceDirtyPagesOnCsvFs(*(_QWORD *)v285);
      v71 = v321;
      if ( !v70 )
        v71 = 1;
      v321 = v71;
      v364 = v71;
      IsCopyOverSMBCAWithLargeMTU = v315;
    }
    else
    {
      v71 = v321;
    }
    if ( v333 || (v38 & 8) != 0 )
      goto LABEL_253;
    v343 = v68 == 0;
    if ( !v68 )
      break;
    v72 = v38 & 0x20;
    if ( (v38 & 0x20) == 0 )
      goto LABEL_247;
LABEL_236:
    v42 = v294;
    if ( (v27 & 1) != 0 && (v294 & 1) != 0 )
    {
      v65 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v440, 0x28u, FileBasicInformation);
      v284 = v65;
      if ( v65 < 0 )
        goto LABEL_215;
      v441 &= ~1u;
      v441 |= 0x80u;
      v65 = NtSetInformationFile(FileHandle, &IoStatusBlock, v440, 0x28u, FileBasicInformation);
      v284 = v65;
      if ( v65 < 0 )
        goto LABEL_215;
      v42 &= ~1u;
      v294 = v42;
      v314 = v42;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    if ( (_DWORD)v315 || v321 )
    {
      v38 |= 8u;
      v303 = v38;
    }
    v39 = v62 != 0 ? 1 : 3;
    v309 = v39;
    v73 = 0;
    if ( v313 )
    {
      v38 &= ~0x20u;
    }
    else
    {
      v73 = 32;
      v38 |= 0x20u;
    }
    dword_18026D2C8 = v73;
    v303 = v38;
LABEL_134:
    v51 = ShareAccess;
  }
  v72 = v38 & 0x20;
LABEL_247:
  if ( !v68 && !v72 || IsCopyOverSMBCAWithLargeMTU || v71 )
    goto LABEL_236;
  if ( v68 )
    BasepDisableLocalFileBuffering(FileHandle);
LABEL_253:
  v74 = v294;
  if ( (v27 & 1) != 0 && (v294 & 1) == 0 )
  {
    v65 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v442, 0x28u, FileBasicInformation);
    v284 = v65;
    v66 = FileHandle;
    if ( v65 < 0 )
    {
LABEL_216:
      BaseMarkFileForDelete(v66);
      v44 = v65;
      goto LABEL_68;
    }
    v443 |= 1u;
    v65 = NtSetInformationFile(FileHandle, &IoStatusBlock, v442, 0x28u, FileBasicInformation);
    v284 = v65;
    if ( v65 < 0 )
    {
LABEL_215:
      v66 = FileHandle;
      goto LABEL_216;
    }
  }
LABEL_262:
  if ( v365 && (*(_BYTE *)v310 & 0x10) != 0 )
  {
    v75 = v282;
    if ( v282 )
    {
      *(_DWORD *)(v282 + 20) = 1;
      *(_DWORD *)(v282 + 24) = 282;
      *(_QWORD *)(v282 + 64) = 0LL;
      *(_QWORD *)(v282 + 32) = *v287;
      *(_QWORD *)(v282 + 40) = -1LL;
      v75 = v282;
    }
    if ( !(unsigned int)BasepCopyFileCallback(13, v75) )
    {
      if ( BasepIsCopyCancelled(v282) )
        BaseMarkFileForDelete(FileHandle);
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      goto LABEL_151;
    }
  }
  if ( a14 && FileHandle != (HANDLE)-1LL )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v77 = EventW;
    if ( EventW )
    {
      v78 = CopyReparsePoint(*v287, FileHandle, EventW);
      CloseHandle(v77);
      if ( !v78 )
      {
        if ( (*(_BYTE *)v310 & 1) != 0 )
        {
          v319[0] = 1;
          NtSetInformationFile(FileHandle, &IoStatusBlock, v319, 1u, FileDispositionInformation);
        }
        v79 = v288;
        *v288 = FileHandle;
        v34 = v287;
        v32 = (void *)lpBuffer;
        goto LABEL_858;
      }
      goto LABEL_277;
    }
LABEL_151:
    v34 = v287;
    goto LABEL_856;
  }
LABEL_277:
  v80 = v372;
  *v372 = 0;
  j = 0;
  memset_0(v452, 0, 0x218uLL);
  memset_0(v454, 0, 0x218uLL);
  v284 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v454, 0x218u, FileFsAttributeInformation);
  if ( v284 >= 0 )
    *v80 = v454[0];
  v284 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v435, 0x28u, FileBasicInformation);
  v81 = j;
  if ( v284 >= 0 )
    v81 = v436;
  j = v81;
  v65 = NtQueryVolumeInformationFile(*v287, &IoStatusBlock, v452, 0x218u, FileFsAttributeInformation);
  v284 = v65;
  if ( v65 < 0 )
    goto LABEL_215;
  v358 = 1;
  v82 = SourceString;
  if ( (v452[0] & 8) != 0 )
  {
    if ( a16 )
    {
      v366 = 0;
      if ( !(unsigned int)BasepCopySecurityInformation(
                            (__int64)Str,
                            *v287,
                            v334,
                            (__int64)SourceString,
                            FileHandle,
                            v50,
                            a16,
                            v282,
                            *v80,
                            &v366,
                            0) )
      {
        if ( !v366 )
          goto LABEL_151;
        BaseMarkFileForDelete(FileHandle);
        if ( !v282 )
          goto LABEL_151;
        v83 = *(_DWORD **)(v282 + 112);
        if ( !v83 )
          goto LABEL_151;
        *v83 = 1;
LABEL_148:
        v34 = v287;
        goto LABEL_856;
      }
    }
  }
  if ( (*v310 & 0x10) != 0 )
  {
    v367 = 0;
    v84 = j;
    EventA = CreateEventA(0LL, 0, 0, 0LL);
    v86 = 0;
    v367 = 0;
    v87 = (v84 & 0x800) != 0;
    v88 = DesiredAccess;
    while ( v86 < 2 )
    {
      if ( v87 )
      {
        v87 = 0;
        v89 = BasepCopyCompression(*v287, FileHandle, v27, (unsigned int)j, *v372, *v310, EventA, &v282);
      }
      else
      {
        v87 = 1;
        v89 = BasepCopyEncryptionIfNeeded(
                (__int64)*v287,
                (__int64)SourceString,
                &FileHandle,
                &ObjectAttributes,
                v88,
                ShareAccess,
                v38,
                v27,
                v74,
                &j,
                *v372,
                *v310,
                v326,
                (__int64)lpMem,
                v354,
                &v282,
                v313,
                &pRelatedActivityId);
      }
      v293 = v89;
      if ( !v89 )
      {
        CloseHandle(EventA);
        goto LABEL_69;
      }
      v367 = ++v86;
    }
    CloseHandle(EventA);
    v80 = v372;
    v34 = v287;
  }
  else
  {
    EaListLength = v38;
    v34 = v287;
    v293 = BasepCopyEncryptionIfNeeded(
             (__int64)*v287,
             (__int64)v82,
             &FileHandle,
             &ObjectAttributes,
             v50,
             ShareAccess,
             EaListLength,
             v27,
             v74,
             &j,
             *v80,
             *v310,
             v326,
             (__int64)lpMem,
             v354,
             &v282,
             v68,
             &pRelatedActivityId);
    if ( !v293 )
      goto LABEL_856;
  }
  v90 = CreateEventA(0LL, 0, 0, 0LL);
  BasepCopyIntegrity(*v34, FileHandle, v27, j, *v80, v90);
  CloseHandle(v90);
  v91 = v27 & 0x10;
  v31 = v310;
  if ( (v27 & 0x10) == 0 || (*v310 & 0x200) == 0 )
    goto LABEL_321;
  v92 = 4096;
  v381 = 4096;
  while ( 2 )
  {
    v93 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v92);
    v94 = v93;
    if ( !v93 )
      goto LABEL_319;
    v95 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v93, v92, FileStreamInformation);
    v284 = v95;
    if ( v95 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v94);
      v92 *= 2;
      v381 = v92;
      goto LABEL_308;
    }
    if ( !IoStatusBlock.Information )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v94);
LABEL_308:
      v95 = v284;
      v94 = 0LL;
    }
    if ( v95 == -2147483643 || v95 == -1073741789 )
      continue;
    break;
  }
  if ( v94 )
  {
    v96 = v94;
    for ( i = v94; ; i = v96 )
    {
      v411[0] = *((_WORD *)v96 + 2);
      v411[1] = v411[0];
      v412 = v96 + 6;
      v419.Length = 48;
      v419.RootDirectory = FileHandle;
      v419.Attributes = 64;
      v419.ObjectName = (PUNICODE_STRING)v411;
      *(_OWORD *)&v419.SecurityDescriptor = 0LL;
      v284 = NtCreateFile(&Handle, 0x110000u, &v419, &v347, 0LL, 0, 7u, 1u, 0x1020u, 0LL, 0);
      if ( v284 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v94);
        BaseMarkFileForDelete(FileHandle);
        BaseSetLastNTError(v284);
        goto LABEL_856;
      }
      NtClose(Handle);
      if ( !*v96 )
        break;
      v96 = (unsigned int *)((char *)v96 + *v96);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v94);
    v27 = v324;
    v300 = v331;
    v31 = v310;
  }
  else
  {
    v27 = v324;
    v300 = v331;
  }
LABEL_321:
  if ( v27 != j && v91 )
  {
    v98 = v389 & 0xFFFF0000;
    goto LABEL_326;
  }
  v98 = v27 & 0xFFFF0000;
  if ( (v27 & 0xFFFF0000) != 0 && v98 != (j & 0xFFFF0000) )
  {
LABEL_326:
    if ( v91 )
      v99 = v27 | j;
    else
      v99 = v98 | j;
    for ( j = v99; ; j &= ~0x100u )
    {
      memset_0(v435, 0, 0x28uLL);
      v436 = v99;
      v100 = NtSetInformationFile(FileHandle, &IoStatusBlock, v435, 0x28u, FileBasicInformation);
      v284 = v100;
      if ( v100 >= 0 )
        break;
      if ( (j & 0x100) == 0 || !v91 )
      {
        BaseMarkFileForDelete(FileHandle);
        v97 = v100;
        goto LABEL_320;
      }
      v99 = j & 0xFFFFFEFF;
    }
    j = 0;
    v101 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v435, 0x28u, FileBasicInformation);
    v284 = v101;
    if ( v101 < 0 )
    {
      BaseMarkFileForDelete(FileHandle);
      v97 = v101;
      goto LABEL_320;
    }
    j = v436;
  }
LABEL_337:
  if ( (v27 & 0x10) != 0 || (*v31 & 0x100000) != 0 )
  {
    v344 = 1;
    v102 = v282;
    if ( v282 )
    {
      *(_DWORD *)(v282 + 48) = 4;
      *(_DWORD *)(v282 + 20) = 1;
      *(_DWORD *)(v282 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v282 + 64) = 0LL;
      *(_QWORD *)(v282 + 32) = *v34;
      *(_QWORD *)(v282 + 40) = FileHandle;
      v102 = v282;
    }
    if ( !(unsigned int)BasepCopyFileCallback(3, v102) || BasepIsCopyCancelled(v282) )
    {
      v296 = 0;
      if ( BasepIsCopyCancelled(v282) )
        BaseMarkFileForDelete(FileHandle);
      goto LABEL_856;
    }
LABEL_855:
    v296 = 1;
    goto LABEL_856;
  }
LABEL_403:
  if ( !v333 || (unsigned int)BasepRemoteFile(*v34) )
  {
    v32 = (void *)lpBuffer;
    goto LABEL_408;
  }
  v117 = BasepRemoteFile(FileHandle);
  v32 = (void *)lpBuffer;
  if ( v117 )
  {
LABEL_408:
    v118 = v300;
    goto LABEL_409;
  }
  *v31 &= ~2u;
  v118 = 0;
  v300 = 0;
  *(_WORD *)v32 = 19139;
LABEL_409:
  v112 = hFile;
  if ( hFile || v304 )
  {
    v119 = NtQueryVolumeInformationFile(*v34, &IoStatusBlock, v433, 0x18u, FileFsSizeInformation);
    v284 = v119;
    if ( v119 < 0
      || (v320 = v434,
          v119 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v433, 0x18u, FileFsSizeInformation),
          v284 = v119,
          v119 < 0) )
    {
      if ( !v112 && !v118 && (*v31 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      BaseSetLastNTError(v119);
      goto LABEL_382;
    }
    v120 = v320;
    if ( v434 > v320 )
      v120 = v434;
    v320 = v120;
  }
  v121 = 1;
  if ( v304 )
    v121 = v320;
  v334 = v121;
  v302 = v121;
  v122 = BasepQueryDeviceCharacteristics(FileHandle, &v323);
  v123 = v287;
  if ( (unsigned int)BasepQueryDeviceCharacteristics(*v287, (_DWORD *)&v326 + 1) )
  {
    v124 = HIDWORD(v326);
    if ( (v326 & 0x1000000000LL) != 0 || (v326 & 0x1000000000000LL) != 0 )
    {
      if ( v122 )
      {
        v125 = v323;
        if ( (v323 & 0x10) != 0 || (v323 & 0x10000) != 0 )
        {
          if ( (BYTE4(v326) & (unsigned __int8)v323 & 0x10) != 0 )
          {
            v342 = BasepCheckCopyChunkFile(*v123, FileHandle, (BOOL)bAlertable);
            v124 = HIDWORD(v326);
            v125 = v323;
          }
          if ( !v342 && (v124 & v125 & 0x10000) != 0 )
          {
            v342 = BasepCsvCheckCopyChunkFile(*v123, FileHandle, bAlertable);
            v126 = v316;
            if ( v342 )
              v126 = 1;
            v316 = v126;
          }
        }
      }
    }
  }
  v333 = v316;
  if ( v118 && *((_QWORD *)v32 + 5) )
  {
    v127 = (__int64 *)v285;
  }
  else
  {
    v127 = (__int64 *)v285;
    if ( *(_QWORD *)v285 )
    {
      v322 = v304 ? (*(_QWORD *)v285 + v320 - 1LL) & ~(v320 - 1LL) : *(_QWORD *)v285;
      v284 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v322, 8u, FileEndOfFileInformation);
      if ( v284 == -1073741697 )
      {
        BaseSetLastNTError(-1073741697);
        if ( (*v31 & 0x4000) == 0 )
          BaseMarkFileForDelete(FileHandle);
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
        v34 = v123;
        v128 = v127;
        goto LABEL_446;
      }
    }
  }
  if ( (*v31 & 0x4000) != 0 )
    v129 = *((_QWORD *)v32 + 5);
  else
    v129 = 0LL;
  *(_QWORD *)DistanceToMoveHigh = v129;
  v344 = 1;
  if ( v282 )
  {
    *(_DWORD *)(v282 + 20) = 1;
    *(_DWORD *)(v282 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v282 + 56) = *v127;
    *(_QWORD *)(v282 + 64) = *(_QWORD *)DistanceToMoveHigh;
    *(_QWORD *)(v282 + 32) = *v123;
    *(_QWORD *)(v282 + 40) = FileHandle;
    if ( !(unsigned int)BasepCopyFileCallback(3, v282) || BasepIsCopyCancelled(v282) )
    {
      if ( BasepIsCopyCancelled(v282) )
      {
        v130 = FileHandle;
        if ( v112 )
          v130 = v112;
        BaseMarkFileForDelete(v130);
      }
      BaseSetLastNTError(-1073741248);
      v34 = v123;
      goto LABEL_382;
    }
  }
  if ( !*v127 )
  {
    v296 = 1;
    v34 = v123;
    v79 = v288;
    goto LABEL_859;
  }
  v131 = 0;
  if ( v118 || (*v31 & 0x4000) != 0 )
  {
    SetFilePointer(*v123, *((_DWORD *)v32 + 10), (PLONG)v32 + 11, 0);
    SetFilePointer(FileHandle, *((_DWORD *)v32 + 10), (PLONG)v32 + 11, 0);
    *(_QWORD *)DistanceToMoveHigh = *((_QWORD *)v32 + 5);
  }
  if ( v369 )
  {
    BasepRemoteFile(FileHandle);
    BasepRemoteFile(*v123);
    v132 = PrivCopyOffloadCapable(*v123, FileHandle, (__int64)&v336);
    v340 = v132 != 0 ? v340 : 0;
    v131 = 0;
  }
  v133 = v340;
  v134 = *v123;
  if ( v118 )
  {
    v34 = v123;
    v147 = BasepRemoteFile(v134);
    v141 = v328;
    if ( v147 )
    {
      v146 = 61440;
      *v328 = 61440;
    }
    else
    {
      v146 = *v328;
    }
  }
  else
  {
    v388 = 0;
    v135 = BasepRemoteFile(v134);
    v136 = BasepRemoteFile(FileHandle);
    if ( v135 && (unsigned int)BasepRemoteIsSMBv1(*v287) || v136 && (unsigned int)BasepRemoteIsSMBv1(FileHandle) )
    {
      v131 = 1;
      v388 = 1;
    }
    if ( (_DWORD)v315 )
      BasepCopyGetSMBCAChunkInfo(v328, &v299);
    else
      BasepCopyGetChunkInfo(v328, &v299);
    v137 = *v328;
    if ( !*v328 )
    {
      BasepCopyAdjustChunkSize(v131, v315, v304, *(_QWORD *)v285, (__int64)&NumberOfBytesTransferred);
      v138 = NumberOfBytesTransferred;
      *v328 = NumberOfBytesTransferred;
      v137 = v138;
    }
    LODWORD(v139) = v299;
    if ( v299 )
    {
LABEL_480:
      v140 = 0;
    }
    else
    {
      if ( v131 )
      {
        LODWORD(v139) = 16;
        v299 = 16;
        goto LABEL_480;
      }
      v140 = 0;
      if ( (_DWORD)v315 && v137 >= 0x800000 || v137 >= 0x2000000 )
      {
        LODWORD(v139) = 2;
        goto LABEL_490;
      }
      if ( *(_QWORD *)v285 > (__int64)(7 * v137) )
      {
        LODWORD(v139) = 8;
LABEL_490:
        v299 = v139;
      }
      else
      {
        v139 = (v137 + *(_QWORD *)v285 - 1LL) / v137;
        v299 = v139;
      }
    }
    if ( !v304 && !v135 )
    {
      if ( !v136 )
        LODWORD(v139) = 1;
      v299 = v139;
    }
    v141 = v328;
    *v328 = -v121 & (v121 + v137 - 1);
    v142 = 0;
    v312 = 0;
    while ( v142 < 3 )
    {
      v143 = &v459 + 2 * v142;
      v143[1] = (__int64)v143;
      *v143 = (__int64)v143;
      v312 = ++v142;
    }
    v341 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData | 8, 80LL * (unsigned int)v139);
    if ( !v341 )
    {
LABEL_498:
      v112 = hFile;
      if ( !hFile && (*v31 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      v116 = -1073741801;
      goto LABEL_392;
    }
    while ( 1 )
    {
      v312 = v140;
      if ( v140 >= v299 )
        break;
      v290 = (char *)v341 + 80 * v140;
      *((_QWORD *)v290 + 9) = CreateEventA(0LL, 1, 0, 0LL);
      if ( !*((_QWORD *)v290 + 9) )
        goto LABEL_498;
      *((_DWORD *)v290 + 5) = v140;
      *((_QWORD *)v290 + 3) = *(_QWORD *)DistanceToMoveHigh + v140 * *v141;
      *((_DWORD *)v290 + 10) = *v141;
      *((_DWORD *)v290 + 4) = 0;
      v144 = v290;
      v145 = (char **)v460;
      if ( *(__int64 **)v460 != &v459 )
        __fastfail(3u);
      *(_QWORD *)v290 = &v459;
      *((_QWORD *)v144 + 1) = v145;
      *v145 = v144;
      v460 = v144;
      ++v140;
    }
    v146 = v299 * *v141;
    v112 = hFile;
    v34 = v287;
  }
  v353 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v146);
  if ( !v353 )
  {
    if ( !v112 && !v118 )
    {
      v149 = (*v31 & 0x4000) == 0;
LABEL_515:
      if ( v149 )
        BaseMarkFileForDelete(FileHandle);
    }
    goto LABEL_517;
  }
  if ( v282 )
  {
    v148 = *(_QWORD *)DistanceToMoveHigh % (__int64)*v141;
    *(_QWORD *)(v282 + 96) = *(_QWORD *)DistanceToMoveHigh / (__int64)*v141;
  }
  v150 = v342;
  if ( !v342 && !v133 )
    goto LABEL_614;
  ApcContext.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !ApcContext.hEvent )
  {
    if ( !v112 && !v118 )
    {
      v149 = (*v310 & 0x4000) == 0;
      goto LABEL_515;
    }
LABEL_517:
    BaseSetLastNTError(-1073741801);
    goto LABEL_394;
  }
  if ( !v133 )
    goto LABEL_614;
  v128 = (__int64 *)v285;
  v151 = *(_QWORD *)v285;
  if ( *(_QWORD *)v285 < *(__int64 *)DistanceToMoveHigh )
    goto LABEL_614;
  v152 = *(_QWORD *)DistanceToMoveHigh;
  v153 = 0;
  v348 = 0;
  if ( v151 == *(_QWORD *)DistanceToMoveHigh )
  {
    v34 = v287;
LABEL_530:
    v296 = 1;
LABEL_531:
    v32 = (void *)lpBuffer;
    v79 = v288;
    goto LABEL_860;
  }
  if ( v282 )
  {
    *(_DWORD *)(v282 + 20) = 1;
    *(_DWORD *)(v282 + 24) = RtlNtStatusToDosError(-1073741248);
    v154 = v287;
    *(_QWORD *)(v282 + 32) = *v287;
    *(_QWORD *)(v282 + 40) = FileHandle;
    v151 = *v128;
  }
  else
  {
    v154 = v287;
  }
  v155 = v329;
  while ( 2 )
  {
    InputBuffer[0] = 32LL;
    InputBuffer[1] = 0LL;
    InputBuffer[2] = v152;
    InputBuffer[3] = (v151 - *(_QWORD *)DistanceToMoveHigh + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    Status = NtFsControlFile(
               *v154,
               ApcContext.hEvent,
               0LL,
               &ApcContext,
               &v347,
               0x94264u,
               InputBuffer,
               0x20u,
               &OutputBuffer,
               0x210u);
    v284 = Status;
    if ( Status == 259 )
      WaitForSingleObject(ApcContext.hEvent, 0xFFFFFFFF);
    if ( Status >= 0 )
      Status = v347.Status;
    v284 = Status;
    PrivCopyOffloadStatus(1LL, (unsigned int)Status, v336);
    if ( Status < 0 || OutputBuffer != 528 )
    {
      v348 = 1;
      goto LABEL_608;
    }
    v157 = v457;
    if ( !v457 )
    {
      v296 = 1;
      v34 = v287;
      v32 = (void *)lpBuffer;
      v79 = v288;
      goto LABEL_859;
    }
    v158 = 1;
    while ( 1 )
    {
      v159 = *(_QWORD *)DistanceToMoveHigh;
      *(_QWORD *)InputBufferLength = 544LL;
      v448 = *(_QWORD *)DistanceToMoveHigh;
      v160 = v157 - *(_QWORD *)DistanceToMoveHigh + v152;
      v449 = v160;
      if ( v160 > 0x10000000 )
        v160 = 0x10000000LL;
      v449 = v160;
      v450 = *(_QWORD *)DistanceToMoveHigh - v152;
      v161 = &v451;
      v162 = &v458;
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
      if ( v282 )
      {
        *(_DWORD *)(v282 + 48) = 3;
        *(_QWORD *)(v282 + 64) = *(_QWORD *)DistanceToMoveHigh;
        *(_QWORD *)(v282 + 72) = v449;
        *(_QWORD *)(v282 + 80) = *(_QWORD *)(v282 + 96);
        *(_DWORD *)(v282 + 88) |= 1u;
        v164 = *(_QWORD *)v285 - v159;
        if ( *(_QWORD *)(v282 + 72) > v164 )
          *(_QWORD *)(v282 + 72) = v164;
        if ( HIDWORD(v315) && !(unsigned int)BasepCopyFileCallback(1, v282) || BasepIsCopyCancelled(v282) )
        {
          IsCopyCancelled = BasepIsCopyCancelled(v282);
LABEL_581:
          if ( IsCopyCancelled && !v112 )
            BaseMarkFileForDelete(FileHandle);
          goto LABEL_584;
        }
        HIDWORD(v315) = 0;
      }
      v165 = NtFsControlFile(
               FileHandle,
               ApcContext.hEvent,
               0LL,
               &ApcContext,
               &v347,
               0x98268u,
               InputBufferLength,
               InputBufferLength[0],
               v431,
               0x10u);
      v284 = v165;
      if ( v165 == 259 )
        WaitForSingleObject(ApcContext.hEvent, 0xFFFFFFFF);
      if ( v165 >= 0 )
        v165 = v347.Status;
      v284 = v165;
      PrivCopyOffloadStatus(2LL, (unsigned int)v165, v336);
      if ( v165 < 0 )
        break;
      v158 = 0;
      v166 = *(_QWORD *)DistanceToMoveHigh + v432;
      *(_QWORD *)DistanceToMoveHigh += v432;
      v329 = ++v155;
      if ( !v300 )
        goto LABEL_573;
      if ( (v155 & 3) == 0 && v166 || (v167 = (_QWORD *)v285, v166 == *(_QWORD *)v285) )
      {
        v168 = FileHandle;
        if ( hFile )
          v168 = hFile;
        v43 = NtFlushBuffersFile(v168, &IoStatusBlock);
        v284 = v43;
        if ( v43 < 0 )
          goto LABEL_67;
        v169 = *(_QWORD *)DistanceToMoveHigh;
        *(_QWORD *)lDistanceToMove = *(_QWORD *)DistanceToMoveHigh;
        if ( *(__int64 *)DistanceToMoveHigh > *(_QWORD *)v285 )
          v169 = *(_QWORD *)v285;
        *(_QWORD *)lDistanceToMove = v169;
        SetFilePointer(v168, 0, 0LL, 0);
        v170 = lpBuffer;
        *((_QWORD *)lpBuffer + 5) = *(_QWORD *)lDistanceToMove;
        v171 = BasepChecksum(v170, 26LL);
        v172 = lpBuffer;
        *((_DWORD *)lpBuffer + 13) = v171;
        v293 = WriteFile(v168, v172, 0x38u, &NumberOfBytesWritten, 0LL);
        if ( !v293 || NumberOfBytesWritten != 56 )
          goto LABEL_69;
        v43 = NtFlushBuffersFile(v168, &IoStatusBlock);
        v284 = v43;
        if ( v43 < 0 )
          goto LABEL_67;
        SetFilePointer(v168, lDistanceToMove[0], &lDistanceToMove[1], 0);
LABEL_573:
        v167 = (_QWORD *)v285;
      }
      if ( v282 )
      {
        *(_DWORD *)(v282 + 48) = 4;
        *(_QWORD *)(v282 + 8) += v432;
        *(_QWORD *)(v282 + 64) = *(_QWORD *)DistanceToMoveHigh;
        *(_QWORD *)(v282 + 72) = v432;
        v173 = *v167 - v159;
        v174 = v282;
        if ( *(_QWORD *)(v282 + 72) > v173 )
        {
          *(_QWORD *)(v282 + 72) = v173;
          v174 = v282;
        }
        if ( !(unsigned int)BasepCopyFileCallback(2, v174) || BasepIsCopyCancelled(v282) )
        {
          v176 = BasepIsCopyCancelled(v282);
          v112 = hFile;
          if ( v176 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(-1073741248);
          v128 = (__int64 *)v285;
          v34 = v287;
          v32 = (void *)lpBuffer;
          v79 = v288;
          if ( *(__int64 *)DistanceToMoveHigh > *(_QWORD *)v285 )
            *(_QWORD *)DistanceToMoveHigh = *(_QWORD *)v285;
          goto LABEL_860;
        }
        ++*(_QWORD *)(v282 + 96);
        HIDWORD(v315) = 1;
      }
      v157 = v457;
      if ( *(_QWORD *)DistanceToMoveHigh - v152 >= v457 )
        goto LABEL_596;
      v112 = hFile;
    }
    v153 = v158;
    v348 = v158;
    if ( v158 && v165 == -1073740699 && !*(_QWORD *)DistanceToMoveHigh )
      PrivCopyOffloadStatus(2LL, 3221226596LL, v336);
LABEL_596:
    if ( v153 )
    {
LABEL_608:
      if ( v282 )
        *(_DWORD *)(v282 + 88) &= ~1u;
      v284 = 0;
      goto LABEL_611;
    }
    v152 = *(_QWORD *)DistanceToMoveHigh;
    v151 = *(_QWORD *)v285;
    if ( *(_QWORD *)DistanceToMoveHigh < *(_QWORD *)v285 )
    {
      v112 = hFile;
      v154 = v287;
      continue;
    }
    break;
  }
  if ( *(__int64 *)DistanceToMoveHigh < *(_QWORD *)v285
    || !v304
    || (v322 = *(_QWORD *)v285,
        v177 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v322, 8u, FileEndOfFileInformation),
        v284 = v177,
        v177 >= 0) )
  {
    v178 = *(_QWORD *)DistanceToMoveHigh;
    v128 = (__int64 *)v285;
    if ( *(__int64 *)DistanceToMoveHigh > *(_QWORD *)v285 )
      v178 = *(_QWORD *)v285;
    *(_QWORD *)DistanceToMoveHigh = v178;
    v296 = 1;
    v112 = hFile;
    v34 = v287;
    v32 = (void *)lpBuffer;
    v79 = v288;
    goto LABEL_860;
  }
  BaseSetLastNTError(v177);
  v296 = 0;
LABEL_611:
  if ( v336 )
  {
    PrivCopyOffloadStatus(3LL, 0LL, v336);
    v336 = 0LL;
  }
  v329 = 0;
  v34 = v287;
  SetFilePointer(*v287, DistanceToMoveHigh[0], &DistanceToMoveHigh[1], 0);
  SetFilePointer(FileHandle, DistanceToMoveHigh[0], &DistanceToMoveHigh[1], 0);
  v296 = 0;
LABEL_614:
  v179 = 0;
  if ( !v150 )
    goto LABEL_678;
  v180 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1B8uLL);
  v181 = v180;
  v387 = v180;
  if ( !v180 )
  {
LABEL_319:
    v97 = -1073741801;
LABEL_320:
    BaseSetLastNTError(v97);
    goto LABEL_856;
  }
  memset_0(v180, 0, 0x1B8uLL);
  *(_OWORD *)v181 = *(_OWORD *)bAlertable;
  v181[2] = v438;
  v182 = 0x1000000;
  v350 = 0x1000000;
  v183 = 0;
  v179 = 0;
  OverlappedResult = v293;
  v185 = v357;
  v186 = v334;
  v187 = (_QWORD *)v285;
  while ( 1 )
  {
    v188 = *v187 - *(_QWORD *)DistanceToMoveHigh;
    if ( v188 <= v182 )
    {
      NumberOfBytesTransferred = *(_DWORD *)v187 - DistanceToMoveHigh[0];
      if ( v304 != v183 )
      {
        LODWORD(v188) = v188 & -v186;
        NumberOfBytesTransferred = v188;
      }
    }
    else
    {
      LODWORD(v188) = v182;
      NumberOfBytesTransferred = v182;
    }
    if ( !(_DWORD)v188 )
      break;
    *((_DWORD *)v181 + 6) = v183;
    v189 = NumberOfBytesTransferred;
    v384 = NumberOfBytesTransferred;
    v190 = v183;
    while ( v189 )
    {
      v191 = 0x100000;
      if ( v189 < 0x100000 )
        v191 = v189;
      LODWORD(v181[3 * *((unsigned int *)v181 + 6) + 6]) = v191;
      v192 = *(_QWORD *)DistanceToMoveHigh + (unsigned int)(*((_DWORD *)v181 + 6) << 20);
      v181[3 * *((unsigned int *)v181 + 6) + 4] = v192;
      v181[3 * *((unsigned int *)v181 + 6) + 5] = v192;
      v193 = *((unsigned int *)v181 + 6);
      v189 -= LODWORD(v181[3 * v193 + 6]);
      v384 = v189;
      v190 = v193 + 1;
      *((_DWORD *)v181 + 6) = v193 + 1;
      v183 = 0;
    }
    if ( v282 )
    {
      *(_DWORD *)(v282 + 48) = 5;
      *(_QWORD *)(v282 + 56) = *v187;
      *(_QWORD *)(v282 + 64) = *(_QWORD *)DistanceToMoveHigh;
      *(_DWORD *)(v282 + 20) = 1;
      *(_DWORD *)(v282 + 24) = 1235;
      *(_QWORD *)(v282 + 32) = *v287;
      *(_QWORD *)(v282 + 40) = FileHandle;
      *(_QWORD *)(v282 + 72) = NumberOfBytesTransferred;
      *(_QWORD *)(v282 + 80) = *(_QWORD *)(v282 + 96);
      if ( HIDWORD(v315) != v183 && !(unsigned int)BasepCopyFileCallback(1, v282)
        || (v194 = BasepIsCopyCancelled(v282), v183 = 0, v194) )
      {
        v197 = BasepIsCopyCancelled(v282);
        v112 = hFile;
        if ( v197 && !hFile )
          BaseMarkFileForDelete(FileHandle);
        v293 = 0;
LABEL_584:
        v116 = -1073741248;
LABEL_392:
        BaseSetLastNTError(v116);
LABEL_393:
        v34 = v287;
        goto LABEL_394;
      }
      HIDWORD(v315) = 0;
      v190 = *((_DWORD *)v181 + 6);
    }
    v195 = 1328152;
    if ( v308 == v183 )
      v195 = 1344540;
    OverlappedResult = DeviceIoControl(
                         FileHandle,
                         v195,
                         v181,
                         24 * v190 + 32,
                         &OutBuffer,
                         0xCu,
                         &BytesReturned,
                         &ApcContext);
    v293 = OverlappedResult;
    if ( !OverlappedResult && GetLastError() == 997 )
    {
      OverlappedResult = GetOverlappedResult(FileHandle, &ApcContext, &BytesReturned, OverlappedResult + 1);
      v293 = OverlappedResult;
    }
    if ( OverlappedResult )
    {
      v198 = NumberOfBytesTransferred;
      v199 = *(_QWORD *)DistanceToMoveHigh + NumberOfBytesTransferred;
      *(_QWORD *)DistanceToMoveHigh = v199;
      v329 = ++v179;
      if ( v300 && ((v179 & 3) == 0 && v199 || v199 == *v187) )
      {
        v200 = FileHandle;
        v112 = hFile;
        if ( hFile )
          v200 = hFile;
        v201 = NtFlushBuffersFile(v200, &IoStatusBlock);
        v284 = v201;
        if ( v201 < 0 )
        {
          BaseSetLastNTError(v201);
          goto LABEL_381;
        }
        *(_QWORD *)v391 = *(_QWORD *)DistanceToMoveHigh;
        SetFilePointer(v200, 0, 0LL, 0);
        v202 = lpBuffer;
        *((_QWORD *)lpBuffer + 5) = *(_QWORD *)DistanceToMoveHigh;
        v202[13] = BasepChecksum(v202, 26LL);
        OverlappedResult = WriteFile(v200, v202, 0x38u, &v383, 0LL);
        v293 = OverlappedResult;
        if ( !OverlappedResult || v383 != 56 )
        {
          v112 = hFile;
          goto LABEL_393;
        }
        v43 = NtFlushBuffersFile(v200, &IoStatusBlock);
        v284 = v43;
        if ( v43 < 0 )
          goto LABEL_67;
        SetFilePointer(v200, v391[0], &v391[1], 0);
        v198 = NumberOfBytesTransferred;
        v187 = (_QWORD *)v285;
      }
      v183 = v282;
      if ( v282 )
      {
        *(_QWORD *)(v282 + 8) += v198;
        *(_QWORD *)(v282 + 56) = *v187;
        *(_QWORD *)(v282 + 64) = *(_QWORD *)DistanceToMoveHigh;
        *(_DWORD *)(v282 + 20) = 1;
        *(_DWORD *)(v282 + 24) = 1235;
        *(_QWORD *)(v282 + 32) = *v287;
        *(_QWORD *)(v282 + 40) = FileHandle;
        *(_QWORD *)(v282 + 72) = NumberOfBytesTransferred;
        if ( !(unsigned int)BasepCopyFileCallback(2, v282) || (v203 = BasepIsCopyCancelled(v282), v183 = 0, v203) )
        {
          IsCopyCancelled = BasepIsCopyCancelled(v282);
          v112 = hFile;
          goto LABEL_581;
        }
        ++*(_QWORD *)(v282 + 96);
        HIDWORD(v315) = 1;
      }
    }
    else
    {
      LastError = GetLastError();
      v183 = 0;
      if ( LastError != 87 || v185 || (unsigned int)(HIDWORD(OutBuffer) - 0x10000) > 0xF0000 )
        break;
      v182 = HIDWORD(OutBuffer);
      v350 = HIDWORD(OutBuffer);
      v185 = 1;
      v357 = 1;
    }
  }
  v204 = v333;
  v34 = v287;
  if ( v333 )
  {
    BasepCsvEnableDirectIO(*v287, FileHandle);
    v204 = v333;
  }
  if ( OverlappedResult )
  {
    v128 = (__int64 *)v285;
    if ( *(_QWORD *)v285 == *(_QWORD *)DistanceToMoveHigh )
    {
      v112 = hFile;
      goto LABEL_530;
    }
  }
  else if ( v179 && !v204 )
  {
    v112 = hFile;
    if ( hFile )
      goto LABEL_394;
    if ( GetLastError() != 1112 && !v300 && (*v310 & 0x4000) == 0 )
    {
LABEL_675:
      BaseMarkFileForDelete(FileHandle);
      goto LABEL_394;
    }
    goto LABEL_393;
  }
  SetFilePointer(*v34, DistanceToMoveHigh[0], &DistanceToMoveHigh[1], 0);
  SetFilePointer(FileHandle, DistanceToMoveHigh[0], &DistanceToMoveHigh[1], 0);
LABEL_678:
  v205 = v300;
  if ( !v300 )
  {
    v148 = 0LL;
    v312 = 0;
    v206 = v328;
    while ( (unsigned int)v148 < v299 )
    {
      v290 = (char *)v341 + 80 * (unsigned int)v148;
      *((_DWORD *)v290 + 5) = v148;
      *((_QWORD *)v290 + 3) = *(_QWORD *)DistanceToMoveHigh + (unsigned int)v148 * *v206;
      *((_DWORD *)v290 + 10) = *v206;
      v148 = (unsigned int)(v148 + 1);
      v312 = v148;
    }
  }
  if ( v282 && *(_QWORD *)(v282 + 128) )
  {
    v398 = v34;
    v399 = *(_QWORD *)(v282 + 136);
    v400 = FileHandle;
    v207 = CreateThreadpoolWait(BasepCopyFileCancelEventCallback, &CriticalSection, 0LL);
    Wait = v207;
    if ( v207 )
    {
      TpSetWait(v207, *(HANDLE *)(v282 + 128), 0LL);
      goto LABEL_686;
    }
LABEL_856:
    v32 = (void *)lpBuffer;
LABEL_857:
    v79 = v288;
LABEL_858:
    v112 = hFile;
    goto LABEL_859;
  }
LABEL_686:
  if ( (*v310 & 0x1000000) != 0 )
  {
    if ( (v326 & 0x1000000000LL) != 0 && (unsigned __int8)BasepIsCopyOverSMB311OrNewer(*v34, v148) )
      BasepRequestCompressedTrafficForFile(*v34);
    if ( (v323 & 0x10) != 0 && (unsigned __int8)BasepIsCopyOverSMB311OrNewer(FileHandle, v148) )
      BasepRequestCompressedTrafficForFile(FileHandle);
  }
  if ( v205 )
  {
    while ( 1 )
    {
      RtlEnterCriticalSection(&CriticalSection);
      v301 = 10392;
      v253 = *v328;
      v350 = *v328;
      v128 = (__int64 *)v285;
      if ( v282 )
      {
        *(_DWORD *)(v282 + 48) = 3;
        *(_QWORD *)(v282 + 56) = *v128;
        *(_QWORD *)(v282 + 64) = *(_QWORD *)DistanceToMoveHigh;
        *(_DWORD *)(v282 + 20) = 1;
        *(_DWORD *)(v282 + 24) = 1235;
        *(_QWORD *)(v282 + 32) = *v34;
        *(_QWORD *)(v282 + 40) = FileHandle;
        *(_QWORD *)(v282 + 72) = NumberOfBytesTransferred;
        if ( !(unsigned int)BasepCopyFileCallback(1, v282) || BasepIsCopyCancelled(v282) )
        {
          v254 = BasepIsCopyCancelled(v282);
          v112 = hFile;
          if ( v254 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          if ( *(_DWORD *)(v282 + 104) )
            *(_DWORD *)(v282 + 104) = 0;
          v293 = 0;
          BaseSetLastNTError(-1073741248);
          v255 = v290;
          *((_QWORD *)v290 + 1) = v290;
          *(_QWORD *)v255 = v255;
          v301 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          goto LABEL_818;
        }
      }
      v256 = v253;
      v257 = v353;
      ready = ReadFile(*v34, (LPVOID)v353, v256, &NumberOfBytesTransferred, 0LL);
      v293 = ready;
      v301 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( !ready )
        goto LABEL_850;
      v258 = NumberOfBytesTransferred;
      if ( !NumberOfBytesTransferred )
        goto LABEL_850;
      if ( v282 )
      {
        *(_DWORD *)(v282 + 48) = 4;
        v258 = NumberOfBytesTransferred;
      }
      if ( !WriteFile(FileHandle, v257, v258, &NumberOfBytesTransferred, 0LL) )
      {
        v112 = hFile;
        if ( !hFile )
          GetLastError();
LABEL_818:
        v32 = (void *)lpBuffer;
LABEL_446:
        v79 = v288;
        goto LABEL_860;
      }
      v259 = *(_QWORD *)DistanceToMoveHigh + NumberOfBytesTransferred;
      *(_QWORD *)DistanceToMoveHigh = v259;
      v329 = ++v179;
      if ( (v179 & 3) == 0 && v259 || v259 == *v128 )
      {
        v260 = FileHandle;
        v112 = hFile;
        if ( hFile )
          v260 = hFile;
        v261 = NtFlushBuffersFile(v260, &IoStatusBlock);
        v284 = v261;
        if ( v261 < 0 )
        {
LABEL_834:
          BaseSetLastNTError(v261);
          v32 = (void *)lpBuffer;
          goto LABEL_446;
        }
        *(_QWORD *)v393 = *(_QWORD *)DistanceToMoveHigh;
        SetFilePointer(v260, 0, 0LL, 0);
        v262 = lpBuffer;
        *((_QWORD *)lpBuffer + 5) = *(_QWORD *)DistanceToMoveHigh;
        v262[13] = BasepChecksum(v262, 26LL);
        v293 = WriteFile(v260, v262, 0x38u, &v386, 0LL);
        if ( !v293 || v386 != 56 )
          goto LABEL_818;
        v261 = NtFlushBuffersFile(v260, &IoStatusBlock);
        v284 = v261;
        if ( v261 < 0 )
          goto LABEL_834;
        SetFilePointer(v260, v393[0], &v393[1], 0);
      }
      else
      {
        v112 = hFile;
      }
      RtlEnterCriticalSection(&CriticalSection);
      v301 = 10536;
      if ( v282 )
      {
        *(_QWORD *)(v282 + 8) += NumberOfBytesTransferred;
        *(_DWORD *)(v282 + 20) = 1;
        *(_DWORD *)(v282 + 24) = RtlNtStatusToDosError(-1073741248);
        *(_QWORD *)(v282 + 56) = *v128;
        *(_QWORD *)(v282 + 64) = *(_QWORD *)DistanceToMoveHigh;
        *(_QWORD *)(v282 + 32) = *v34;
        *(_QWORD *)(v282 + 40) = FileHandle;
        *(_QWORD *)(v282 + 72) = NumberOfBytesTransferred;
        if ( !(unsigned int)BasepCopyFileCallback(2, v282) || BasepIsCopyCancelled(v282) )
        {
          if ( BasepIsCopyCancelled(v282) && !v112 )
            BaseMarkFileForDelete(FileHandle);
          if ( *(_DWORD *)(v282 + 104) )
            *(_DWORD *)(v282 + 104) = 0;
          BaseSetLastNTError(-1073741248);
          v301 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          goto LABEL_531;
        }
        ++*(_QWORD *)(v282 + 80);
      }
      v301 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
    }
  }
  v208 = *v328;
  v316 = v208;
  v350 = v208;
  NumberOfBytesTransferred = 0;
  v209 = 0;
  v349 = 0;
  v210 = 1;
  v293 = 1;
  v211 = v330;
  while ( 2 )
  {
    ready = BasepSelectReadyChunk(&v459, 3LL, &v290);
    v293 = ready;
    if ( !ready )
    {
      v211 = GetLastError();
      v330 = v211;
      if ( v211 == 259 )
      {
        ready = 1;
        v293 = 1;
      }
      break;
    }
    v213 = v290;
    v214 = *((_DWORD *)v290 + 4);
    if ( !v214 )
    {
      v239 = *(_QWORD *)v290;
      v240 = (char **)*((_QWORD *)v290 + 1);
      if ( *(char **)(*(_QWORD *)v290 + 8LL) != v290 || *v240 != v290 )
        __fastfail(3u);
      *v240 = (char *)v239;
      *(_QWORD *)(v239 + 8) = v240;
      RtlEnterCriticalSection(&CriticalSection);
      v301 = 9896;
      if ( v209 || (v241 = (_QWORD *)v285, *((_QWORD *)v290 + 3) >= *(_QWORD *)v285) )
      {
        v209 = 1;
        v349 = 1;
        goto LABEL_777;
      }
      *((_DWORD *)v290 + 16) = *((_DWORD *)v290 + 6);
      *((_DWORD *)v290 + 17) = *((_DWORD *)v290 + 7);
      if ( v282 )
      {
        *(_DWORD *)(v282 + 48) = 3;
        *((_QWORD *)v290 + 4) = (*(_QWORD *)(v282 + 96))++;
        *(_QWORD *)(v282 + 56) = *v241;
        *(_QWORD *)(v282 + 64) = *(_QWORD *)DistanceToMoveHigh;
        *(_DWORD *)(v282 + 20) = 1;
        *(_DWORD *)(v282 + 24) = 1235;
        *(_QWORD *)(v282 + 32) = *v34;
        *(_QWORD *)(v282 + 40) = FileHandle;
        *(_QWORD *)(v282 + 80) = *((_QWORD *)v290 + 4);
        v242 = *v241 - *((_QWORD *)v290 + 3);
        v243 = v208;
        if ( v208 > v242 )
          v243 = v242;
        *(_QWORD *)(v282 + 72) = v243;
        if ( HIDWORD(v315) && !(unsigned int)BasepCopyFileCallback(1, v282) || BasepIsCopyCancelled(v282) )
          goto LABEL_773;
        HIDWORD(v315) = 1;
      }
      ready = ReadFile(*v34, (char *)v353 + v208 * *((_DWORD *)v290 + 5), v208, 0LL, (LPOVERLAPPED)(v290 + 48));
      v293 = ready;
      v301 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( !ready )
      {
        v244 = GetLastError();
        v211 = v244;
        v330 = v244;
        if ( v244 == 38 )
        {
LABEL_770:
          ready = 1;
          v293 = 1;
          v209 = 1;
          v349 = 1;
          goto LABEL_771;
        }
        if ( v244 != 997 )
          goto LABEL_771;
        ready = 1;
        v293 = 1;
      }
      *((_DWORD *)v290 + 4) = 1;
      v247 = v290;
      v248 = (char **)v462;
      if ( *(char **)v462 != &v461 )
        __fastfail(3u);
      *(_QWORD *)v290 = &v461;
      *((_QWORD *)v247 + 1) = v248;
      *v248 = v247;
      v462 = v247;
      goto LABEL_750;
    }
    v215 = v214 - 1;
    if ( v215 )
    {
      if ( v215 != 1 )
      {
        v216 = *(_QWORD *)v290;
        v217 = (char **)*((_QWORD *)v290 + 1);
        if ( *(char **)(*(_QWORD *)v290 + 8LL) != v290 || *v217 != v290 )
          __fastfail(3u);
        *v217 = (char *)v216;
        *(_QWORD *)(v216 + 8) = v217;
        ready = 0;
        v293 = 0;
        RtlSetLastWin32Error(0x54Fu);
LABEL_771:
        v220 = v290;
LABEL_772:
        *((_DWORD *)v220 + 4) = 3;
        v245 = v290;
        *((_QWORD *)v290 + 1) = v290;
        *(_QWORD *)v245 = v245;
        goto LABEL_750;
      }
      if ( v282 )
      {
        *(_DWORD *)(v282 + 48) = 4;
        v213 = v290;
      }
      v218 = *(_QWORD *)v213;
      v219 = (char **)*((_QWORD *)v213 + 1);
      if ( *(char **)(*(_QWORD *)v213 + 8LL) != v213 || *v219 != v213 )
        __fastfail(3u);
      *v219 = (char *)v218;
      *(_QWORD *)(v218 + 8) = v219;
      ready = GetOverlappedResult(0LL, (LPOVERLAPPED)(v290 + 48), &NumberOfBytesTransferred, 1);
      v293 = ready;
      v220 = v290;
      if ( !ready )
        goto LABEL_772;
      v221 = *((unsigned int *)v290 + 10);
      if ( NumberOfBytesTransferred <= (unsigned int)v221 )
      {
        *(_QWORD *)DistanceToMoveHigh += NumberOfBytesTransferred;
      }
      else
      {
        NumberOfBytesTransferred = *((_DWORD *)v290 + 10);
        *(_QWORD *)DistanceToMoveHigh += v221;
        v322 = *(_QWORD *)DistanceToMoveHigh;
        v222 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v322, 8u, FileEndOfFileInformation);
        v284 = v222;
        if ( v222 < 0 )
        {
          ready = 0;
          v293 = 0;
          BaseSetLastNTError(v222);
          goto LABEL_771;
        }
      }
      RtlEnterCriticalSection(&CriticalSection);
      v301 = 10237;
      if ( !v282 )
        goto LABEL_717;
      *(_QWORD *)(v282 + 8) += NumberOfBytesTransferred;
      *(_QWORD *)(v282 + 56) = *(_QWORD *)v285;
      *(_QWORD *)(v282 + 64) = *(_QWORD *)DistanceToMoveHigh;
      *(_DWORD *)(v282 + 20) = 1;
      *(_DWORD *)(v282 + 24) = 1235;
      *(_QWORD *)(v282 + 32) = *v34;
      *(_QWORD *)(v282 + 40) = FileHandle;
      *(_QWORD *)(v282 + 80) = *((_QWORD *)v290 + 4);
      *(_QWORD *)(v282 + 72) = NumberOfBytesTransferred;
      if ( (unsigned int)BasepCopyFileCallback(2, v282) )
      {
        if ( !BasepIsCopyCancelled(v282) )
        {
LABEL_717:
          v301 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          *((_QWORD *)v290 + 3) += v299 * v208;
          *((_DWORD *)v290 + 10) = v208;
          *((_DWORD *)v290 + 4) = 0;
          v223 = v290;
          v224 = (char **)v460;
          if ( *(__int64 **)v460 != &v459 )
            __fastfail(3u);
          *(_QWORD *)v290 = &v459;
          *((_QWORD *)v223 + 1) = v224;
          *v224 = v223;
          v460 = v223;
          goto LABEL_750;
        }
      }
LABEL_773:
      if ( BasepIsCopyCancelled(v282) && !hFile )
        BaseMarkFileForDelete(FileHandle);
      ready = 0;
      v293 = 0;
      BaseSetLastNTError(-1073741248);
LABEL_777:
      *((_DWORD *)v290 + 4) = 3;
      v246 = v290;
      *((_QWORD *)v290 + 1) = v290;
      *(_QWORD *)v246 = v246;
      v301 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      goto LABEL_750;
    }
    if ( v282 )
    {
      *(_DWORD *)(v282 + 48) = 3;
      v213 = v290;
    }
    v225 = *(_QWORD *)v213;
    v226 = (char **)*((_QWORD *)v213 + 1);
    if ( *(char **)(*(_QWORD *)v213 + 8LL) != v213 || *v226 != v213 )
      __fastfail(3u);
    *v226 = (char *)v225;
    *(_QWORD *)(v225 + 8) = v226;
    ready = GetOverlappedResult(0LL, (LPOVERLAPPED)(v290 + 48), &NumberOfBytesTransferred, 1);
    v293 = ready;
    if ( !ready )
    {
      v211 = GetLastError();
      v330 = v211;
      if ( v211 != 38 )
        goto LABEL_771;
      goto LABEL_770;
    }
    v227 = NumberOfBytesTransferred;
    if ( v304 )
      v228 = -v334 & (NumberOfBytesTransferred + v302 - 1);
    else
      v228 = NumberOfBytesTransferred;
    if ( v228 > NumberOfBytesTransferred )
    {
      memset_0(
        (char *)v353 + v208 * *((_DWORD *)v290 + 5) + NumberOfBytesTransferred,
        0,
        v228 - NumberOfBytesTransferred);
      v227 = NumberOfBytesTransferred;
    }
    *((_DWORD *)v290 + 10) = v227;
    v229 = v228;
    if ( v343 )
      v229 = 0x100000;
    v382 = v229;
    v230 = *((_QWORD *)v290 + 3);
    v392 = v230;
    v231 = 0;
    v380 = 0;
    while ( 2 )
    {
      if ( v229 > v228 - v231 )
        v229 = v228 - v231;
      v382 = v229;
      *((_DWORD *)v290 + 16) = v230;
      *((_DWORD *)v290 + 17) = HIDWORD(v392);
      ready = WriteFile(
                FileHandle,
                (char *)v353 + v316 * *((_DWORD *)v290 + 5) + v231,
                v229,
                0LL,
                (LPOVERLAPPED)(v290 + 48));
      v293 = ready;
      if ( ready )
      {
LABEL_741:
        v231 += v229;
        v380 = v231;
        v230 += v229;
        v392 = v230;
        if ( v231 >= v228 )
          goto LABEL_742;
        continue;
      }
      break;
    }
    v211 = GetLastError();
    v330 = v211;
    if ( v211 == 997 )
    {
      ready = 1;
      v293 = 1;
      goto LABEL_741;
    }
    *((_DWORD *)v290 + 4) = 3;
    v234 = v290;
    *((_QWORD *)v290 + 1) = v290;
    *(_QWORD *)v234 = v234;
LABEL_742:
    if ( ready )
    {
      if ( v343 )
        *((_QWORD *)v290 + 7) = v231;
      *((_DWORD *)v290 + 4) = 2;
      v232 = v290;
      v233 = (char **)v464;
      if ( *(char **)v464 != &v463 )
        __fastfail(3u);
      *(_QWORD *)v290 = &v463;
      *((_QWORD *)v232 + 1) = v233;
      *v233 = v232;
      v464 = v232;
    }
    v210 = 1;
    v208 = v316;
LABEL_750:
    v34 = v287;
    if ( ready )
      continue;
    break;
  }
  v235 = 0LL;
  if ( !ready )
  {
    v379 = 1;
    LastWin32Error = RtlGetLastWin32Error();
    v237 = 0;
    v312 = 0;
    while ( v237 < v299 )
    {
      v238 = (char *)v341 + 80 * v237;
      v290 = v238;
      if ( *((_DWORD *)v238 + 4) != 3 )
      {
        v249 = *(_QWORD *)v238;
        v250 = (char **)*((_QWORD *)v238 + 1);
        if ( *(char **)(*(_QWORD *)v238 + 8LL) != v238 || *v250 != v238 )
          __fastfail(3u);
        *v250 = (char *)v249;
        *(_QWORD *)(v249 + 8) = v250;
        if ( (unsigned int)(*((_DWORD *)v290 + 4) - 1) <= 1 )
        {
          if ( GetOverlappedResult(0LL, (LPOVERLAPPED)(v290 + 48), &NumberOfBytesTransferred, 1) )
          {
            if ( v282 && *(_DWORD *)(v282 + 104) && *((_DWORD *)v290 + 4) == 2 && v210 )
            {
              v251 = NumberOfBytesTransferred;
              if ( NumberOfBytesTransferred > *((_DWORD *)v290 + 10) )
                v251 = *((unsigned int *)v290 + 10);
              v235 += v251;
              v413 = v235;
            }
          }
          else
          {
            v210 = 0;
            v379 = 0;
          }
        }
        *((_DWORD *)v290 + 4) = 3;
        v252 = v290;
        *((_QWORD *)v290 + 1) = v290;
        *(_QWORD *)v252 = v252;
      }
      v312 = ++v237;
    }
    if ( v210 )
    {
      RtlSetLastWin32Error(LastWin32Error);
      *(_QWORD *)DistanceToMoveHigh += v235;
      if ( v282 )
        *(_QWORD *)(v282 + 8) += v235;
    }
  }
  if ( v211 == 1112 || v282 && *(_DWORD *)(v282 + 104) )
    goto LABEL_151;
  if ( ready )
    BaseSetLastNTError(0);
  v205 = v300;
  v34 = v287;
LABEL_850:
  if ( ready )
    goto LABEL_855;
  v112 = hFile;
  if ( !hFile && !v205 && (*v310 & 0x4000) == 0 )
    goto LABEL_675;
LABEL_394:
  v32 = (void *)lpBuffer;
LABEL_382:
  v79 = v288;
LABEL_859:
  v128 = (__int64 *)v285;
LABEL_860:
  if ( v301 )
    RtlLeaveCriticalSection(&CriticalSection);
  v263 = Wait;
  if ( Wait )
  {
    TpWaitForWait(Wait, 1u);
    TpReleaseWait(v263);
  }
  v264 = 0;
  if ( v282 )
  {
    if ( v344 )
    {
      *(_QWORD *)(v282 + 56) = *v128;
      *(_QWORD *)(v282 + 64) = *(_QWORD *)DistanceToMoveHigh;
      *(_DWORD *)(v282 + 20) = 1;
      *(_DWORD *)(v282 + 24) = 1235;
      *(_QWORD *)(v282 + 32) = *v34;
      *(_QWORD *)(v282 + 40) = FileHandle;
      if ( !(unsigned int)BasepCopyFileCallback(4, v282) || BasepIsCopyCancelled(v282) )
      {
        if ( v296 )
        {
          if ( BasepIsCopyCancelled(v282) && !v112 )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(-1073741248);
          v296 = 0;
        }
      }
    }
  }
  if ( v282 && *(_DWORD *)(v282 + 104) )
  {
    v296 = 0;
    if ( *(_QWORD *)(v282 + 8) < *(_QWORD *)v282 || BasepIsCopyCancelled(v282) )
    {
      *((_QWORD *)v32 + 5) = *(_QWORD *)DistanceToMoveHigh;
      *((_DWORD *)v32 + 13) = BasepChecksum(v32, 26LL);
      v322 = *((_QWORD *)v32 + 5);
      NtSetInformationFile(FileHandle, &IoStatusBlock, &v322, 8u, FileEndOfFileInformation);
      v267 = FileHandle;
      if ( v112 )
        v267 = v112;
      if ( (unsigned int)BasepWriteRestartState(v267, v32) )
      {
        v266 = -1073740711;
        goto LABEL_884;
      }
    }
    else
    {
      v322 = *(_QWORD *)DistanceToMoveHigh;
      v265 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v322, 8u, FileEndOfFileInformation);
      if ( v265 >= 0 )
      {
        v296 = 1;
        *(_DWORD *)(v282 + 104) = 0;
      }
      v266 = v265;
LABEL_884:
      BaseSetLastNTError(v266);
    }
  }
  if ( FileHandle != (HANDLE)-1LL )
    *v79 = FileHandle;
  if ( v414 )
    *v414 = v304;
  if ( ApcContext.hEvent )
    CloseHandle(ApcContext.hEvent);
  if ( v341 && v299 )
  {
    do
    {
      v290 = (char *)v341 + 80 * v264;
      v268 = (void *)*((_QWORD *)v290 + 9);
      if ( v268 )
        CloseHandle(v268);
      ++v264;
    }
    while ( v264 < v299 );
  }
  if ( v336 )
  {
    PrivCopyOffloadStatus(3LL, 0LL, v336);
    v336 = 0LL;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v387);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v341);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v353);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v370);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree_0(ProcessHeap, 0, lpMem);
    lpMem = 0LL;
  }
  v270 = Str;
  if ( Str == (wchar_t *)v485 )
  {
    v271 = NtCurrentTeb()->StaticUnicodeBuffer;
    v272 = v485;
    v273 = 4LL;
    do
    {
      *(_OWORD *)v271 = *(_OWORD *)v272;
      *((_OWORD *)v271 + 1) = *((_OWORD *)v272 + 1);
      *((_OWORD *)v271 + 2) = *((_OWORD *)v272 + 2);
      *((_OWORD *)v271 + 3) = *((_OWORD *)v272 + 3);
      *((_OWORD *)v271 + 4) = *((_OWORD *)v272 + 4);
      *((_OWORD *)v271 + 5) = *((_OWORD *)v272 + 5);
      *((_OWORD *)v271 + 6) = *((_OWORD *)v272 + 6);
      v271 += 64;
      *((_OWORD *)v271 - 1) = *((_OWORD *)v272 + 7);
      v272 += 128;
      --v273;
    }
    while ( v273 );
    *(_QWORD *)v271 = *(_QWORD *)v272;
    v271[4] = *((_WORD *)v272 + 4);
  }
  RtlDeleteCriticalSection(&CriticalSection);
  if ( v430 )
  {
    v313 = 0;
    EaLength = 0;
    v274 = 0LL;
    v275 = RtlGetLastWin32Error();
    LastNtStatus = RtlGetLastNtStatus();
    if ( v270 )
      v274 = wcsrchr(v270, 0x2Eu);
    if ( !v358 )
    {
      memset_0(v452, 0, 0x218uLL);
      memset_0(v454, 0, 0x218uLL);
      if ( FileHandle != (HANDLE)-1LL )
      {
        NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v454, 0x218u, FileFsAttributeInformation);
        v277 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v445, 0x28u, FileBasicInformation);
        v278 = j;
        if ( v277 >= 0 )
          v278 = v446;
        j = v278;
      }
      if ( v34 && *v34 != (void *)-1LL )
        NtQueryVolumeInformationFile(*v34, &IoStatusBlock, v452, 0x218u, FileFsAttributeInformation);
    }
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      if ( v270 && (v324 & 0x4000) != 0 && !HIDWORD(v326) )
        EfsClientGetEncryptedFileVersion(v270, &v313, 0LL);
      if ( SourceString && (j & 0x4000) != 0 && (v323 & 0x10) == 0 )
        EfsClientGetEncryptedFileVersion(SourceString, &EaLength, 0LL);
    }
    if ( dword_18026A188 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18026A188, 0x400000000000uLL) )
    {
      v279 = v275;
      if ( v296 )
        v279 = 0;
      DesiredAccess = v279;
      if ( v128 )
        v394[0] = *v128;
      else
        v394[0] = 0LL;
      v318 = (v324 & 0x4000) != 0;
      v317 = (j & 0x4000) != 0;
      v294 = v313;
      v378 = EaLength;
      LODWORD(Buffer) = HIDWORD(v326);
      LODWORD(EaBuffer) = v323;
      v280 = L"NA";
      if ( v274 )
        v280 = v274;
      p_DesiredAccess = &DesiredAccess;
      v467 = 4LL;
      v468 = v394;
      v469 = 8LL;
      v470 = &v318;
      v471 = 1LL;
      v472 = &v317;
      v473 = 1LL;
      v474 = &v294;
      v475 = 4LL;
      v476 = &v378;
      v477 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v478, pwsz);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v479, v455);
      p_Buffer = &Buffer;
      v481 = 4LL;
      p_EaBuffer = &EaBuffer;
      v483 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v484, v280);
      TlgWrite(
        (TraceLoggingHProvider)&dword_18026A188,
        &unk_180239401,
        &pActivityId,
        &pRelatedActivityId,
        0xDu,
        (EVENT_DATA_DESCRIPTOR *)v465);
    }
    EventActivityIdControl(2u, &pRelatedActivityId);
    BaseSetLastNTError(LastNtStatus);
    RtlSetLastWin32Error(v275);
  }
  return v296;
}
