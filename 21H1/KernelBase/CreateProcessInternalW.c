/*
 * XREFs of CreateProcessInternalW @ 0x180007DF0
 * Callers:
 *     CreateProcessAsUserW @ 0x180006360 (CreateProcessAsUserW.c)
 *     CreateProcessW @ 0x1800070A0 (CreateProcessW.c)
 *     CreateProcessInternalA @ 0x1800071A0 (CreateProcessInternalA.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180004EE8 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     BuildSubSysCommandLine @ 0x180004FC4 (BuildSubSysCommandLine.c)
 *     AppModelPolicy_GetPolicy_Internal @ 0x1800051A8 (AppModelPolicy_GetPolicy_Internal.c)
 *     BasepUpdateProcessParametersField @ 0x180006114 (BasepUpdateProcessParametersField.c)
 *     SearchPathW @ 0x1800066F0 (SearchPathW.c)
 *     BasepConvertWin32AttributeList @ 0x1800068C8 (BasepConvertWin32AttributeList.c)
 *     BasepAdjustApplicationPath @ 0x180007688 (BasepAdjustApplicationPath.c)
 *     GetFullPathNameW @ 0x180007700 (GetFullPathNameW.c)
 *     IsProcessInJob @ 0x180007740 (IsProcessInJob.c)
 *     BasepCreateProcessParameters @ 0x1800077A0 (BasepCreateProcessParameters.c)
 *     QueryChpeConfiguration @ 0x180007C88 (QueryChpeConfiguration.c)
 *     BasepFreeBnoIsolationParameter @ 0x180007D9C (BasepFreeBnoIsolationParameter.c)
 *     StringCbCatW @ 0x18000D2D0 (StringCbCatW.c)
 *     BasepCreateLowBox @ 0x18000D900 (BasepCreateLowBox.c)
 *     StringCbCopyW @ 0x180010390 (StringCbCopyW.c)
 *     GetEnvironmentVariableW @ 0x18002A750 (GetEnvironmentVariableW.c)
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     GetFileAttributesW @ 0x18002BB40 (GetFileAttributesW.c)
 *     BaseFormatObjectAttributes @ 0x180031420 (BaseFormatObjectAttributes.c)
 *     GetModuleHandleA @ 0x1800328B0 (GetModuleHandleA.c)
 *     RevertToSelf @ 0x180067130 (RevertToSelf.c)
 *     ImpersonateLoggedOnUser @ 0x180069100 (ImpersonateLoggedOnUser.c)
 *     GetPackageFullNameFromToken @ 0x180079D80 (GetPackageFullNameFromToken.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x18008E554 (DbgPrint_0.c)
 *     IsCheckAppXPackageBreakawayPresent @ 0x180090888 (IsCheckAppXPackageBreakawayPresent.c)
 *     IsBasepProcessInvalidImagePresent @ 0x180090C8C (IsBasepProcessInvalidImagePresent.c)
 *     IsGetAppExecutionAliasPathPresent @ 0x1800913F4 (IsGetAppExecutionAliasPathPresent.c)
 *     IsLoadAppExecutionAliasInfoExPresent @ 0x180091448 (IsLoadAppExecutionAliasInfoExPresent.c)
 *     __chkstk_1 @ 0x180091CC3 (__chkstk_1.c)
 *     _local_unwind_1 @ 0x180091CCF (_local_unwind_1.c)
 *     memcmp_0 @ 0x180091CDB (memcmp_0.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1800C3894 (_tlgCreate1Sz_wchar_t.c)
 *     BasepIsRealtimeAllowed @ 0x1800D8024 (BasepIsRealtimeAllowed.c)
 *     BasepAddToOrUpdateAttributesList @ 0x180101B40 (BasepAddToOrUpdateAttributesList.c)
 *     BasepCreateBnoIsolationObjectDirectories @ 0x180101D40 (BasepCreateBnoIsolationObjectDirectories.c)
 *     BasepGetConsoleHost @ 0x180107638 (BasepGetConsoleHost.c)
 *     CentennialActivationRemovePIIfromFilePath_Kernel @ 0x180107688 (CentennialActivationRemovePIIfromFilePath_Kernel.c)
 *     StringCbCopyExW @ 0x180107F9C (StringCbCopyExW.c)
 *     ValidateAppXAliasFallback @ 0x18010804C (ValidateAppXAliasFallback.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180108268 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CreateProcessInternalW(
        _OBJECT_ATTRIBUTES *a1,
        __int64 a2,
        const wchar_t *a3,
        ULONG_PTR a4,
        _OBJECT_ATTRIBUTES *a5,
        int a6,
        int a7,
        void *a8,
        const WCHAR *a9,
        __int64 a10,
        _PS_ATTRIBUTE_LIST *a11)
{
  int v12; // ebx
  PVOID ProcessHeap; // r15
  __int64 v14; // rdx
  __int16 v15; // cx
  char v16; // al
  unsigned int v17; // r8d
  int v18; // edx
  int v19; // ecx
  ULONG v20; // ebx
  HANDLE ThreadDebugObject; // rsi
  unsigned int v22; // ecx
  _PS_ATTRIBUTE_LIST *v23; // rax
  NTSTATUS v24; // eax
  __int64 v25; // rcx
  PVOID Heap; // rax
  DWORD FullPathNameW; // eax
  int v28; // eax
  int v29; // r14d
  __int64 v30; // rdx
  __int64 v31; // rax
  HANDLE v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  char v35; // r15
  char v36; // r13
  STRSAFE_LPCWSTR v37; // rax
  PVOID v38; // r13
  NTSTATUS ExePath; // eax
  NTSTATUS v40; // ebx
  RTL_PATH_TYPE v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rcx
  struct _PEB *v44; // rax
  _OBJECT_ATTRIBUTES *v45; // r15
  DWORD v46; // eax
  __int64 v47; // rbx
  unsigned int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // rcx
  const WCHAR *v51; // r8
  const WCHAR *v52; // rcx
  PRTL_USER_PROCESS_PARAMETERS v53; // rsi
  int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // rcx
  int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // rcx
  int v60; // eax
  __int64 v61; // rdx
  __int64 v62; // rcx
  int IsProcessAllowed; // eax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int16 v66; // ax
  __int64 v67; // r8
  PUNICODE_STRING *v68; // r8
  ULONG v69; // edx
  __int64 v70; // rdx
  __int64 v71; // r9
  unsigned __int64 v72; // rcx
  int v73; // ebx
  _PS_ATTRIBUTE_LIST *v74; // rbx
  ULONG LastErrorValue; // esi
  STRSAFE_LPCWSTR v76; // rax
  STRSAFE_LPCWSTR v77; // rbx
  char v78; // r14
  ULONG v79; // eax
  DWORD FileAttributesW; // eax
  int *v81; // rbx
  int v82; // eax
  __int64 v83; // rcx
  HMODULE ModuleHandleA; // rax
  PIMAGE_NT_HEADERS v85; // rax
  void *v86; // rax
  __int64 v87; // rcx
  __int64 v88; // rax
  int LowBox; // eax
  __int64 v90; // rdx
  __int64 v91; // rcx
  WCHAR *v92; // rax
  _WORD *v93; // rax
  __int64 v94; // r9
  __int64 v95; // rcx
  __int64 v96; // rcx
  int v97; // eax
  int v98; // ecx
  __int64 v99; // rsi
  SIZE_T v100; // rsi
  wchar_t *v101; // rax
  wchar_t *v102; // rbx
  __int64 v103; // rcx
  WCHAR *v104; // rsi
  WCHAR *v105; // rax
  WCHAR *v106; // rbx
  DWORD EnvironmentVariableW; // eax
  __int64 v108; // r8
  const wchar_t *v109; // r8
  __int64 v110; // rcx
  ULONG v111; // ecx
  __int64 v112; // rdx
  __int64 Length; // r14
  PVOID v114; // rax
  const WCHAR *v115; // rbx
  HANDLE v116; // rcx
  BOOL v117; // eax
  HANDLE FileHandle; // r14
  const WCHAR *v119; // rsi
  NTSTATUS v120; // ebx
  __int64 v121; // r8
  ULONG v122; // ecx
  char v123; // si
  unsigned int ProcessInternalW; // eax
  unsigned int v125; // eax
  void *v126; // r14
  signed int AppExecutionAliasPath; // esi
  int v128; // r13d
  _OBJECT_ATTRIBUTES *v129; // r15
  __int64 v130; // rdx
  __int64 v131; // rax
  __int64 v132; // rcx
  SIZE_T v133; // rsi
  wchar_t *v134; // rax
  wchar_t *v135; // rbx
  __int64 v136; // rax
  SIZE_T v137; // rsi
  wchar_t *v138; // rax
  STRSAFE_LPWSTR *v139; // r9
  unsigned int updated; // eax
  unsigned int v141; // eax
  __int64 ConsoleHost; // rcx
  LONG PackageActivationTokenForSxS; // eax
  __int64 v144; // r8
  ULONG v145; // esi
  __int64 v146; // rdx
  __int64 v147; // rcx
  _QWORD *v148; // rbx
  HANDLE v149; // rcx
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v153; // rcx
  NTSTATUS v154; // eax
  const WCHAR *v155; // rax
  int v156; // ecx
  int v157; // r8d
  int v158; // r9d
  __int64 v159; // [rsp+B0h] [rbp-1538h] BYREF
  POBJECT_ATTRIBUTES ProcessObjectAttributes; // [rsp+D0h] [rbp-1518h]
  POBJECT_ATTRIBUTES ThreadObjectAttributes; // [rsp+D8h] [rbp-1510h]
  ULONG ProcessFlags[2]; // [rsp+E0h] [rbp-1508h]
  ULONG ThreadFlags[2]; // [rsp+E8h] [rbp-1500h]
  PVOID ProcessParameters; // [rsp+F0h] [rbp-14F8h]
  PPS_CREATE_INFO CreateInfo; // [rsp+F8h] [rbp-14F0h]
  PPS_ATTRIBUTE_LIST AttributeList; // [rsp+100h] [rbp-14E8h]
  __int64 p_Buf1; // [rsp+108h] [rbp-14E0h]
  __int64 p_Buffer; // [rsp+110h] [rbp-14D8h]
  __int64 p_NumberOfBytesToWrite; // [rsp+118h] [rbp-14D0h]
  __int64 v170; // [rsp+120h] [rbp-14C8h]
  __int64 v171; // [rsp+128h] [rbp-14C0h]
  __int64 v172; // [rsp+130h] [rbp-14B8h]
  __int64 v173; // [rsp+138h] [rbp-14B0h]
  __int64 v174; // [rsp+140h] [rbp-14A8h]
  char v175[8]; // [rsp+148h] [rbp-14A0h]
  HANDLE *v176; // [rsp+150h] [rbp-1498h]
  unsigned int v177; // [rsp+160h] [rbp-1488h]
  unsigned int v178; // [rsp+164h] [rbp-1484h] BYREF
  NTSTATUS InformationProcess; // [rsp+168h] [rbp-1480h]
  PVOID HeapHandle; // [rsp+170h] [rbp-1478h]
  int v181; // [rsp+178h] [rbp-1470h] BYREF
  char v182; // [rsp+180h] [rbp-1468h]
  unsigned __int16 v183; // [rsp+184h] [rbp-1464h]
  HANDLE Handle; // [rsp+188h] [rbp-1460h] BYREF
  char v185; // [rsp+190h] [rbp-1458h]
  char v186; // [rsp+191h] [rbp-1457h] BYREF
  char v187; // [rsp+192h] [rbp-1456h]
  char v188; // [rsp+193h] [rbp-1455h]
  char v189; // [rsp+194h] [rbp-1454h] BYREF
  char v190; // [rsp+195h] [rbp-1453h]
  char v191; // [rsp+196h] [rbp-1452h] BYREF
  bool v192; // [rsp+197h] [rbp-1451h] BYREF
  bool v193; // [rsp+198h] [rbp-1450h] BYREF
  bool v194; // [rsp+199h] [rbp-144Fh] BYREF
  bool v195; // [rsp+19Ah] [rbp-144Eh] BYREF
  bool v196; // [rsp+19Bh] [rbp-144Dh] BYREF
  bool v197; // [rsp+19Ch] [rbp-144Ch] BYREF
  bool v198; // [rsp+19Dh] [rbp-144Bh] BYREF
  unsigned int v199; // [rsp+1A0h] [rbp-1448h] BYREF
  ULONG v200; // [rsp+1A4h] [rbp-1444h]
  unsigned int v201; // [rsp+1A8h] [rbp-1440h] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+1B0h] [rbp-1438h] BYREF
  __int64 v203; // [rsp+1B8h] [rbp-1430h] BYREF
  char v204; // [rsp+1C0h] [rbp-1428h] BYREF
  _BYTE SourceString[15]; // [rsp+1C1h] [rbp-1427h] BYREF
  char v206; // [rsp+1D0h] [rbp-1418h]
  NTSTATUS ExitStatus; // [rsp+1D4h] [rbp-1414h]
  __int64 v208; // [rsp+1D8h] [rbp-1410h] BYREF
  HANDLE ThreadHandle; // [rsp+1E0h] [rbp-1408h] BYREF
  PVOID SourceEnvironment; // [rsp+1E8h] [rbp-1400h] BYREF
  char v211; // [rsp+1F0h] [rbp-13F8h]
  char v212; // [rsp+1F1h] [rbp-13F7h]
  char ProcessInformation[2]; // [rsp+1F2h] [rbp-13F6h] BYREF
  USHORT NativeMachine; // [rsp+1F4h] [rbp-13F4h] BYREF
  __int16 v215; // [rsp+1F8h] [rbp-13F0h] BYREF
  SIZE_T NumberOfBytesToWrite; // [rsp+1FCh] [rbp-13ECh] BYREF
  unsigned int v217; // [rsp+204h] [rbp-13E4h] BYREF
  LPCWSTR lpFileName; // [rsp+208h] [rbp-13E0h]
  HANDLE v219; // [rsp+210h] [rbp-13D8h]
  STRSAFE_LPCWSTR v220; // [rsp+218h] [rbp-13D0h]
  _OBJECT_ATTRIBUTES *v221; // [rsp+220h] [rbp-13C8h]
  int v222; // [rsp+228h] [rbp-13C0h] BYREF
  int v223; // [rsp+22Ch] [rbp-13BCh] BYREF
  unsigned int v224; // [rsp+230h] [rbp-13B8h] BYREF
  PCSR_CAPTURE_BUFFER CaptureBuffer; // [rsp+238h] [rbp-13B0h] BYREF
  HANDLE DebugObject; // [rsp+240h] [rbp-13A8h]
  PWSTR v227; // [rsp+248h] [rbp-13A0h] BYREF
  __int64 v228; // [rsp+250h] [rbp-1398h] BYREF
  int v229; // [rsp+258h] [rbp-1390h] BYREF
  unsigned int v230; // [rsp+260h] [rbp-1388h] BYREF
  int v231; // [rsp+264h] [rbp-1384h]
  __int64 v232; // [rsp+268h] [rbp-1380h] BYREF
  PVOID v233; // [rsp+270h] [rbp-1378h]
  PVOID Buffer; // [rsp+278h] [rbp-1370h] BYREF
  HANDLE v235; // [rsp+280h] [rbp-1368h] BYREF
  int v236; // [rsp+288h] [rbp-1360h]
  signed int v237; // [rsp+28Ch] [rbp-135Ch]
  int v238[4]; // [rsp+290h] [rbp-1358h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+2A0h] [rbp-1348h] BYREF
  __int64 v240; // [rsp+2B0h] [rbp-1338h] BYREF
  HANDLE v241; // [rsp+2B8h] [rbp-1330h]
  LPWSTR lpBuffer; // [rsp+2C0h] [rbp-1328h]
  HANDLE token; // [rsp+2C8h] [rbp-1320h] BYREF
  _UNICODE_STRING v244; // [rsp+2D0h] [rbp-1318h] BYREF
  int v245; // [rsp+2E0h] [rbp-1308h] BYREF
  __int64 v246; // [rsp+2E4h] [rbp-1304h] BYREF
  int v247; // [rsp+2ECh] [rbp-12FCh]
  int v248; // [rsp+2F0h] [rbp-12F8h]
  USHORT ProcessMachine; // [rsp+2F4h] [rbp-12F4h] BYREF
  BOOL Result[2]; // [rsp+2F8h] [rbp-12F0h] BYREF
  int v251; // [rsp+300h] [rbp-12E8h] BYREF
  ULONG v252; // [rsp+304h] [rbp-12E4h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+308h] [rbp-12E0h]
  PVOID v254; // [rsp+310h] [rbp-12D8h]
  void *v255; // [rsp+318h] [rbp-12D0h] BYREF
  int v256; // [rsp+320h] [rbp-12C8h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+328h] [rbp-12C0h] BYREF
  HANDLE ProcessHandle; // [rsp+338h] [rbp-12B0h] BYREF
  HANDLE SectionHandle; // [rsp+340h] [rbp-12A8h]
  PWSTR SearchPathA; // [rsp+348h] [rbp-12A0h] BYREF
  PVOID P; // [rsp+350h] [rbp-1298h]
  int v262; // [rsp+358h] [rbp-1290h] BYREF
  int v263; // [rsp+35Ch] [rbp-128Ch]
  int v264; // [rsp+360h] [rbp-1288h]
  ULONG ManifestSize; // [rsp+364h] [rbp-1284h]
  STRSAFE_LPCWSTR v266; // [rsp+368h] [rbp-1280h]
  HANDLE TokenHandle; // [rsp+370h] [rbp-1278h] BYREF
  struct _PEB *v268; // [rsp+378h] [rbp-1270h]
  _OBJECT_ATTRIBUTES *v269; // [rsp+380h] [rbp-1268h]
  _PS_ATTRIBUTE_LIST *v270; // [rsp+388h] [rbp-1260h]
  __int64 v271; // [rsp+390h] [rbp-1258h]
  PVOID v272; // [rsp+398h] [rbp-1250h]
  ULONG v273; // [rsp+3A0h] [rbp-1248h] BYREF
  int v274; // [rsp+3A4h] [rbp-1244h]
  ULONG v275; // [rsp+3A8h] [rbp-1240h] BYREF
  _OBJECT_ATTRIBUTES *v276; // [rsp+3B0h] [rbp-1238h]
  PVOID Environment; // [rsp+3B8h] [rbp-1230h] BYREF
  PVOID v278; // [rsp+3C0h] [rbp-1228h]
  __int64 v279; // [rsp+3C8h] [rbp-1220h] BYREF
  PVOID BaseAddress; // [rsp+3D0h] [rbp-1218h] BYREF
  __int64 v281; // [rsp+3D8h] [rbp-1210h] BYREF
  ULONG_PTR v282; // [rsp+3E0h] [rbp-1208h]
  int TokenInformation; // [rsp+3E8h] [rbp-1200h] BYREF
  ULONG ReturnLength; // [rsp+3ECh] [rbp-11FCh] BYREF
  int v285; // [rsp+3F0h] [rbp-11F8h] BYREF
  ULONG Response; // [rsp+3F4h] [rbp-11F4h] BYREF
  ULONG ReturnedLength; // [rsp+3F8h] [rbp-11F0h] BYREF
  int v288; // [rsp+3FCh] [rbp-11ECh] BYREF
  ULONG v289; // [rsp+400h] [rbp-11E8h]
  RTL_PATH_TYPE PathType; // [rsp+404h] [rbp-11E4h] BYREF
  int v291; // [rsp+408h] [rbp-11E0h]
  unsigned int v292; // [rsp+40Ch] [rbp-11DCh]
  _QWORD v293[2]; // [rsp+410h] [rbp-11D8h] BYREF
  int *v294; // [rsp+420h] [rbp-11C8h]
  PVOID v295; // [rsp+428h] [rbp-11C0h]
  UINT32 packageFullNameLength; // [rsp+430h] [rbp-11B8h] BYREF
  int v297; // [rsp+434h] [rbp-11B4h] BYREF
  int v298; // [rsp+438h] [rbp-11B0h] BYREF
  _UNICODE_STRING v299; // [rsp+440h] [rbp-11A8h] BYREF
  _PS_CREATE_INFO v300; // [rsp+450h] [rbp-1198h] BYREF
  __int64 v301; // [rsp+4B0h] [rbp-1138h]
  ULONGLONG ManifestAddress; // [rsp+4B8h] [rbp-1130h]
  _OBJECT_ATTRIBUTES *v303; // [rsp+4C0h] [rbp-1128h] BYREF
  ULONGLONG PebAddressNative; // [rsp+4C8h] [rbp-1120h]
  _UNICODE_STRING DynamicString; // [rsp+4D0h] [rbp-1118h] BYREF
  char v306[8]; // [rsp+4E0h] [rbp-1108h] BYREF
  __int64 v307; // [rsp+4E8h] [rbp-1100h]
  char v308[8]; // [rsp+4F0h] [rbp-10F8h] BYREF
  __int64 v309; // [rsp+4F8h] [rbp-10F0h]
  __m128i v310; // [rsp+500h] [rbp-10E8h] BYREF
  __int64 v311[2]; // [rsp+510h] [rbp-10D8h] BYREF
  __int128 v312; // [rsp+520h] [rbp-10C8h]
  __int64 v313; // [rsp+530h] [rbp-10B8h]
  ULONG_PTR RegionSize[2]; // [rsp+538h] [rbp-10B0h] BYREF
  PVOID v315; // [rsp+548h] [rbp-10A0h]
  ULONG_PTR v316; // [rsp+550h] [rbp-1098h]
  __int64 v317; // [rsp+558h] [rbp-1090h]
  __int64 v318; // [rsp+560h] [rbp-1088h] BYREF
  __int64 v319[2]; // [rsp+568h] [rbp-1080h] BYREF
  LPWSTR FilePart; // [rsp+578h] [rbp-1070h] BYREF
  __int64 v321; // [rsp+580h] [rbp-1068h]
  const wchar_t *v322; // [rsp+588h] [rbp-1060h]
  _PS_PKG_CLAIM v323; // [rsp+590h] [rbp-1058h] BYREF
  _RTL_USER_PROCESS_PARAMETERS *v324; // [rsp+598h] [rbp-1050h]
  int v325; // [rsp+5A0h] [rbp-1048h] BYREF
  const WCHAR *v326; // [rsp+5A8h] [rbp-1040h]
  POBJECT_ATTRIBUTES v327; // [rsp+5B0h] [rbp-1038h] BYREF
  POBJECT_ATTRIBUTES v328; // [rsp+5B8h] [rbp-1030h] BYREF
  __int64 v329[2]; // [rsp+5C0h] [rbp-1028h] BYREF
  __int128 Buf1; // [rsp+5D0h] [rbp-1018h] BYREF
  __int128 v331; // [rsp+5E0h] [rbp-1008h]
  __int128 v332; // [rsp+5F0h] [rbp-FF8h]
  __int128 v333; // [rsp+600h] [rbp-FE8h]
  __int128 v334; // [rsp+610h] [rbp-FD8h]
  __int128 v335; // [rsp+620h] [rbp-FC8h]
  __int64 v336; // [rsp+630h] [rbp-FB8h]
  _BYTE v337[32]; // [rsp+640h] [rbp-FA8h] BYREF
  int v338; // [rsp+660h] [rbp-F88h]
  unsigned __int16 v339; // [rsp+664h] [rbp-F84h]
  unsigned __int16 v340; // [rsp+666h] [rbp-F82h]
  unsigned __int16 v341; // [rsp+66Eh] [rbp-F7Ah]
  unsigned __int16 v342; // [rsp+670h] [rbp-F78h]
  _PS_PKG_CLAIM v343; // [rsp+680h] [rbp-F68h] BYREF
  __int64 *v344; // [rsp+688h] [rbp-F60h]
  __int64 v345[2]; // [rsp+690h] [rbp-F58h] BYREF
  unsigned __int64 Parameters; // [rsp+6A0h] [rbp-F48h] BYREF
  unsigned __int64 v347; // [rsp+6B0h] [rbp-F38h] BYREF
  unsigned __int64 v348; // [rsp+6B8h] [rbp-F30h] BYREF
  __int64 v349[2]; // [rsp+6C0h] [rbp-F28h] BYREF
  __int128 v350; // [rsp+6D0h] [rbp-F18h]
  __int128 v351; // [rsp+6E0h] [rbp-F08h]
  __int64 v352; // [rsp+6F0h] [rbp-EF8h]
  _BYTE v353[96]; // [rsp+700h] [rbp-EE8h] BYREF
  int Buf2; // [rsp+760h] [rbp-E88h] BYREF
  char v355[108]; // [rsp+764h] [rbp-E84h] BYREF
  char v356[48]; // [rsp+7D0h] [rbp-E18h] BYREF
  char v357[48]; // [rsp+800h] [rbp-DE8h] BYREF
  __int64 v358; // [rsp+830h] [rbp-DB8h] BYREF
  unsigned int v359; // [rsp+838h] [rbp-DB0h]
  int v360; // [rsp+83Ch] [rbp-DACh]
  __int16 v361; // [rsp+840h] [rbp-DA8h]
  char v362; // [rsp+842h] [rbp-DA6h]
  char v363; // [rsp+843h] [rbp-DA5h]
  unsigned __int8 v364; // [rsp+844h] [rbp-DA4h]
  char v365; // [rsp+845h] [rbp-DA3h]
  __int64 v366; // [rsp+848h] [rbp-DA0h]
  __int64 v367[2]; // [rsp+850h] [rbp-D98h] BYREF
  __int64 v368; // [rsp+860h] [rbp-D88h]
  __int64 v369[2]; // [rsp+868h] [rbp-D80h] BYREF
  __int64 v370; // [rsp+878h] [rbp-D70h]
  _PS_ATTRIBUTE_LIST v371; // [rsp+880h] [rbp-D68h] BYREF
  __int64 v372; // [rsp+8A8h] [rbp-D40h]
  __int64 v373; // [rsp+8B0h] [rbp-D38h]
  __m128i *v374; // [rsp+8B8h] [rbp-D30h]
  __int64 v375; // [rsp+8C0h] [rbp-D28h]
  __int64 v376; // [rsp+8C8h] [rbp-D20h]
  __int64 v377; // [rsp+8D0h] [rbp-D18h]
  _BYTE *v378; // [rsp+8D8h] [rbp-D10h]
  __int64 v379; // [rsp+8E0h] [rbp-D08h]
  __int64 v380; // [rsp+8E8h] [rbp-D00h]
  __int64 v381; // [rsp+8F0h] [rbp-CF8h]
  HANDLE v382; // [rsp+8F8h] [rbp-CF0h]
  __int64 v383; // [rsp+900h] [rbp-CE8h]
  _BYTE ApiMessage[52]; // [rsp+C10h] [rbp-9D8h] BYREF
  NTSTATUS v385; // [rsp+C44h] [rbp-9A4h]
  unsigned __int64 v386; // [rsp+C50h] [rbp-998h]
  unsigned __int64 v387; // [rsp+C58h] [rbp-990h]
  __m128i v388; // [rsp+C60h] [rbp-988h]
  unsigned int v389; // [rsp+C70h] [rbp-978h]
  unsigned int v390; // [rsp+C74h] [rbp-974h]
  unsigned int v391; // [rsp+C78h] [rbp-970h]
  __int64 v392; // [rsp+C80h] [rbp-968h]
  int v393; // [rsp+C88h] [rbp-960h] BYREF
  ULONG CurrentParameterFlags; // [rsp+C8Ch] [rbp-95Ch]
  _BYTE v395[16]; // [rsp+C98h] [rbp-950h] BYREF
  char v396; // [rsp+CA8h] [rbp-940h] BYREF
  char v397; // [rsp+CD0h] [rbp-918h] BYREF
  char v398; // [rsp+D00h] [rbp-8E8h] BYREF
  _BYTE v399[16]; // [rsp+D10h] [rbp-8D8h] BYREF
  _BYTE v400[12]; // [rsp+D20h] [rbp-8C8h] BYREF
  _WORD v401[2]; // [rsp+D2Ch] [rbp-8BCh] BYREF
  _BYTE v402[16]; // [rsp+D30h] [rbp-8B8h] BYREF
  __int64 v403; // [rsp+D40h] [rbp-8A8h] BYREF
  __int16 v404[132]; // [rsp+D48h] [rbp-8A0h] BYREF
  ULONGLONG v405; // [rsp+E50h] [rbp-798h]
  __int64 PebAddressWow64; // [rsp+E58h] [rbp-790h]
  unsigned __int16 v407; // [rsp+E60h] [rbp-788h]
  char v408[8]; // [rsp+FD0h] [rbp-618h] BYREF
  __int64 v409; // [rsp+FD8h] [rbp-610h]
  __int64 v410; // [rsp+FE0h] [rbp-608h]
  __int64 *v411; // [rsp+FE8h] [rbp-600h]
  __int64 v412; // [rsp+FF0h] [rbp-5F8h]
  __int64 v413; // [rsp+FF8h] [rbp-5F0h]
  __int64 v414; // [rsp+1000h] [rbp-5E8h]
  __int64 *v415; // [rsp+1008h] [rbp-5E0h]
  __int64 v416; // [rsp+1010h] [rbp-5D8h]
  char v417[32]; // [rsp+1360h] [rbp-288h] BYREF
  char *v418; // [rsp+1380h] [rbp-268h]
  __int64 v419; // [rsp+1388h] [rbp-260h]
  ULONG *v420; // [rsp+1390h] [rbp-258h]
  __int64 v421; // [rsp+1398h] [rbp-250h]
  char *v422; // [rsp+13A0h] [rbp-248h]
  __int64 v423; // [rsp+13A8h] [rbp-240h]
  char v424[16]; // [rsp+13B0h] [rbp-238h] BYREF
  char v425[16]; // [rsp+13C0h] [rbp-228h] BYREF
  bool *v426; // [rsp+13D0h] [rbp-218h]
  __int64 v427; // [rsp+13D8h] [rbp-210h]
  bool *v428; // [rsp+13E0h] [rbp-208h]
  __int64 v429; // [rsp+13E8h] [rbp-200h]
  bool *v430; // [rsp+13F0h] [rbp-1F8h]
  __int64 v431; // [rsp+13F8h] [rbp-1F0h]
  bool *v432; // [rsp+1400h] [rbp-1E8h]
  __int64 v433; // [rsp+1408h] [rbp-1E0h]
  int *v434; // [rsp+1410h] [rbp-1D8h]
  __int64 v435; // [rsp+1418h] [rbp-1D0h]
  bool *v436; // [rsp+1420h] [rbp-1C8h]
  __int64 v437; // [rsp+1428h] [rbp-1C0h]
  bool *v438; // [rsp+1430h] [rbp-1B8h]
  __int64 v439; // [rsp+1438h] [rbp-1B0h]
  bool *v440; // [rsp+1440h] [rbp-1A8h]
  __int64 v441; // [rsp+1448h] [rbp-1A0h]
  PUNICODE_STRING MessageStrings[4]; // [rsp+1450h] [rbp-198h] BYREF
  _QWORD v443[6]; // [rsp+1470h] [rbp-178h] BYREF
  WCHAR packageFullName[76]; // [rsp+14A0h] [rbp-148h] BYREF

  v344 = &v159;
  v282 = a4;
  v12 = a7;
  v221 = a1;
  *(_QWORD *)&SourceString[7] = a2;
  pszSrc = a3;
  v316 = a4;
  RegionSize[1] = a4;
  v276 = a5;
  v317 = (__int64)a5;
  v319[1] = (__int64)a5;
  v181 = a7;
  SourceEnvironment = a8;
  lpFileName = a9;
  v301 = a10;
  v270 = a11;
  v177 = 0;
  v220 = 0LL;
  *(_WORD *)&SourceString[3] = 0;
  v217 = 0;
  v199 = 0;
  v201 = 0;
  Environment = 0LL;
  P = 0LL;
  SearchPathA = 0LL;
  UnicodeString = 0LL;
  v325 = 1310738;
  v326 = L"ntdll.dll";
  v294 = 0LL;
  ProcessMachine = 0;
  NativeMachine = 0;
  if ( !a2 && !a3 )
  {
    v153 = 3221225520LL;
LABEL_707:
    BaseSetLastNTError(v153);
    return sub_180095508();
  }
  if ( !a11 || !a10 )
  {
    v153 = 3221225485LL;
    goto LABEL_707;
  }
  v235 = 0LL;
  v219 = 0LL;
  SectionHandle = 0LL;
  Handle = 0LL;
  ThreadHandle = 0LL;
  DebugObject = 0LL;
  lpBuffer = 0LL;
  v254 = 0LL;
  CaptureBuffer = 0LL;
  v285 = 0;
  v233 = 0LL;
  FilePart = 0LL;
  v272 = 0LL;
  v299.Buffer = 0LL;
  v186 = 0;
  v188 = 0;
  v182 = 0;
  v185 = 0;
  ProcessHandle = 0LL;
  pszDest = 0LL;
  Buffer = 0LL;
  NumberOfBytesToWrite = 0LL;
  v255 = 0LL;
  v240 = 0LL;
  v222 = 0;
  v273 = 0;
  v303 = 0LL;
  v275 = 0;
  v281 = 0LL;
  v245 = 0;
  ExitStatus = 0;
  v229 = 0;
  ManifestAddress = 0LL;
  ManifestSize = 0;
  v309 = 0LL;
  v307 = 0LL;
  *(_OWORD *)v329 = 0LL;
  *(_OWORD *)v367 = 0LL;
  v368 = 0LL;
  *(_OWORD *)v369 = 0LL;
  v370 = 0LL;
  v279 = 0LL;
  v236 = 0;
  v228 = 0LL;
  v187 = 0;
  v318 = 0LL;
  memset_0(v353, 0, 0x58uLL);
  *(_OWORD *)v311 = 0LL;
  v312 = 0LL;
  v313 = 0LL;
  v268 = NtCurrentPeb();
  ProcessHeap = v268->ProcessHeap;
  HeapHandle = ProcessHeap;
  v293[1] = ProcessHeap;
  v206 = 0;
  v244 = 0LL;
  memset_0(packageFullName, 0, 0x100uLL);
  v227 = 0LL;
  v241 = 0LL;
  token = 0LL;
  v232 = 0LL;
  v208 = 0LL;
  v271 = 0LL;
  SourceString[0] = 0;
  v223 = 0;
  v203 = 0LL;
  v247 = 0;
  TokenHandle = 0LL;
  v190 = 0;
  v278 = 0LL;
  v295 = 0LL;
  v263 = 0;
  *(_OWORD *)v349 = 0LL;
  v350 = 0LL;
  v351 = 0LL;
  v352 = 0LL;
  *(_OWORD *)v345 = 0LL;
  v319[0] = 0LL;
  if ( (v12 & 0x18) == 0x18 )
    goto LABEL_704;
  v14 = 2048LL;
  if ( (v12 & 0x800) != 0 )
  {
    if ( (v12 & 0x1000) == 0 )
    {
      v15 = v12;
      goto LABEL_9;
    }
LABEL_704:
    RtlSetLastWin32Error(0x57u);
    return sub_180095508();
  }
  v15 = v12;
  if ( (v12 & 0x1000) == 0 && *(_BYTE *)(BaseStaticServerData + 2036) )
  {
    v15 = v12 | 0x800;
    v181 = v12 | 0x800;
  }
LABEL_9:
  if ( (v15 & 0x40) != 0 )
  {
    v16 = 1;
  }
  else if ( (v15 & 0x4000) != 0 )
  {
    v16 = 5;
  }
  else if ( (v15 & 0x20) != 0 )
  {
    v16 = 2;
  }
  else if ( v15 < 0 )
  {
    v16 = 6;
  }
  else if ( (v15 & 0x80u) != 0 )
  {
    v16 = 3;
  }
  else if ( (v15 & 0x100) != 0 )
  {
    LOBYTE(v14) = a1 != 0LL;
    v16 = (BasepIsRealtimeAllowed(0LL, v14) != 0) + 3;
  }
  else
  {
    v16 = 0;
  }
  v204 = v16;
  v17 = v181 & 0xFFFF3E1F;
  v181 = v17;
  v18 = (v17 >> 12) & 0x40 | 1;
  if ( (v17 & 0x1000000) == 0 )
    v18 = (v17 >> 12) & 0x40;
  v19 = v18 | 0x100;
  if ( (v17 & 0x10000) == 0 )
    v19 = v18;
  v20 = v19 | 0x200;
  if ( (v17 & 4) != 0 )
    v20 = v19;
  v200 = v20;
  if ( (v17 & 3) != 0 )
  {
    v154 = DbgUiConnectToDbg();
    if ( v154 < 0 )
    {
      v153 = (unsigned int)v154;
      goto LABEL_707;
    }
    ThreadDebugObject = DbgUiGetThreadDebugObject();
    DebugObject = ThreadDebugObject;
    v200 = v20;
    if ( (v181 & 2) != 0 )
      v200 = v20 | 2;
  }
  else
  {
    ThreadDebugObject = DebugObject;
  }
  v371.Attributes[0].Attribute = 131077LL;
  v371.Attributes[0].ReturnLength = 0LL;
  v372 = 65539LL;
  v373 = 16LL;
  v375 = 0LL;
  v374 = &v310;
  v376 = 6LL;
  v377 = 64LL;
  v379 = 0LL;
  v378 = v337;
  v178 = 3;
  v22 = 3;
  if ( ThreadDebugObject )
  {
    v380 = 393217LL;
    v381 = 8LL;
    v383 = 0LL;
    v382 = ThreadDebugObject;
    v178 = 4;
    v22 = 4;
  }
  if ( v204 )
  {
    v371.Attributes[v22].Attribute = 131080LL;
    v371.Attributes[v178].Size = 1LL;
    v371.Attributes[v178].ReturnLength = 0LL;
    *(&v371.Attributes[0].Value + 4 * v178++) = (ULONG_PTR)&v204;
    v22 = v178;
  }
  if ( (v181 & 0x4000000) != 0 )
  {
    v297 = 1;
    v371.Attributes[v22].Attribute = 131081LL;
    v371.Attributes[v178].Size = 4LL;
    v371.Attributes[v178].ReturnLength = 0LL;
    *(&v371.Attributes[0].Value + 4 * v178++) = (ULONG_PTR)&v297;
    v22 = v178;
  }
  if ( (v181 & 0x400000) != 0 )
  {
    v371.Attributes[v22].Attribute = 131090LL;
    v371.Attributes[v178].Size = 8LL;
    v371.Attributes[v178].ReturnLength = 0LL;
    *(&v371.Attributes[0].Value + 4 * v178++) = (ULONG_PTR)&v318;
  }
  v23 = v270;
  *(_OWORD *)&v270->TotalLength = 0LL;
  v23->Attributes[0].Size = 0LL;
  if ( SourceEnvironment && (v181 & 0x400) == 0 )
  {
    v24 = RtlCreateEnvironmentEx(SourceEnvironment, &Environment, 1u);
    InformationProcess = v24;
    if ( v24 < 0 )
    {
      BaseSetLastNTError((unsigned int)v24);
      local_unwind_1(v344, sub_180095508);
LABEL_400:
      v95 = 3221225495LL;
      goto LABEL_401;
    }
    SourceEnvironment = Environment;
    v181 |= 0x400u;
  }
  Buf1 = *(_OWORD *)v301;
  v331 = *(_OWORD *)(v301 + 16);
  v332 = *(_OWORD *)(v301 + 32);
  v333 = *(_OWORD *)(v301 + 48);
  v334 = *(_OWORD *)(v301 + 64);
  v335 = *(_OWORD *)(v301 + 80);
  v336 = *(_QWORD *)(v301 + 96);
  if ( (v181 & 0x80000) != 0 )
  {
    if ( (_DWORD)Buf1 != 112 )
      goto LABEL_338;
    v81 = *(int **)(v301 + 104);
    v294 = v81;
    if ( !v81 )
      goto LABEL_37;
    *(_DWORD *)v175 = 23;
    v28 = BasepConvertWin32AttributeList(
            v81,
            0,
            &v229,
            (__int64)&v244,
            &v232,
            SourceString,
            &ProcessHandle,
            (__int64)v329,
            (__int64)v367,
            (__int64)v369,
            &v279,
            &v281,
            (__int64)v311,
            &v228,
            (__int64)v349,
            (__int64)v345,
            v319,
            (__int64)&v371,
            &v178);
    InformationProcess = v28;
    if ( v28 < 0 )
    {
LABEL_404:
      v95 = (unsigned int)v28;
      goto LABEL_401;
    }
    if ( (*v81 & 0x100) != 0 )
    {
      v206 = 1;
      if ( v232 )
      {
LABEL_338:
        v95 = 3221225485LL;
LABEL_401:
        BaseSetLastNTError(v95);
        goto LABEL_403;
      }
    }
    v82 = v236;
    if ( (*v81 & 0x80000) != 0 )
      v82 = 1;
    v236 = v82;
    if ( (v229 & 4) != 0 )
      v200 |= 0x400u;
  }
LABEL_37:
  if ( (v181 & 0x800) == 0 )
  {
    v25 = -1LL;
    if ( ProcessHandle )
      v25 = (__int64)ProcessHandle;
    if ( IsProcessInJob((HANDLE)v25, 0LL, Result) && Result[0] )
      v181 = v181 & 0xFFFFE7FF | 0x800;
  }
  if ( (WORD6(v333) & 0x100) != 0 && (WORD6(v333) & 0x600) != 0 )
    HIDWORD(v333) &= ~0x100u;
  if ( !lpFileName )
    goto LABEL_51;
  Heap = RtlAllocateHeap(ProcessHeap, 0, 0x206uLL);
  v233 = Heap;
  if ( !Heap )
    goto LABEL_400;
  FullPathNameW = GetFullPathNameW(lpFileName, 0x103u, (LPWSTR)Heap, &FilePart);
  if ( FullPathNameW >= 0x104 )
  {
    RtlSetLastWin32Error(0x10Bu);
    goto LABEL_403;
  }
  if ( !FullPathNameW )
  {
LABEL_403:
    v177 = 0;
    goto LABEL_621;
  }
  lpFileName = (LPCWSTR)v233;
LABEL_51:
  v28 = BaseFormatObjectAttributes(v356, v282, 0LL, &v328);
  InformationProcess = v28;
  if ( v28 < 0 )
    goto LABEL_404;
  v28 = BaseFormatObjectAttributes(v357, v276, 0LL, &v327);
  InformationProcess = v28;
  if ( v28 < 0 )
    goto LABEL_404;
  v292 = v178;
  v321 = *(_QWORD *)&SourceString[7];
  v322 = pszSrc;
  v269 = v221;
  v315 = SourceEnvironment;
  while ( 1 )
  {
    v178 = v292;
    if ( !a6 || (v248 = 1, SourceString[0]) )
      v248 = 0;
    v29 = v248;
    v291 = v248;
    *(_QWORD *)Result = v269;
    v221 = v269;
    SourceEnvironment = v315;
    if ( !v203 || *(_DWORD *)(v203 + 32) == 1 )
    {
      if ( token )
      {
        *(_QWORD *)&SourceString[7] = v321;
        pszSrc = v322;
        *(_QWORD *)Result = token;
        v221 = (_OBJECT_ATTRIBUTES *)token;
      }
    }
    else
    {
      *(_QWORD *)Result = *(_QWORD *)(v203 + 16);
      v221 = *(_OBJECT_ATTRIBUTES **)Result;
    }
    if ( lpBuffer )
    {
      RtlFreeHeap(ProcessHeap, 0, lpBuffer);
      lpBuffer = 0LL;
    }
    if ( P )
    {
      RtlFreeHeap(ProcessHeap, 0, P);
      P = 0LL;
    }
    RtlFreeUnicodeString(&UnicodeString);
    if ( pszDest )
    {
      RtlFreeHeap(ProcessHeap, 0, pszDest);
      pszDest = 0LL;
    }
    if ( v219 )
    {
      NtClose(v219);
      v219 = 0LL;
    }
    if ( v241 )
    {
      NtClose(v241);
      v241 = 0LL;
    }
    if ( v227 )
    {
      RtlDestroyEnvironment(v227);
      v227 = 0LL;
    }
    v31 = v208;
    if ( v208 )
    {
      if ( v271 )
      {
        BasepReleaseAppXContext();
        v31 = v208;
      }
      v271 = v31;
      v208 = 0LL;
    }
    if ( SectionHandle )
    {
      NtClose(SectionHandle);
      SectionHandle = 0LL;
    }
    if ( ThreadHandle )
    {
      if ( ThreadDebugObject )
        NtRemoveProcessDebug(Handle, ThreadDebugObject);
      NtTerminateProcess(Handle, -1073741267);
      NtWaitForSingleObject(Handle, 0, 0LL);
      NtClose(ThreadHandle);
      ThreadHandle = 0LL;
    }
    v32 = Handle;
    if ( Handle )
    {
      NtClose(Handle);
      Handle = 0LL;
    }
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v32, v30) )
    {
      BasepFreeAppCompatData(Buffer, v255, v240);
      Buffer = 0LL;
      LODWORD(NumberOfBytesToWrite) = 0;
      v255 = 0LL;
      HIDWORD(v228) = 0;
      v240 = 0LL;
      v222 = 0;
    }
    if ( !v201 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v34, v33) )
    {
      BasepReleaseSxsCreateProcessUtilityStruct(v353);
      memset_0(v353, 0, 0x58uLL);
    }
    if ( CaptureBuffer )
    {
      CsrFreeCaptureBuffer(CaptureBuffer);
      CaptureBuffer = 0LL;
    }
    BasepFreeBnoIsolationParameter((__int64)v311);
    v35 = 0;
    v211 = 0;
    v36 = 0;
    SourceString[2] = 0;
    HIDWORD(v246) = 1;
    if ( !*(_QWORD *)&SourceString[7] )
    {
      lpBuffer = (LPWSTR)RtlAllocateHeap(HeapHandle, 0, 0x208uLL);
      if ( !lpBuffer )
      {
LABEL_413:
        v83 = 3221225495LL;
        goto LABEL_267;
      }
      LastErrorValue = 0;
      v289 = 0;
      v76 = pszSrc;
      *(_QWORD *)&SourceString[7] = pszSrc;
      v220 = pszSrc;
      v77 = pszSrc;
      v266 = pszSrc;
      if ( *pszSrc == 34 )
      {
        v78 = 0;
        SourceString[1] = 0;
        v77 = pszSrc + 1;
        v266 = pszSrc + 1;
        *(_QWORD *)&SourceString[7] = pszSrc + 1;
        while ( 1 )
        {
          if ( !*v77 )
            goto LABEL_234;
          if ( *v77 == 34 )
            break;
          v266 = ++v77;
          v220 = v77;
        }
        v220 = v77;
        HIDWORD(v246) = 0;
        goto LABEL_234;
      }
      v78 = 1;
      SourceString[1] = 1;
      while ( 1 )
      {
        *(_QWORD *)&SourceString[7] = v76;
        while ( *v77 )
        {
          if ( *v77 == 32 || *v77 == 9 )
          {
            v220 = v77;
            break;
          }
          v266 = ++v77;
          v220 = v77;
        }
LABEL_234:
        *(_WORD *)&SourceString[3] = *v220;
        *v220 = 0;
        if ( SearchPathA )
        {
          RtlReleasePath(SearchPathA);
          SearchPathA = 0LL;
        }
        ExePath = RtlGetExePath(*(PCWSTR *)&SourceString[7], &SearchPathA);
        InformationProcess = ExePath;
        if ( ExePath < 0 )
          goto LABEL_415;
        v79 = SearchPathW(SearchPathA, *(LPCWSTR *)&SourceString[7], L".exe", 0x104u, lpBuffer, 0LL);
        ReturnLength = v79;
        if ( v79 )
        {
          if ( v79 >= 0x104 )
          {
            v110 = 3221225734LL;
          }
          else
          {
            FileAttributesW = GetFileAttributesW(lpBuffer);
            if ( FileAttributesW == -1 )
              goto LABEL_392;
            if ( (FileAttributesW & 0x10) == 0 )
            {
              *v220 = *(_WORD *)&SourceString[3];
              *(_QWORD *)&SourceString[7] = lpBuffer;
              v37 = pszSrc;
              v29 = v291;
              goto LABEL_87;
            }
            v110 = 3221225658LL;
          }
          BaseSetLastNTError(v110);
        }
LABEL_392:
        if ( !LastErrorValue )
        {
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
          v289 = LastErrorValue;
          v36 = SourceString[2];
          v77 = v266;
          v78 = SourceString[1];
          *(_QWORD *)Result = v221;
        }
        *v220 = *(_WORD *)&SourceString[3];
        if ( !*v77 || !v78 )
        {
          v111 = LastErrorValue;
          goto LABEL_421;
        }
        v266 = ++v77;
        v220 = v77;
        v35 = 1;
        v211 = 1;
        HIDWORD(v246) = 0;
        v76 = pszSrc;
      }
    }
    v37 = pszSrc;
    if ( !pszSrc || !*pszSrc )
    {
      v36 = 1;
      SourceString[2] = 1;
      v37 = *(STRSAFE_LPCWSTR *)&SourceString[7];
      pszSrc = *(STRSAFE_LPCWSTR *)&SourceString[7];
    }
LABEL_87:
    if ( v35 || v36 )
    {
      v99 = -1LL;
      do
        ++v99;
      while ( v37[v99] );
      v100 = 2 * v99 + 6;
      v38 = HeapHandle;
      v101 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v100);
      pszDest = v101;
      if ( v101 )
      {
        StringCbCopyW(v101, v100, L"\"");
        if ( v35 )
        {
          *(_WORD *)&SourceString[3] = *v220;
          *v220 = 0;
        }
        v102 = pszDest;
        StringCbCatW(pszDest, v100, pszSrc);
        StringCbCatW(v102, v100, L"\"");
        if ( v35 )
        {
          v109 = v220;
          *v220 = *(_WORD *)&SourceString[3];
          StringCbCatW(v102, v100, v109);
        }
        pszSrc = pszDest;
      }
    }
    else
    {
      v38 = HeapHandle;
    }
    if ( !RtlDosPathNameToNtPathName_U(*(PCWSTR *)&SourceString[7], &UnicodeString, 0LL, 0LL) )
    {
      v111 = 3;
      goto LABEL_421;
    }
    ExePath = RtlInitUnicodeStringEx(&DestinationString, *(PCWSTR *)&SourceString[7]);
    v40 = ExePath;
    InformationProcess = ExePath;
    if ( ExePath < 0 )
      goto LABEL_415;
    v41 = RtlDetermineDosPathNameType_U(*(PCWSTR *)&SourceString[7]);
    PathType = v41;
    if ( (unsigned int)(v41 - 1) > 1 && (unsigned int)(v41 - 6) > 1
      || !(unsigned int)BasepAdjustApplicationPath(&DestinationString.Length) )
    {
      *(_QWORD *)&DynamicString.Length = 0LL;
      DynamicString.Buffer = 0LL;
      ExePath = RtlGetFullPathName_UstrEx(&DestinationString, 0LL, &DynamicString, 0LL, 0LL, 0LL, &PathType, 0LL);
      v40 = ExePath;
      InformationProcess = ExePath;
      if ( ExePath < 0 )
        goto LABEL_415;
      DestinationString = DynamicString;
      P = (PVOID)_mm_srli_si128((__m128i)DynamicString, 8).m128i_u64[0];
      DynamicString.Buffer = 0LL;
    }
    if ( (v228 & 3) == 3 )
    {
      v83 = 3221225485LL;
      goto LABEL_267;
    }
    v44 = v268;
    if ( (v268->BitField & 0x10) != 0 && !v203 )
    {
      v238[0] = 720897;
      v97 = AppModelPolicy_GetPolicy_Internal((void *)0xFFFFFFFFFFFFFFFALL, 11, v238, &v323, &v347) | 0x10000000;
      v98 = v238[0];
      if ( v97 >= 0 )
      {
        if ( v238[0] != 720896 )
          goto LABEL_361;
        if ( (v323.Flags & 0x24) == 0x24 )
          v98 = 720898;
        v238[0] = v98;
        v97 = 0;
      }
      if ( v97 < 0 )
        goto LABEL_362;
      if ( v98 == 720896 && (v228 & 6) == 0 )
      {
LABEL_432:
        if ( (unsigned __int8)IsCheckAppXPackageBreakawayPresent() )
        {
          v40 = CheckAppXPackageBreakaway(DestinationString.Buffer, &v223);
          InformationProcess = v40;
          if ( v40 < 0 )
            v223 = 0;
        }
        else
        {
          v40 = -1073741823;
          InformationProcess = -1073741823;
        }
        goto LABEL_362;
      }
LABEL_361:
      if ( v98 == 720898 && (v228 & 5) == 1 )
        goto LABEL_432;
LABEL_362:
      if ( v40 < 0 )
        goto LABEL_266;
      v262 = 2424832;
      if ( (int)AppModelPolicy_GetPolicy_Internal((void *)0xFFFFFFFFFFFFFFFALL, 37, &v262, &v343, &v348) < 0 )
      {
        v40 = -1073741823;
        InformationProcess = -1073741823;
      }
      else if ( v262 == 2424833 )
      {
        v263 = 1;
      }
      if ( v40 < 0 )
        goto LABEL_266;
      v44 = v268;
    }
    if ( !v223 && (v244.Length || (v44->BitField & 0x10) != 0 && !v263) )
    {
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v43, v42) )
      {
        ThreadObjectAttributes = (POBJECT_ATTRIBUTES)&v227;
        ProcessObjectAttributes = (POBJECT_ATTRIBUTES)&v208;
        ExePath = BasepAppXExtension(*(_QWORD *)Result, &v244, v232, SourceEnvironment);
      }
      else
      {
        ExePath = -1073741823;
      }
      InformationProcess = ExePath;
      if ( ExePath < 0 )
      {
        v208 = 0LL;
        v227 = 0LL;
LABEL_415:
        v83 = (unsigned int)ExePath;
        goto LABEL_267;
      }
      v86 = SourceEnvironment;
      if ( v227 )
        v86 = v227;
      SourceEnvironment = v86;
      if ( v208 )
      {
        RtlInitUnicodeString(&v244, *(PCWSTR *)(v208 + 24));
        v87 = v208;
        v88 = v232;
        if ( *(_QWORD *)v208 )
          v88 = *(_QWORD *)v208;
        v232 = v88;
        if ( *(_QWORD *)(v208 + 16) && !v203 )
        {
          if ( v233 )
          {
            RtlFreeHeap(v38, 0, v233);
            v233 = 0LL;
            v87 = v208;
          }
          lpFileName = *(LPCWSTR *)(v87 + 16);
        }
      }
      else
      {
        *(_QWORD *)&v244.Length = 0LL;
        v244.Buffer = 0LL;
      }
    }
    if ( v236 )
    {
      if ( v232 || (NtCurrentPeb()->BitField & 0x20) != 0 )
      {
        v83 = 3221225659LL;
        goto LABEL_267;
      }
      v45 = v221;
    }
    else
    {
      v45 = *(_OBJECT_ATTRIBUTES **)Result;
    }
    ExePath = GetEmbeddedImageMitigationPolicy(v349, v367, &v279, &v288);
    InformationProcess = ExePath;
    if ( v288 )
    {
      if ( ExePath < 0 )
        goto LABEL_415;
      v409 = 131088LL;
      v410 = 24LL;
      v412 = 0LL;
      v411 = v367;
      v112 = 1LL;
      v264 = 1;
      if ( HIDWORD(v279) )
      {
        v413 = 131094LL;
        v414 = 8LL;
        v416 = 0LL;
        v415 = &v279;
        v112 = 2LL;
        v264 = 2;
      }
      BasepAddToOrUpdateAttributesList(v408, v112, &v371, &v178);
    }
    if ( v232 )
    {
      LowBox = BasepCreateLowBox(v45);
      InformationProcess = LowBox;
      if ( LowBox < 0
        || ((v293[0] = 0LL, !(unsigned __int8)IsBasepProcessInvalidImagePresent(v91, v90))
          ? (LowBox = 0)
          : (LowBox = BasepAppContainerEnvironmentExtension(*(_QWORD *)v232, SourceEnvironment, v293)),
            InformationProcess = LowBox,
            LowBox < 0) )
      {
        v241 = 0LL;
LABEL_449:
        BaseSetLastNTError((unsigned int)LowBox);
LABEL_451:
        v177 = 0;
        goto LABEL_269;
      }
      if ( v241 )
        v45 = (_OBJECT_ATTRIBUTES *)v241;
      v221 = v45;
      v92 = (WCHAR *)v293[0];
      if ( v293[0] )
      {
        if ( v227 )
        {
          RtlDestroyEnvironment(v227);
          v92 = (WCHAR *)v293[0];
        }
        v227 = v92;
        SourceEnvironment = v92;
      }
    }
    if ( v236 )
    {
      if ( *((_QWORD *)&v312 + 1) )
      {
        LowBox = -1073741811;
      }
      else
      {
        if ( !(_BYTE)v313 )
        {
          InformationProcess = 0;
          goto LABEL_104;
        }
        if ( !v311[1] )
        {
          LowBox = -1073741811;
          InformationProcess = -1073741811;
          goto LABEL_449;
        }
        LowBox = BasepCreateBnoIsolationObjectDirectories(v45);
      }
      InformationProcess = LowBox;
      if ( LowBox < 0 )
        goto LABEL_449;
    }
LABEL_104:
    if ( lpFileName )
    {
      v46 = GetFileAttributesW(lpFileName);
      if ( v46 == -1 || (v46 & 0x10) == 0 )
      {
        RtlSetLastWin32Error(0x10Bu);
        goto LABEL_451;
      }
    }
    if ( v45 )
    {
      v371.Attributes[v178].Attribute = 393218LL;
      v371.Attributes[v178].Size = 8LL;
      v371.Attributes[v178].ReturnLength = 0LL;
      *(&v371.Attributes[0].Value + 4 * v178++) = (ULONG_PTR)v45;
    }
    v47 = v208;
    if ( v208 && (*(_BYTE *)(v208 + 80) & 1) != 0 )
    {
      v371.Attributes[v178].Attribute = 393233LL;
      v371.Attributes[v178].Size = 1LL;
      v371.Attributes[v178].ReturnLength = 0LL;
      *(&v371.Attributes[0].Value + 4 * v178++) = 129LL;
      v200 |= 0x40u;
      v47 = v208;
    }
    if ( a6 )
      v200 |= 4u;
    else
      v200 &= ~4u;
    memset_0(&v300, 0, sizeof(v300));
    v300.Size = 88LL;
    v48 = v201;
    if ( !v201 )
    {
      if ( !v29 && (WORD6(v333) & 0x100) == 0 && !ProcessHandle && (v181 & 0x8000018) == 0 )
      {
        v231 = 3;
        v230 = v230 & 0xFFFFFFE0 | 1;
        v371.Attributes[v178].Attribute = 131082LL;
        v371.Attributes[v178].Size = 8LL;
        v371.Attributes[v178].ReturnLength = 0LL;
        *(&v371.Attributes[0].Value + 4 * v178++) = (ULONG_PTR)&v230;
        v48 = v201;
        v47 = v208;
      }
      if ( !v48 && !v29 && (WORD6(v333) & 0x100) != 0 && ProcessHandle )
      {
        v231 = 3;
        v230 = v230 & 0xFFFFFFE0 | 2;
        v371.Attributes[v178].Attribute = 131082LL;
        v371.Attributes[v178].Size = 8LL;
        v371.Attributes[v178].ReturnLength = 0LL;
        *(&v371.Attributes[0].Value + 4 * v178++) = (ULONG_PTR)&v230;
        v47 = v208;
      }
    }
    if ( (v181 & 3) == 0 || v268->ReadImageFileExecOptions )
    {
      if ( v185 )
      {
        v185 = 0;
        *(_BYTE *)&v300.InitState.1 |= 4u;
      }
    }
    else
    {
      *(_BYTE *)&v300.InitState.1 |= 0xCu;
    }
    *(_BYTE *)&v300.InitState.1 |= 1u;
    *((_WORD *)&v300.InitState.1 + 1) = 0x2000;
    v300.InitState.AdditionalFileAccess = 129;
    if ( !(_QWORD)v331 )
      *(_QWORD *)&v331 = v268->ProcessParameters->DesktopInfo.Buffer;
    if ( !v47 || (v93 = *(_WORD **)(v47 + 24)) == 0LL || !*v93 || (*(_BYTE *)(v47 + 80) & 4) != 0 )
      *(_BYTE *)&v300.InitState.1 |= 2u;
    RtlWow64GetProcessMachines((HANDLE)0xFFFFFFFFFFFFFFFFLL, &ProcessMachine, &NativeMachine);
    if ( NativeMachine != 0xAA64
      || !(unsigned __int8)IsBasepProcessInvalidImagePresent(v50, v49)
      || (unsigned int)BasepQueryModuleChpeSettings(
                         &v358,
                         32LL,
                         DestinationString.Buffer,
                         &v325,
                         SourceEnvironment,
                         &v244,
                         &v240,
                         &v222,
                         &v255,
                         (char *)&v228 + 4) )
    {
      v358 = 0LL;
      v359 = 0x80000000;
      v360 = 0;
      v361 = 0;
      v362 = 0;
      v363 = 2;
      v364 = 84;
      v365 &= ~1u;
      v366 = 0LL;
    }
    if ( v208 )
      v51 = *(const WCHAR **)(v208 + 88);
    else
      v51 = 0LL;
    if ( v208 )
      v52 = *(const WCHAR **)(v208 + 8);
    else
      v52 = 0LL;
    v53 = BasepCreateProcessParameters(
            *(PCWSTR *)&SourceString[7],
            (__int128 *)&DestinationString,
            lpFileName,
            pszSrc,
            v52,
            v51,
            v244.Length != 0,
            (__int64)SourceEnvironment,
            (__int64)&Buf1,
            v181,
            v248,
            v200 | (v223 != 0 ? 0x10000 : 0),
            (__int64)v329,
            (__int64)ProcessHandle);
    v324 = v53;
    if ( !v53 )
      goto LABEL_268;
    if ( v208 && (*(_BYTE *)(v208 + 80) & 2) != 0 )
      v53->Flags |= 0x8000000u;
    if ( v203 && !lpFileName )
    {
      Length = v53->CurrentDirectory.DosPath.Length;
      v114 = RtlAllocateHeap(HeapHandle, 0, Length + 2);
      v233 = v114;
      if ( !v114 )
        goto LABEL_413;
      v115 = (const WCHAR *)v114;
      StringCbCopyW((STRSAFE_LPWSTR)v114, Length + 2, v53->CurrentDirectory.DosPath.Buffer);
      lpFileName = v115;
    }
    v371.Attributes[v178].Attribute = 393242LL;
    v371.Attributes[v178].Size = 1LL;
    v371.Attributes[v178].ReturnLength = 0LL;
    v54 = QueryChpeConfiguration(&UnicodeString, (v364 >> 6) & 1);
    *(&v371.Attributes[0].Value + 4 * v178++) = v54;
    v371.Attributes[0].Value = (ULONG_PTR)UnicodeString.Buffer;
    v371.Attributes[0].Size = UnicodeString.Length;
    v371.TotalLength = 32LL * v178 + 8;
    if ( v203 && *(_DWORD *)(v203 + 32) != 1 )
    {
      if ( NtCurrentTeb()->IsImpersonating )
      {
        IsProcessAllowed = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
        if ( IsProcessAllowed < 0 )
          goto LABEL_476;
      }
      if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v203 + 16)) )
      {
        v116 = TokenHandle;
        if ( TokenHandle )
LABEL_474:
          NtClose(v116);
LABEL_478:
        v177 = 0;
        goto LABEL_269;
      }
      v247 = 1;
      v53 = v324;
      v45 = v221;
    }
    v40 = NtCreateUserProcess(&Handle, &ThreadHandle, 0x2000000u, 0x2000000u, v328, v327, v200, 1u, v53, &v300, &v371);
    InformationProcess = v40;
    if ( v247 == 1 )
    {
      v247 = 0;
      if ( TokenHandle )
      {
        v117 = ImpersonateLoggedOnUser(TokenHandle);
        v116 = TokenHandle;
        if ( !v117 )
          goto LABEL_474;
        NtClose(TokenHandle);
      }
      else
      {
        RevertToSelf();
      }
    }
    RtlDestroyProcessParameters(v53);
    if ( v40 >= 0 )
      break;
    Handle = 0LL;
    ThreadHandle = 0LL;
    if ( v300.State == PsCreateInitialState )
      goto LABEL_485;
    if ( v300.State != PsCreateFailOnFileOpen )
    {
      v103 = (unsigned int)(v300.State - 2);
      if ( v300.State != PsCreateFailOnSectionCreate )
      {
        if ( v300.State == PsCreateFailExeFormat )
          goto LABEL_504;
        v56 = (unsigned int)(v300.State - 4);
        if ( v300.State == PsCreateFailMachineMismatch )
        {
          if ( NativeMachine != 0xAA64 )
          {
            Response = 6;
            Parameters = (unsigned __int64)&UnicodeString;
            NtRaiseHardError(1073741859, 1u, 1u, &Parameters, 1u, &Response);
          }
          v122 = 193;
          if ( v268->ImageSubsystemMajorVersion > 3 )
            v122 = 216;
          goto LABEL_503;
        }
        if ( v300.State != PsCreateFailExeName )
          break;
        FileHandle = v300.FailSection.FileHandle;
        ProcessHeap = HeapHandle;
        if ( !v254 )
        {
          v254 = RtlAllocateHeap(HeapHandle, 0, 0x20AuLL);
          if ( !v254 )
          {
            NtClose(FileHandle);
            RtlSetLastWin32Error(8u);
            v177 = 0;
            goto LABEL_621;
          }
        }
        v119 = (const WCHAR *)v254;
        v120 = LdrQueryImageFileKeyOption(FileHandle, L"Debugger", 1u, v254, 0x208u, &ReturnedLength);
        InformationProcess = v120;
        NtClose(FileHandle);
        if ( v120 >= 0 && ReturnedLength >= 2 && *v119 )
        {
          *((_WORD *)v119 + 260) = 0;
          if ( !(unsigned int)BuildSubSysCommandLine(3, v119, v121, pszSrc, &v299) )
            goto LABEL_403;
          pszSrc = v299.Buffer;
          *(_QWORD *)&SourceString[7] = 0LL;
        }
        else
        {
          RtlFreeHeap(ProcessHeap, 0, v254);
          v254 = 0LL;
          v185 = 1;
        }
        goto LABEL_391;
      }
      v219 = v300.FailSection.FileHandle;
      if ( v40 == -1073741790 )
      {
        RtlSetLastWin32Error(5u);
        v177 = 0;
        ProcessHeap = HeapHandle;
        goto LABEL_621;
      }
      if ( v182 )
      {
LABEL_485:
        v96 = (unsigned int)v40;
        goto LABEL_353;
      }
      if ( v40 == -1073741521 && UnicodeString.Length >= 8u )
      {
        v104 = &UnicodeString.Buffer[(unsigned __int64)UnicodeString.Length >> 1];
        if ( !_wcsnicmp(v104 - 4, L".bat", 4uLL) || !_wcsnicmp(v104 - 4, L".cmd", 4uLL) )
        {
          v188 = 1;
          v105 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20EuLL);
          v106 = v105;
          v272 = v105;
          if ( !v105 )
          {
            v96 = 3221225495LL;
            goto LABEL_353;
          }
          EnvironmentVariableW = GetEnvironmentVariableW(L"ComSpec", v105, 0x104u);
          if ( EnvironmentVariableW >= 0x104 )
          {
            v96 = 3221225487LL;
            goto LABEL_353;
          }
          if ( !EnvironmentVariableW )
          {
            if ( GetEnvironmentVariableW(L"SystemRoot", v106, 0xF3u) - 1 > 0xF1 )
            {
              v96 = 3221225731LL;
              goto LABEL_353;
            }
            RtlStringCchCatW(v106, 260LL, (char *)L"\\system32\\cmd.exe");
          }
          RtlStringCchCatW(v106, 263LL, (char *)L" /c");
          if ( !(unsigned int)BuildSubSysCommandLine(SHIDWORD(v246), v106, v108, pszSrc, &v299) )
            goto LABEL_478;
          pszSrc = v299.Buffer;
          *(_QWORD *)&SourceString[7] = 0LL;
          goto LABEL_389;
        }
      }
      if ( (v181 & 0x2000000) != 0 )
      {
LABEL_526:
        if ( v40 == -1073741519 )
        {
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v103, v55) )
          {
            p_Buf1 = 0LL;
            AttributeList = v270;
            CreateInfo = (PPS_CREATE_INFO)v301;
            ProcessParameters = (PVOID)lpFileName;
            *(_QWORD *)ThreadFlags = SourceEnvironment;
            ProcessFlags[0] = v181;
            LODWORD(ThreadObjectAttributes) = a6;
            ProcessObjectAttributes = v276;
            ProcessInternalW = NtVdm64CreateProcessInternalW(v45, *(_QWORD *)&SourceString[7], pszSrc, v282);
          }
          else
          {
            ProcessInternalW = 0;
          }
          v177 = ProcessInternalW;
          if ( !ProcessInternalW
            && NtCurrentTeb()->LastErrorValue == 216
            && (unsigned __int8)((__int64 (*)(void))IsBasepProcessInvalidImagePresent)() )
          {
            RaiseInvalid16BitExeError(&UnicodeString);
          }
          goto LABEL_269;
        }
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v103, v55) )
        {
          v176 = &v235;
          *(_QWORD *)v175 = &v285;
          v174 = (__int64)&v201;
          v173 = (__int64)&v199;
          v172 = (__int64)v306;
          v171 = (__int64)v308;
          v170 = (__int64)&v299;
          p_NumberOfBytesToWrite = (__int64)&v217;
          p_Buffer = (__int64)ApiMessage;
          p_Buf1 = (__int64)&Buf1;
          AttributeList = (PPS_ATTRIBUTE_LIST)&SourceEnvironment;
          CreateInfo = (PPS_CREATE_INFO)&v186;
          ProcessParameters = &UnicodeString;
          *(_QWORD *)ThreadFlags = &a6;
          *(_QWORD *)ProcessFlags = &v181;
          ThreadObjectAttributes = (POBJECT_ATTRIBUTES)lpFileName;
          ProcessObjectAttributes = (POBJECT_ATTRIBUTES)&pszSrc;
          v125 = BasepProcessInvalidImage((unsigned int)v40, v45, DestinationString.Buffer, &SourceString[7]);
        }
        else
        {
          v125 = 0;
        }
        v177 = v125;
        if ( !v125 )
          goto LABEL_269;
        if ( v235 )
          goto LABEL_223;
LABEL_389:
        v182 = 1;
LABEL_390:
        ProcessHeap = HeapHandle;
        goto LABEL_391;
      }
      v123 = 1;
      v212 = 1;
      if ( v40 != -1073741541 )
      {
        if ( v40 == -1073741521 )
        {
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v103, v55)
            && (unsigned int)BaseIsDosApplication(&UnicodeString, 3221225775LL) )
          {
            goto LABEL_521;
          }
        }
        else if ( v40 > -1073741521 && (v40 <= -1073741519 || v40 == -1073741209) )
        {
          goto LABEL_521;
        }
        v123 = 0;
        v212 = 0;
      }
LABEL_521:
      if ( v123 )
      {
        IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(v103, v55)
                         ? BasepCheckWinSaferRestrictions(v45, *(_QWORD *)&SourceString[7], v219, &v244)
                         : 0;
        if ( IsProcessAllowed < 0 )
          goto LABEL_476;
      }
      goto LABEL_526;
    }
    if ( v203 || v40 != -1073741191 && v40 != -1073741790 || !(unsigned __int8)IsLoadAppExecutionAliasInfoExPresent() )
      goto LABEL_265;
    v126 = 0LL;
    AppExecutionAliasPath = 0;
    v237 = 0;
    if ( v40 != -1073741790 )
    {
      v128 = 0;
LABEL_551:
      v126 = DestinationString.Buffer;
      goto LABEL_552;
    }
    v128 = 1;
    if ( !(unsigned __int8)IsGetAppExecutionAliasPathPresent() )
      goto LABEL_551;
    v224 = 0;
    v129 = v269;
    AppExecutionAliasPath = (unsigned __int16)GetAppExecutionAliasPath(DestinationString.Buffer, v269, 0LL, &v224);
    if ( AppExecutionAliasPath == 122 )
    {
      v126 = RtlAllocateHeap(HeapHandle, 0, 2LL * v224);
      v295 = v126;
      if ( (unsigned __int16)GetAppExecutionAliasPath(DestinationString.Buffer, v129, v126, &v224) )
        AppExecutionAliasPath = (unsigned __int16)GetAppExecutionAliasPath(DestinationString.Buffer, v269, v126, &v224) | 0xC0070000;
      else
        AppExecutionAliasPath = (unsigned __int16)GetAppExecutionAliasPath(DestinationString.Buffer, v129, v126, &v224);
    }
    else if ( AppExecutionAliasPath )
    {
      AppExecutionAliasPath |= 0xC0070000;
    }
    v237 = AppExecutionAliasPath;
LABEL_552:
    if ( AppExecutionAliasPath >= 0 )
    {
      AppExecutionAliasPath = LoadAppExecutionAliasInfoEx(v126, v269, &v203);
      v237 = AppExecutionAliasPath;
    }
    if ( !v128 || AppExecutionAliasPath < 0 )
      goto LABEL_558;
    v130 = v203;
    if ( v203 )
    {
      AppExecutionAliasPath = ValidateAppXAliasFallback(DestinationString.Buffer);
      v237 = AppExecutionAliasPath;
LABEL_558:
      v130 = v203;
    }
    if ( AppExecutionAliasPath < 0 || !v130 )
    {
      if ( AppExecutionAliasPath == -1073267456 )
        v40 = -1073267456;
      InformationProcess = v40;
LABEL_265:
      if ( !RtlIsDosDeviceName_U(*(PCWSTR *)&SourceString[7]) )
      {
LABEL_266:
        v83 = (unsigned int)v40;
LABEL_267:
        BaseSetLastNTError(v83);
LABEL_268:
        v177 = 0;
        goto LABEL_269;
      }
      v111 = 1200;
LABEL_421:
      RtlSetLastWin32Error(v111);
      goto LABEL_268;
    }
    *(_QWORD *)&SourceString[7] = *(_QWORD *)(v130 + 8);
    v221 = *(_OBJECT_ATTRIBUTES **)(v130 + 16);
    if ( *(_DWORD *)(v130 + 32) == 1 )
    {
      v131 = -1LL;
      do
        ++v131;
      while ( *(_WORD *)(*(_QWORD *)(v130 + 24) + 2 * v131) );
      v132 = -1LL;
      do
        ++v132;
      while ( pszSrc[v132] );
      v133 = 2 * ((int)v132 + (int)v131) + 4;
      ProcessHeap = HeapHandle;
      v134 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v133);
      v135 = v134;
      v278 = v134;
      if ( v134 )
      {
        StringCbCopyW(v134, v133, *(STRSAFE_LPCWSTR *)(v203 + 24));
        StringCbCatW(v135, v133, L" ");
        StringCbCatW(v135, v133, pszSrc);
LABEL_572:
        pszSrc = v135;
      }
    }
    else
    {
      RtlInitUnicodeString(&v244, *(PCWSTR *)v130);
      v223 = 0;
      v136 = -1LL;
      do
        ++v136;
      while ( pszSrc[v136] );
      v137 = 2 * (int)v136 + 2;
      ProcessHeap = HeapHandle;
      v138 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v137);
      v135 = v138;
      v278 = v138;
      if ( v138 )
      {
        StringCbCopyExW(
          v138,
          v137,
          pszSrc,
          v139,
          (size_t *)&ProcessObjectAttributes->Length,
          (DWORD)ThreadObjectAttributes);
        goto LABEL_572;
      }
    }
LABEL_391:
    ThreadDebugObject = DebugObject;
  }
  SectionHandle = v300.SuccessState.SectionHandle;
  v219 = v300.SuccessState.FileHandle;
  if ( (unsigned int)(v338 - 2) > 1 )
  {
    v122 = 129;
    goto LABEL_503;
  }
  if ( v340 >= 3u && (v340 != 3 || v339 >= 0xAu) )
  {
    v56 = MEMORY[0x7FFE026C];
    if ( (unsigned int)v340 <= MEMORY[0x7FFE026C]
      && (v340 != MEMORY[0x7FFE026C] || (unsigned int)v339 <= MEMORY[0x7FFE0270]) )
    {
      v57 = 1;
      goto LABEL_142;
    }
LABEL_504:
    v122 = 193;
LABEL_503:
    RtlSetLastWin32Error(v122);
    goto LABEL_478;
  }
  v57 = 0;
LABEL_142:
  if ( !v57 )
    goto LABEL_504;
  if ( (*(_BYTE *)&v300.InitState.1 & 8) != 0 )
  {
    ManifestAddress = v300.SuccessState.ManifestAddress;
    ManifestSize = v300.SuccessState.ManifestSize;
  }
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v56, v339) )
    v60 = BasepCheckWebBladeHashes(v219);
  else
    v60 = 0;
  if ( v60 == -1073741790 )
  {
    v122 = 1277;
    goto LABEL_503;
  }
  if ( v60 < 0 )
  {
    v122 = 1278;
    goto LABEL_503;
  }
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v59, v58) )
    IsProcessAllowed = BasepIsProcessAllowed(*(_QWORD *)&SourceString[7]);
  else
    IsProcessAllowed = 0;
  InformationProcess = IsProcessAllowed;
  if ( IsProcessAllowed < 0 )
    goto LABEL_476;
  if ( !v186 && (v181 & 0x800) != 0 )
    v181 &= ~0x800u;
  if ( v201 )
  {
    v235 = Handle;
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v62, v61) )
      updated = BaseUpdateVDMEntry(1LL, &v235, v217, v201);
    else
      updated = 0;
    v177 = updated;
    if ( updated )
    {
      v199 |= 2u;
      goto LABEL_156;
    }
    v235 = 0LL;
LABEL_269:
    ProcessHeap = HeapHandle;
    goto LABEL_621;
  }
LABEL_156:
  PebAddressNative = v300.SuccessState.PebAddressNative;
  if ( !v182 && (v181 & 0x2000000) == 0 )
  {
    IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(v62, v61)
                     ? BasepCheckWinSaferRestrictions(v45, *(_QWORD *)&SourceString[7], v219, &v244)
                     : 0;
    if ( IsProcessAllowed < 0 )
      goto LABEL_476;
  }
  memset_0(&v393, 0, 0x1C8uLL);
  v64 = v342;
  v65 = (unsigned int)v342 - 332;
  if ( v342 == 332 )
  {
    if ( (*(_BYTE *)&v300.InitState.1 & 2) != 0 )
    {
      v66 = MEMORY[0x7FFE026A];
      goto LABEL_166;
    }
LABEL_341:
    v183 = 10;
    goto LABEL_167;
  }
  v65 = (unsigned int)v342 - 452;
  if ( v342 == 452 )
  {
    v183 = 5;
    goto LABEL_167;
  }
  v65 = (unsigned int)v342 - 14948;
  if ( v342 == 14948 )
    goto LABEL_341;
  v65 = (unsigned int)v342 - 34404;
  if ( v342 == 34404 )
  {
    v66 = 9;
    goto LABEL_166;
  }
  if ( v342 == 43620 )
  {
    v183 = 12;
  }
  else
  {
    DbgPrint_0("Kernel32: No mapping for ImageInformation.Machine == %04x\n", v342);
    v66 = -1;
LABEL_166:
    v183 = v66;
  }
LABEL_167:
  if ( (v181 & 0x400000) != 0 )
    goto LABEL_221;
  if ( (*(_BYTE *)&v300.InitState.1 & 0x10) != 0 && v208 )
  {
    InformationProcess = NtQueryInformationProcess(Handle, ProcessProtectionInformation, ProcessInformation, 1u, 0LL);
    if ( InformationProcess < 0 )
    {
      InformationProcess = 0;
    }
    else if ( ProcessInformation[0] == -127 )
    {
      v187 = 1;
    }
  }
  v215 = 0;
  if ( ((*(_BYTE *)&v300.InitState.1 & 1) == 0 || v187) && (unsigned __int8)IsBasepProcessInvalidImagePresent(v65, v64) )
  {
    v173 = (__int64)&v245;
    v172 = (__int64)&v281;
    v171 = (__int64)&v215;
    v170 = (__int64)&v275;
    p_NumberOfBytesToWrite = (__int64)&v303;
    p_Buffer = (__int64)&v273;
    p_Buf1 = (__int64)&v228 + 4;
    AttributeList = (PPS_ATTRIBUTE_LIST)&v255;
    CreateInfo = (PPS_CREATE_INFO)&v222;
    ProcessParameters = &v240;
    *(_QWORD *)ThreadFlags = &v244;
    *(_QWORD *)ProcessFlags = SourceEnvironment;
    ThreadObjectAttributes = (POBJECT_ATTRIBUTES)DestinationString.Buffer;
    ProcessObjectAttributes = (POBJECT_ATTRIBUTES)Handle;
    BasepQueryAppCompat(v337, (LOBYTE(v300.InitState.InitFlags) >> 1) & 1, v183, v219);
  }
  if ( (*(_BYTE *)&v300.InitState.1 & 1) == 0 || (*(_BYTE *)&v300.InitState.1 & 0x10) != 0 )
  {
    LODWORD(v246) = v300.SuccessState.CurrentParameterFlags;
    CurrentParameterFlags = v300.SuccessState.CurrentParameterFlags;
    v401[0] = 0;
    v403 = 0LL;
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v65, v64) )
    {
      v67 = !v208 || (*(_BYTE *)(v208 + 80) & 4) != 0 ? 0LL : *(_QWORD *)(v208 + 16);
      v173 = (__int64)v353;
      v172 = (__int64)&v393;
      v171 = (__int64)&v246;
      LODWORD(v170) = ManifestSize;
      p_NumberOfBytesToWrite = ManifestAddress;
      p_Buffer = PebAddressNative;
      p_Buf1 = v67;
      LODWORD(AttributeList) = (v341 >> 9) & 1;
      LODWORD(CreateInfo) = HIDWORD(v228);
      ProcessParameters = v255;
      ThreadFlags[0] = v273;
      ProcessFlags[0] = (LOBYTE(v300.InitState.InitFlags) >> 2) & 1;
      ThreadObjectAttributes = v45;
      ProcessObjectAttributes = (POBJECT_ATTRIBUTES)SectionHandle;
      IsProcessAllowed = BasepConstructSxsCreateProcessMessage(&UnicodeString, &DestinationString, v219, Handle);
    }
    else
    {
      IsProcessAllowed = 0;
    }
    InformationProcess = IsProcessAllowed;
    if ( IsProcessAllowed < 0 )
      goto LABEL_476;
  }
  PebAddressWow64 = v300.SuccessState.PebAddressWow64;
  v405 = v300.SuccessState.PebAddressNative;
  v386 = (unsigned __int64)Handle;
  v387 = (unsigned __int64)ThreadHandle;
  v388 = _mm_loadu_si128(&v310);
  v407 = v183;
  v389 = v181 & 0xFFFFFFFC;
  if ( v338 == 2 || v186 )
  {
    v386 = (unsigned __int64)Handle | 2;
    ModuleHandleA = GetModuleHandleA(0LL);
    v85 = RtlImageNtHeader(ModuleHandleA);
    if ( v85 )
    {
      if ( v85->OptionalHeader.Subsystem == 2 )
        v386 |= 1uLL;
    }
  }
  if ( v45 )
  {
    IsProcessAllowed = NtQueryInformationToken(v45, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
    InformationProcess = IsProcessAllowed;
    if ( IsProcessAllowed < 0 )
      goto LABEL_476;
    if ( TokenInformation != NtCurrentPeb()->SessionId )
      v387 |= 1uLL;
    v45 = v221;
  }
  if ( (BYTE12(v333) & 0x40) != 0 )
    v386 |= 1uLL;
  if ( SBYTE12(v333) < 0 )
    v386 &= ~1uLL;
  if ( (HIDWORD(v333) & 0x10000) != 0 )
    v386 &= 0xFFFFFFFFFFFFFFFCuLL;
  v390 = v201;
  if ( v201 )
  {
    v141 = v217;
    if ( v217 )
    {
      ConsoleHost = 0LL;
    }
    else
    {
      ConsoleHost = BasepGetConsoleHost();
      v141 = v217;
    }
    v392 = ConsoleHost;
    v391 = v141;
  }
  if ( (*(_BYTE *)&v300.InitState.1 & 1) != 0 && (*(_BYTE *)&v300.InitState.1 & 0x10) == 0 )
    v387 |= 2uLL;
  IsProcessAllowed = 0;
  v274 = 0;
  CaptureBuffer = 0LL;
  if ( v393 && (v393 & 0x20) == 0 )
  {
    if ( (v393 & 0x40) != 0 )
    {
      MessageStrings[0] = (PUNICODE_STRING)v395;
      MessageStrings[1] = (PUNICODE_STRING)&v396;
      MessageStrings[2] = (PUNICODE_STRING)v399;
      MessageStrings[3] = (PUNICODE_STRING)v402;
      v68 = MessageStrings;
      v69 = 4;
    }
    else
    {
      v443[0] = v395;
      v443[1] = &v397;
      v443[2] = &v398;
      v443[3] = v399;
      v443[4] = v402;
      v68 = (PUNICODE_STRING *)v443;
      v69 = 5;
    }
    IsProcessAllowed = CsrCaptureMessageMultiUnicodeStringsInPlace(&CaptureBuffer, v69, v68);
    v274 = IsProcessAllowed;
  }
  InformationProcess = IsProcessAllowed;
  if ( IsProcessAllowed < 0 )
    goto LABEL_476;
  CsrClientCallServer(ApiMessage, CaptureBuffer, (CSR_API_NUMBER)0x1001D, 0x218u);
  v72 = (unsigned int)v385;
  if ( v385 < 0 )
  {
    BaseSetLastNTError((unsigned int)v385);
    ExitStatus = v385;
    goto LABEL_478;
  }
  if ( (*(_BYTE *)&v300.InitState.1 & 1) == 0 )
  {
    LODWORD(v246) = CurrentParameterFlags;
    if ( CurrentParameterFlags != v300.SuccessState.CurrentParameterFlags )
    {
      IsProcessAllowed = BasepUpdateProcessParametersField(Handle, &v246, 4uLL, v71, 8LL, 8, (__int64)&v300);
      InformationProcess = IsProcessAllowed;
      if ( IsProcessAllowed < 0 )
        goto LABEL_476;
    }
  }
  if ( !v188 && (v229 & 2) == 0 && !v232 )
  {
    HIDWORD(NumberOfBytesToWrite) |= 1u;
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v72, v70) )
    {
      AttributeList = 0LL;
      CreateInfo = 0LL;
      ProcessParameters = v45;
      ThreadFlags[0] = v275;
      *(_QWORD *)ProcessFlags = v402;
      ThreadObjectAttributes = (POBJECT_ATTRIBUTES)v400;
      ProcessObjectAttributes = v303;
      v73 = BaseCheckElevation(Handle, v219, DestinationString.Buffer, (char *)&NumberOfBytesToWrite + 4);
      InformationProcess = v73;
    }
    else
    {
      v73 = 0;
      InformationProcess = 0;
    }
    if ( v73 < 0 )
    {
      if ( v73 == -1073740756 && (v229 & 1) == 0 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v72, v70) )
        BaseWriteErrorElevationRequiredEvent();
      goto LABEL_477;
    }
  }
  if ( v404[0] && !v206 && !v203 && !token )
  {
    PackageActivationTokenForSxS = BasepGetPackageActivationTokenForSxS(v404, v269, &token);
    if ( PackageActivationTokenForSxS )
      goto LABEL_502;
    v72 = (unsigned __int64)token;
    if ( token )
    {
      packageFullNameLength = 128;
      PackageActivationTokenForSxS = GetPackageFullNameFromToken(token, &packageFullNameLength, packageFullName);
      if ( PackageActivationTokenForSxS )
        goto LABEL_502;
      RtlInitUnicodeString(&v244, packageFullName);
      goto LABEL_390;
    }
  }
  if ( (*(_BYTE *)&v300.InitState.1 & 1) != 0 )
  {
    if ( !v187 )
      goto LABEL_215;
    if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v72, v70) )
      goto LABEL_215;
    if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v72, v70) )
      goto LABEL_215;
    p_NumberOfBytesToWrite = (__int64)&NumberOfBytesToWrite;
    p_Buffer = (__int64)&Buffer;
    p_Buf1 = (__int64)&v222;
    AttributeList = (PPS_ATTRIBUTE_LIST)&v240;
    LODWORD(CreateInfo) = v245;
    ProcessParameters = (PVOID)v281;
    LOWORD(ThreadFlags[0]) = v215;
    *(_QWORD *)ProcessFlags = v337;
    ThreadObjectAttributes = (POBJECT_ATTRIBUTES)&v403;
    ProcessObjectAttributes = (POBJECT_ATTRIBUTES)v401;
    BasepGetAppCompatData(DestinationString.Buffer, v244.Buffer, (char *)&NumberOfBytesToWrite + 4, v400);
    if ( (unsigned int)BasepInitAppCompatData(Handle, Buffer, (unsigned int)NumberOfBytesToWrite) )
      goto LABEL_215;
    InformationProcess = -1073741790;
    v96 = 3221225506LL;
LABEL_353:
    BaseSetLastNTError(v96);
    goto LABEL_478;
  }
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v72, v70) )
  {
    p_NumberOfBytesToWrite = (__int64)&NumberOfBytesToWrite;
    p_Buffer = (__int64)&Buffer;
    p_Buf1 = (__int64)&v222;
    AttributeList = (PPS_ATTRIBUTE_LIST)&v240;
    LODWORD(CreateInfo) = v245;
    ProcessParameters = (PVOID)v281;
    LOWORD(ThreadFlags[0]) = v215;
    *(_QWORD *)ProcessFlags = v337;
    ThreadObjectAttributes = (POBJECT_ATTRIBUTES)&v403;
    ProcessObjectAttributes = (POBJECT_ATTRIBUTES)v401;
    BasepGetAppCompatData(DestinationString.Buffer, v244.Buffer, (char *)&NumberOfBytesToWrite + 4, v400);
  }
  if ( Buffer )
  {
    BaseAddress = 0LL;
    RegionSize[0] = (unsigned int)NumberOfBytesToWrite;
    IsProcessAllowed = NtAllocateVirtualMemory(Handle, &BaseAddress, 0LL, RegionSize, 0x1000u, 4u);
    InformationProcess = IsProcessAllowed;
    if ( IsProcessAllowed < 0 )
      goto LABEL_476;
    IsProcessAllowed = NtWriteVirtualMemory(Handle, BaseAddress, Buffer, (unsigned int)NumberOfBytesToWrite, 0LL);
    InformationProcess = IsProcessAllowed;
    if ( IsProcessAllowed < 0 )
      goto LABEL_476;
    IsProcessAllowed = NtWriteVirtualMemory(Handle, (PVOID)(PebAddressNative + 728), &BaseAddress, 8uLL, 0LL);
    InformationProcess = IsProcessAllowed;
    if ( IsProcessAllowed < 0 )
      goto LABEL_476;
    v72 = v300.SuccessState.PebAddressWow64;
    if ( v300.SuccessState.PebAddressWow64 )
    {
      v298 = (int)BaseAddress;
      IsProcessAllowed = NtWriteVirtualMemory(
                           Handle,
                           (PVOID)(v300.SuccessState.PebAddressWow64 + 488),
                           &v298,
                           4uLL,
                           0LL);
      InformationProcess = IsProcessAllowed;
    }
    if ( IsProcessAllowed < 0 )
    {
LABEL_476:
      v96 = (unsigned int)IsProcessAllowed;
      goto LABEL_353;
    }
  }
LABEL_215:
  if ( !v188 && (*(_BYTE *)&v300.InitState.1 & 1) == 0 )
  {
    IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(v72, v70)
                     ? BaseElevationPostProcessing(HIDWORD(NumberOfBytesToWrite), v183, Handle)
                     : 0;
    InformationProcess = IsProcessAllowed;
    if ( IsProcessAllowed < 0 )
      goto LABEL_475;
  }
  if ( !v208 )
    goto LABEL_221;
  IsProcessAllowed = BasepPostSuccessAppXExtension(Handle);
  InformationProcess = IsProcessAllowed;
  if ( IsProcessAllowed < 0 )
    goto LABEL_475;
  if ( *(_QWORD *)(v208 + 72) )
  {
    IsProcessAllowed = BasepUpdateProcessParametersField(
                         Handle,
                         (__int64 *)(v208 + 72),
                         8uLL,
                         v94,
                         1024LL,
                         664,
                         (__int64)&v300);
    InformationProcess = IsProcessAllowed;
  }
  if ( IsProcessAllowed < 0 )
  {
LABEL_475:
    ExitStatus = IsProcessAllowed;
    goto LABEL_476;
  }
  v256 = 0;
  if ( !v203 || (v144 = *(unsigned int *)(v203 + 32), (_DWORD)v144 == 1) )
  {
    if ( !token )
      goto LABEL_335;
    ThreadObjectAttributes = (POBJECT_ATTRIBUTES)&v256;
    ProcessObjectAttributes = v45;
    PackageActivationTokenForSxS = BasepFinishPackageActivationForSxS(Handle, ThreadHandle, lpFileName, pszSrc);
    if ( !PackageActivationTokenForSxS )
      goto LABEL_335;
LABEL_502:
    ExitStatus = -1073741823;
    v122 = PackageActivationTokenForSxS;
    goto LABEL_503;
  }
  v190 = 1;
  *(_QWORD *)ProcessFlags = &v256;
  ThreadObjectAttributes = v45;
  ProcessObjectAttributes = (POBJECT_ATTRIBUTES)pszSrc;
  IsProcessAllowed = CompleteAppExecutionAliasProcessCreationEx(Handle, ThreadHandle, v144, lpFileName);
  InformationProcess = IsProcessAllowed;
  if ( IsProcessAllowed < 0 )
    goto LABEL_475;
LABEL_335:
  if ( (v256 & 1) != 0 )
    v181 |= 4u;
LABEL_221:
  if ( (v181 & 4) == 0 )
  {
    v73 = NtResumeThread(ThreadHandle, 0LL);
    InformationProcess = v73;
    if ( v73 < 0 )
    {
LABEL_477:
      BaseSetLastNTError((unsigned int)v73);
      ExitStatus = v73;
      goto LABEL_478;
    }
  }
LABEL_223:
  v177 = 1;
  if ( v199 )
    v199 |= 8u;
  v74 = v270;
  if ( v235 )
  {
    if ( v201 == 32 )
    {
      v270->TotalLength = (unsigned __int64)v235 | 2;
      if ( (v199 & 4) != 0 )
        v310 = 0LL;
    }
    else
    {
      v270->TotalLength = (unsigned __int64)v235 | 1;
    }
    if ( Handle )
      NtClose(Handle);
  }
  else
  {
    v270->TotalLength = (SIZE_T)Handle;
  }
  v74->Attributes[0].Attribute = (ULONG_PTR)ThreadHandle;
  LODWORD(v74->Attributes[0].Size) = v310.m128i_i32[0];
  HIDWORD(v74->Attributes[0].Size) = v310.m128i_i32[2];
  Handle = 0LL;
  ThreadHandle = 0LL;
  ProcessHeap = HeapHandle;
LABEL_621:
  v145 = NtCurrentTeb()->LastErrorValue;
  if ( v254 )
    RtlFreeHeap(ProcessHeap, 0, v254);
  if ( P )
    RtlFreeHeap(ProcessHeap, 0, P);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v201 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v147, v146) )
    BasepReleaseSxsCreateProcessUtilityStruct(v353);
  if ( Environment )
    RtlDestroyEnvironment((PWSTR)Environment);
  v148 = (_QWORD *)v203;
  if ( v203 )
  {
    memset_0(v355, 0, 0x64uLL);
    Buf2 = 104;
    if ( (unsigned int)dword_18028A228 > 5
      && (qword_18028A238 & 0x400000000000LL) != 0
      && (qword_18028A240 & 0x400000000000LL) == qword_18028A240 )
    {
      v189 = 1;
      v418 = &v189;
      v419 = 1LL;
      v252 = v145;
      v420 = &v252;
      v421 = 4LL;
      v191 = v190;
      v422 = &v191;
      v423 = 1LL;
      tlgCreate1Sz_wchar_t(v424, *v148);
      if ( *(_QWORD *)(v203 + 8) )
        v155 = (const WCHAR *)CentennialActivationRemovePIIfromFilePath_Kernel();
      else
        v155 = &word_1801C43C0;
      tlgCreate1Sz_wchar_t(v425, v155);
      v192 = v177 == 1;
      v426 = &v192;
      v427 = 1LL;
      v193 = v282 != 0;
      v428 = &v193;
      v429 = 1LL;
      v194 = v276 != 0LL;
      v430 = &v194;
      v431 = 1LL;
      v195 = a6 == 1;
      v432 = &v195;
      v433 = 1LL;
      v251 = v181;
      v434 = &v251;
      v435 = 4LL;
      v196 = SourceEnvironment != 0LL;
      v436 = &v196;
      v437 = 1LL;
      v197 = memcmp_0(&Buf1, &Buf2, 0x68uLL) == 0;
      v438 = &v197;
      v439 = 1LL;
      v198 = v294 == 0LL;
      v440 = &v198;
      v441 = 1LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        v156,
        (int)&dword_180255BE5,
        v157,
        v158,
        (int)ProcessObjectAttributes,
        (PEVENT_DATA_DESCRIPTOR)v417);
      v148 = (_QWORD *)v203;
    }
    if ( !v177 )
    {
      PerformAppxLicenseRundownEx(*v148, v148[2]);
      v148 = (_QWORD *)v203;
    }
    FreeAppExecutionAliasInfoEx(v148);
    v203 = 0LL;
  }
  if ( v208 )
  {
    BasepReleaseAppXContext();
    v208 = 0LL;
  }
  if ( v271 )
    BasepReleaseAppXContext();
  if ( v241 )
    NtClose(v241);
  if ( token )
    NtClose(token);
  if ( v227 )
    RtlDestroyEnvironment(v227);
  if ( pszDest )
    RtlFreeHeap(ProcessHeap, 0, pszDest);
  if ( lpBuffer )
    RtlFreeHeap(ProcessHeap, 0, lpBuffer);
  if ( v272 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v272);
  if ( v233 )
    RtlFreeHeap(ProcessHeap, 0, v233);
  if ( v219 )
    NtClose(v219);
  if ( SectionHandle )
    NtClose(SectionHandle);
  if ( ThreadHandle )
  {
    if ( DebugObject )
      NtRemoveProcessDebug(Handle, DebugObject);
    NtTerminateProcess(Handle, ExitStatus);
    NtWaitForSingleObject(Handle, 0, 0LL);
    NtClose(ThreadHandle);
  }
  v149 = Handle;
  if ( Handle )
    NtClose(Handle);
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v149, v146) )
    BasepFreeAppCompatData(Buffer, v255, v240);
  RtlFreeUnicodeString(&v299);
  if ( (v309 || v307) && (unsigned __int8)IsBasepProcessInvalidImagePresent(v151, v150) )
    BaseDestroyVDMEnvironment(v308, v306);
  if ( v199 && (v199 & 8) == 0 )
  {
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v151, v150) )
      BaseUpdateVDMEntry(0LL, &v217, v199, v201);
    if ( v235 )
      NtClose(v235);
  }
  if ( SearchPathA )
    RtlReleasePath(SearchPathA);
  if ( CaptureBuffer )
  {
    CsrFreeCaptureBuffer(CaptureBuffer);
    CaptureBuffer = 0LL;
  }
  if ( v278 )
    RtlFreeHeap(ProcessHeap, 0, v278);
  if ( v295 )
    RtlFreeHeap(ProcessHeap, 0, v295);
  BasepFreeBnoIsolationParameter((__int64)v311);
  NtCurrentTeb()->LastErrorValue = v145;
  return v177;
}
