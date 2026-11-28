/*
 * XREFs of CreateProcessInternalW @ 0x18005A3F0
 * Callers:
 *     CreateProcessAsUserW @ 0x180058900 (CreateProcessAsUserW.c)
 *     CreateProcessW @ 0x1800596E0 (CreateProcessW.c)
 *     CreateProcessInternalA @ 0x1800597E0 (CreateProcessInternalA.c)
 * Callees:
 *     GetPackageFullNameFromToken @ 0x180008F70 (GetPackageFullNameFromToken.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180014B40 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetModuleHandleA @ 0x18002E6D0 (GetModuleHandleA.c)
 *     BaseFormatObjectAttributes @ 0x18002F5F0 (BaseFormatObjectAttributes.c)
 *     GetFileAttributesW @ 0x180030770 (GetFileAttributesW.c)
 *     GetEnvironmentVariableW @ 0x180035430 (GetEnvironmentVariableW.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     GetFullPathNameW @ 0x18003A1E0 (GetFullPathNameW.c)
 *     BasepCreateLowBox @ 0x180056A54 (BasepCreateLowBox.c)
 *     BasepUpdateProcessParametersField @ 0x1800586B8 (BasepUpdateProcessParametersField.c)
 *     SearchPathW @ 0x180058C90 (SearchPathW.c)
 *     BasepConvertWin32AttributeList @ 0x180058E68 (BasepConvertWin32AttributeList.c)
 *     BasepAdjustApplicationPath @ 0x180059CC8 (BasepAdjustApplicationPath.c)
 *     IsProcessInJob @ 0x180059D40 (IsProcessInJob.c)
 *     BasepCreateProcessParameters @ 0x180059DA0 (BasepCreateProcessParameters.c)
 *     QueryChpeConfiguration @ 0x18005A288 (QueryChpeConfiguration.c)
 *     BasepFreeBnoIsolationParameter @ 0x18005A39C (BasepFreeBnoIsolationParameter.c)
 *     RevertToSelf @ 0x18006CB80 (RevertToSelf.c)
 *     ImpersonateLoggedOnUser @ 0x18006F210 (ImpersonateLoggedOnUser.c)
 *     StringCbCatW @ 0x180078560 (StringCbCatW.c)
 *     StringCbCopyW @ 0x1800785F0 (StringCbCopyW.c)
 *     AppModelPolicy_GetPolicy_Internal @ 0x180080AFC (AppModelPolicy_GetPolicy_Internal.c)
 *     BuildSubSysCommandLine @ 0x18008788C (BuildSubSysCommandLine.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x1800959B4 (DbgPrint_0.c)
 *     IsCheckAppXPackageBreakawayPresent @ 0x180097DE8 (IsCheckAppXPackageBreakawayPresent.c)
 *     IsBasepProcessInvalidImagePresent @ 0x1800981EC (IsBasepProcessInvalidImagePresent.c)
 *     IsGetAppExecutionAliasPathPresent @ 0x180098AC0 (IsGetAppExecutionAliasPathPresent.c)
 *     IsLoadAppExecutionAliasInfoExPresent @ 0x180098B14 (IsLoadAppExecutionAliasInfoExPresent.c)
 *     __chkstk_1 @ 0x1800B5F63 (__chkstk_1.c)
 *     _local_unwind_1 @ 0x1800B5F6F (_local_unwind_1.c)
 *     memcmp_0 @ 0x1800B5F7B (memcmp_0.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1800E5284 (_tlgCreate1Sz_wchar_t.c)
 *     BasepIsRealtimeAllowed @ 0x1800FA984 (BasepIsRealtimeAllowed.c)
 *     BasepAddToOrUpdateAttributesList @ 0x1801240D0 (BasepAddToOrUpdateAttributesList.c)
 *     BasepCreateBnoIsolationObjectDirectories @ 0x1801242D0 (BasepCreateBnoIsolationObjectDirectories.c)
 *     BasepGetConsoleHost @ 0x180129B98 (BasepGetConsoleHost.c)
 *     CentennialActivationRemovePIIfromFilePath_Kernel @ 0x180129BE8 (CentennialActivationRemovePIIfromFilePath_Kernel.c)
 *     StringCbCopyExW @ 0x18012A4FC (StringCbCopyExW.c)
 *     ValidateAppXAliasFallback @ 0x18012A5AC (ValidateAppXAliasFallback.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18012A7C8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CreateProcessInternalW(
        _OBJECT_ATTRIBUTES *a1,
        const WCHAR *a2,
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
  int v24; // eax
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
  const WCHAR *v76; // rax
  STRSAFE_LPCWSTR v77; // rbx
  char v78; // r14
  ULONG v79; // eax
  DWORD FileAttributesW; // eax
  int *v81; // rbx
  int v82; // eax
  NTSTATUS v83; // ecx
  HMODULE ModuleHandleA; // rax
  PIMAGE_NT_HEADERS v85; // rax
  void *v86; // rax
  __int64 v87; // rcx
  __int64 v88; // rax
  int BnoIsolationObjectDirectories; // eax
  __int64 v90; // rdx
  __int64 v91; // rcx
  WCHAR *v92; // rax
  _WORD *v93; // rax
  __int64 v94; // r9
  NTSTATUS v95; // ecx
  NTSTATUS v96; // ecx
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
  NTSTATUS v110; // ecx
  ULONG v111; // ecx
  __int64 v112; // rdx
  __int64 Length; // r14
  PVOID v114; // rax
  const WCHAR *v115; // rbx
  HANDLE v116; // rcx
  BOOL v117; // eax
  HANDLE FileHandle; // r14
  _WORD *v119; // rsi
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
  NTSTATUS v153; // ecx
  NTSTATUS v154; // eax
  const WCHAR *v155; // rax
  int v156; // ecx
  int v157; // r8d
  int v158; // r9d
  __int64 v159; // [rsp+B0h] [rbp-15C8h] BYREF
  POBJECT_ATTRIBUTES ProcessObjectAttributes; // [rsp+D0h] [rbp-15A8h]
  POBJECT_ATTRIBUTES ThreadObjectAttributes; // [rsp+D8h] [rbp-15A0h]
  ULONG ProcessFlags[2]; // [rsp+E0h] [rbp-1598h]
  ULONG ThreadFlags[2]; // [rsp+E8h] [rbp-1590h]
  PVOID ProcessParameters; // [rsp+F0h] [rbp-1588h]
  PPS_CREATE_INFO CreateInfo; // [rsp+F8h] [rbp-1580h]
  PPS_ATTRIBUTE_LIST AttributeList; // [rsp+100h] [rbp-1578h]
  __int64 p_Buf1; // [rsp+108h] [rbp-1570h]
  __int64 p_Buffer; // [rsp+110h] [rbp-1568h]
  __int64 p_NumberOfBytesToWrite; // [rsp+118h] [rbp-1560h]
  __int64 v170; // [rsp+120h] [rbp-1558h]
  __int64 v171; // [rsp+128h] [rbp-1550h]
  __int64 v172; // [rsp+130h] [rbp-1548h]
  __int64 v173; // [rsp+138h] [rbp-1540h]
  __int64 v174; // [rsp+140h] [rbp-1538h]
  __int64 v175; // [rsp+148h] [rbp-1530h]
  char v176[8]; // [rsp+150h] [rbp-1528h]
  unsigned int v177; // [rsp+160h] [rbp-1518h]
  unsigned int v178; // [rsp+164h] [rbp-1514h] BYREF
  NTSTATUS InformationProcess; // [rsp+168h] [rbp-1510h]
  PVOID HeapHandle; // [rsp+170h] [rbp-1508h]
  int v181; // [rsp+178h] [rbp-1500h] BYREF
  char v182; // [rsp+180h] [rbp-14F8h]
  unsigned __int16 v183; // [rsp+184h] [rbp-14F4h]
  HANDLE Handle; // [rsp+188h] [rbp-14F0h] BYREF
  char v185; // [rsp+190h] [rbp-14E8h]
  char v186; // [rsp+191h] [rbp-14E7h] BYREF
  char v187; // [rsp+192h] [rbp-14E6h]
  char v188; // [rsp+193h] [rbp-14E5h]
  char v189; // [rsp+194h] [rbp-14E4h] BYREF
  char v190; // [rsp+195h] [rbp-14E3h]
  char v191; // [rsp+196h] [rbp-14E2h] BYREF
  bool v192; // [rsp+197h] [rbp-14E1h] BYREF
  bool v193; // [rsp+198h] [rbp-14E0h] BYREF
  bool v194; // [rsp+199h] [rbp-14DFh] BYREF
  bool v195; // [rsp+19Ah] [rbp-14DEh] BYREF
  bool v196; // [rsp+19Bh] [rbp-14DDh] BYREF
  bool v197; // [rsp+19Ch] [rbp-14DCh] BYREF
  bool v198; // [rsp+19Dh] [rbp-14DBh] BYREF
  unsigned int v199; // [rsp+1A0h] [rbp-14D8h] BYREF
  unsigned int v200; // [rsp+1A4h] [rbp-14D4h] BYREF
  ULONG v201; // [rsp+1A8h] [rbp-14D0h]
  __int64 v202; // [rsp+1B0h] [rbp-14C8h] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+1B8h] [rbp-14C0h] BYREF
  char v204; // [rsp+1C0h] [rbp-14B8h] BYREF
  char v205; // [rsp+1C1h] [rbp-14B7h]
  PCWSTR DosPathName; // [rsp+1C8h] [rbp-14B0h] BYREF
  char v207; // [rsp+1D0h] [rbp-14A8h]
  NTSTATUS ExitStatus; // [rsp+1D4h] [rbp-14A4h]
  char v209; // [rsp+1D8h] [rbp-14A0h] BYREF
  wchar_t v210; // [rsp+1DCh] [rbp-149Ch]
  char v211; // [rsp+1E0h] [rbp-1498h]
  __int64 v212; // [rsp+1E8h] [rbp-1490h] BYREF
  HANDLE ThreadHandle; // [rsp+1F0h] [rbp-1488h] BYREF
  PVOID SourceEnvironment; // [rsp+1F8h] [rbp-1480h] BYREF
  char v215; // [rsp+200h] [rbp-1478h]
  char v216; // [rsp+201h] [rbp-1477h]
  char ProcessInformation[2]; // [rsp+202h] [rbp-1476h] BYREF
  USHORT NativeMachine; // [rsp+204h] [rbp-1474h] BYREF
  __int16 v219; // [rsp+208h] [rbp-1470h] BYREF
  SIZE_T NumberOfBytesToWrite; // [rsp+20Ch] [rbp-146Ch] BYREF
  unsigned int v221; // [rsp+214h] [rbp-1464h] BYREF
  LPCWSTR lpFileName; // [rsp+218h] [rbp-1460h]
  HANDLE v223; // [rsp+220h] [rbp-1458h]
  unsigned int v224; // [rsp+228h] [rbp-1450h] BYREF
  STRSAFE_LPCWSTR v225; // [rsp+230h] [rbp-1448h]
  _OBJECT_ATTRIBUTES *v226; // [rsp+238h] [rbp-1440h]
  int v227; // [rsp+240h] [rbp-1438h] BYREF
  int v228; // [rsp+244h] [rbp-1434h] BYREF
  HANDLE DebugObject; // [rsp+248h] [rbp-1430h]
  PCSR_CAPTURE_BUFFER CaptureBuffer; // [rsp+250h] [rbp-1428h] BYREF
  PWSTR v231; // [rsp+258h] [rbp-1420h] BYREF
  int v232; // [rsp+260h] [rbp-1418h] BYREF
  int v233; // [rsp+264h] [rbp-1414h] BYREF
  unsigned int v234; // [rsp+268h] [rbp-1410h] BYREF
  int v235; // [rsp+26Ch] [rbp-140Ch]
  __int64 v236; // [rsp+270h] [rbp-1408h] BYREF
  PVOID v237; // [rsp+278h] [rbp-1400h]
  PVOID Buffer; // [rsp+280h] [rbp-13F8h] BYREF
  HANDLE v239; // [rsp+288h] [rbp-13F0h] BYREF
  int v240; // [rsp+290h] [rbp-13E8h]
  signed int v241; // [rsp+294h] [rbp-13E4h]
  int v242; // [rsp+298h] [rbp-13E0h] BYREF
  int v243; // [rsp+29Ch] [rbp-13DCh] BYREF
  _UNICODE_STRING DestinationString; // [rsp+2A0h] [rbp-13D8h] BYREF
  __int64 v245; // [rsp+2B0h] [rbp-13C8h] BYREF
  HANDLE v246; // [rsp+2B8h] [rbp-13C0h] BYREF
  LPWSTR lpBuffer; // [rsp+2C0h] [rbp-13B8h]
  HANDLE token; // [rsp+2C8h] [rbp-13B0h] BYREF
  _UNICODE_STRING v249; // [rsp+2D0h] [rbp-13A8h] BYREF
  int v250; // [rsp+2E0h] [rbp-1398h] BYREF
  __int64 v251; // [rsp+2E4h] [rbp-1394h] BYREF
  int v252; // [rsp+2ECh] [rbp-138Ch]
  int v253; // [rsp+2F0h] [rbp-1388h]
  USHORT ProcessMachine; // [rsp+2F4h] [rbp-1384h] BYREF
  PVOID v255; // [rsp+2F8h] [rbp-1380h]
  int v256; // [rsp+300h] [rbp-1378h] BYREF
  ULONG v257; // [rsp+304h] [rbp-1374h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+308h] [rbp-1370h]
  BOOL Result[2]; // [rsp+310h] [rbp-1368h] BYREF
  void *v260; // [rsp+318h] [rbp-1360h] BYREF
  int v261; // [rsp+320h] [rbp-1358h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+328h] [rbp-1350h] BYREF
  HANDLE ProcessHandle; // [rsp+338h] [rbp-1340h] BYREF
  HANDLE SectionHandle; // [rsp+340h] [rbp-1338h]
  PWSTR SearchPathA; // [rsp+348h] [rbp-1330h] BYREF
  _PS_ATTRIBUTE_LIST *v266; // [rsp+350h] [rbp-1328h]
  int v267; // [rsp+358h] [rbp-1320h] BYREF
  int v268; // [rsp+35Ch] [rbp-131Ch]
  int v269; // [rsp+360h] [rbp-1318h]
  ULONG ManifestSize; // [rsp+364h] [rbp-1314h]
  STRSAFE_LPCWSTR v271; // [rsp+368h] [rbp-1310h]
  HANDLE TokenHandle; // [rsp+370h] [rbp-1308h] BYREF
  struct _PEB *v273; // [rsp+378h] [rbp-1300h]
  _OBJECT_ATTRIBUTES *v274; // [rsp+380h] [rbp-12F8h]
  PVOID P; // [rsp+388h] [rbp-12F0h]
  __int64 v276; // [rsp+390h] [rbp-12E8h]
  PVOID v277; // [rsp+398h] [rbp-12E0h]
  ULONG v278; // [rsp+3A0h] [rbp-12D8h] BYREF
  int v279; // [rsp+3A4h] [rbp-12D4h]
  ULONG v280; // [rsp+3A8h] [rbp-12D0h] BYREF
  ULONG_PTR v281; // [rsp+3B0h] [rbp-12C8h]
  _OBJECT_ATTRIBUTES *v282; // [rsp+3B8h] [rbp-12C0h]
  PVOID Environment; // [rsp+3C0h] [rbp-12B8h] BYREF
  PVOID v284; // [rsp+3C8h] [rbp-12B0h]
  __int64 v285; // [rsp+3D0h] [rbp-12A8h] BYREF
  PVOID BaseAddress; // [rsp+3D8h] [rbp-12A0h] BYREF
  __int64 v287; // [rsp+3E0h] [rbp-1298h] BYREF
  UINT32 packageFullNameLength; // [rsp+3E8h] [rbp-1290h] BYREF
  int TokenInformation; // [rsp+3ECh] [rbp-128Ch] BYREF
  ULONG ReturnLength; // [rsp+3F0h] [rbp-1288h] BYREF
  int v291; // [rsp+3F4h] [rbp-1284h] BYREF
  ULONG Response; // [rsp+3F8h] [rbp-1280h] BYREF
  ULONG ReturnedLength; // [rsp+3FCh] [rbp-127Ch] BYREF
  int v294; // [rsp+400h] [rbp-1278h] BYREF
  ULONG v295; // [rsp+404h] [rbp-1274h]
  RTL_PATH_TYPE PathType; // [rsp+408h] [rbp-1270h] BYREF
  int v297; // [rsp+40Ch] [rbp-126Ch]
  unsigned int v298; // [rsp+410h] [rbp-1268h]
  _QWORD v299[2]; // [rsp+418h] [rbp-1260h] BYREF
  int *v300; // [rsp+428h] [rbp-1250h]
  PVOID v301; // [rsp+430h] [rbp-1248h]
  int v302; // [rsp+438h] [rbp-1240h] BYREF
  int v303; // [rsp+43Ch] [rbp-123Ch] BYREF
  int v304; // [rsp+440h] [rbp-1238h] BYREF
  _UNICODE_STRING v305; // [rsp+448h] [rbp-1230h] BYREF
  _PS_CREATE_INFO v306; // [rsp+460h] [rbp-1218h] BYREF
  __int64 v307; // [rsp+4C0h] [rbp-11B8h]
  ULONGLONG ManifestAddress; // [rsp+4C8h] [rbp-11B0h]
  _OBJECT_ATTRIBUTES *v309; // [rsp+4D0h] [rbp-11A8h] BYREF
  ULONGLONG PebAddressNative; // [rsp+4D8h] [rbp-11A0h]
  _UNICODE_STRING DynamicString; // [rsp+4E0h] [rbp-1198h] BYREF
  char v312[8]; // [rsp+4F0h] [rbp-1188h] BYREF
  __int64 v313; // [rsp+4F8h] [rbp-1180h]
  char v314[8]; // [rsp+500h] [rbp-1178h] BYREF
  __int64 v315; // [rsp+508h] [rbp-1170h]
  __m128i v316; // [rsp+510h] [rbp-1168h] BYREF
  __int64 v317[2]; // [rsp+520h] [rbp-1158h] BYREF
  __int128 v318; // [rsp+530h] [rbp-1148h]
  __int64 v319; // [rsp+540h] [rbp-1138h]
  ULONG_PTR RegionSize[2]; // [rsp+548h] [rbp-1130h] BYREF
  PVOID v321; // [rsp+558h] [rbp-1120h]
  ULONG_PTR v322; // [rsp+560h] [rbp-1118h]
  _OBJECT_ATTRIBUTES *v323; // [rsp+568h] [rbp-1110h]
  __int64 v324; // [rsp+570h] [rbp-1108h] BYREF
  __int64 v325[2]; // [rsp+578h] [rbp-1100h] BYREF
  LPWSTR FilePart; // [rsp+588h] [rbp-10F0h] BYREF
  const WCHAR *v327; // [rsp+590h] [rbp-10E8h]
  const wchar_t *v328; // [rsp+598h] [rbp-10E0h]
  __int64 v329; // [rsp+5A0h] [rbp-10D8h] BYREF
  _RTL_USER_PROCESS_PARAMETERS *v330; // [rsp+5A8h] [rbp-10D0h]
  int v331; // [rsp+5B0h] [rbp-10C8h] BYREF
  const WCHAR *v332; // [rsp+5B8h] [rbp-10C0h]
  POBJECT_ATTRIBUTES v333; // [rsp+5C0h] [rbp-10B8h] BYREF
  POBJECT_ATTRIBUTES v334; // [rsp+5C8h] [rbp-10B0h] BYREF
  __int64 v335[2]; // [rsp+5D0h] [rbp-10A8h] BYREF
  __int128 Buf1; // [rsp+5E0h] [rbp-1098h] BYREF
  __int128 v337; // [rsp+5F0h] [rbp-1088h]
  __int128 v338; // [rsp+600h] [rbp-1078h]
  __int128 v339; // [rsp+610h] [rbp-1068h]
  __int128 v340; // [rsp+620h] [rbp-1058h]
  __int128 v341; // [rsp+630h] [rbp-1048h]
  __int64 v342; // [rsp+640h] [rbp-1038h]
  _BYTE v343[32]; // [rsp+650h] [rbp-1028h] BYREF
  int v344; // [rsp+670h] [rbp-1008h]
  unsigned __int16 v345; // [rsp+674h] [rbp-1004h]
  unsigned __int16 v346; // [rsp+676h] [rbp-1002h]
  unsigned __int16 v347; // [rsp+67Eh] [rbp-FFAh]
  unsigned __int16 v348; // [rsp+680h] [rbp-FF8h]
  char v349; // [rsp+690h] [rbp-FE8h] BYREF
  __int64 *v350; // [rsp+698h] [rbp-FE0h]
  __int64 v351[2]; // [rsp+6A0h] [rbp-FD8h] BYREF
  unsigned __int64 Parameters; // [rsp+6B0h] [rbp-FC8h] BYREF
  char v353[8]; // [rsp+6C0h] [rbp-FB8h] BYREF
  char v354[8]; // [rsp+6C8h] [rbp-FB0h] BYREF
  __int64 v355[2]; // [rsp+6D0h] [rbp-FA8h] BYREF
  __int128 v356; // [rsp+6E0h] [rbp-F98h]
  __int128 v357; // [rsp+6F0h] [rbp-F88h]
  __int64 v358; // [rsp+700h] [rbp-F78h]
  _BYTE v359[96]; // [rsp+710h] [rbp-F68h] BYREF
  int Buf2; // [rsp+770h] [rbp-F08h] BYREF
  char v361[108]; // [rsp+774h] [rbp-F04h] BYREF
  char v362[48]; // [rsp+7E0h] [rbp-E98h] BYREF
  char v363[48]; // [rsp+810h] [rbp-E68h] BYREF
  __int64 v364; // [rsp+840h] [rbp-E38h] BYREF
  unsigned int v365; // [rsp+848h] [rbp-E30h]
  int v366; // [rsp+84Ch] [rbp-E2Ch]
  __int16 v367; // [rsp+850h] [rbp-E28h]
  char v368; // [rsp+852h] [rbp-E26h]
  char v369; // [rsp+853h] [rbp-E25h]
  unsigned __int8 v370; // [rsp+854h] [rbp-E24h]
  char v371; // [rsp+855h] [rbp-E23h]
  __int64 v372; // [rsp+858h] [rbp-E20h]
  __int64 v373[2]; // [rsp+860h] [rbp-E18h] BYREF
  __int64 v374; // [rsp+870h] [rbp-E08h]
  __int64 v375[2]; // [rsp+878h] [rbp-E00h] BYREF
  __int64 v376; // [rsp+888h] [rbp-DF0h]
  _BYTE ApiMessage[52]; // [rsp+890h] [rbp-DE8h] BYREF
  NTSTATUS v378; // [rsp+8C4h] [rbp-DB4h]
  unsigned __int64 v379; // [rsp+8D0h] [rbp-DA8h]
  unsigned __int64 v380; // [rsp+8D8h] [rbp-DA0h]
  __m128i v381; // [rsp+8E0h] [rbp-D98h]
  unsigned int v382; // [rsp+8F0h] [rbp-D88h]
  unsigned int v383; // [rsp+8F4h] [rbp-D84h]
  unsigned int v384; // [rsp+8F8h] [rbp-D80h]
  __int64 v385; // [rsp+900h] [rbp-D78h]
  int v386; // [rsp+908h] [rbp-D70h] BYREF
  ULONG CurrentParameterFlags; // [rsp+90Ch] [rbp-D6Ch]
  _BYTE v388[16]; // [rsp+918h] [rbp-D60h] BYREF
  char v389; // [rsp+928h] [rbp-D50h] BYREF
  char v390; // [rsp+950h] [rbp-D28h] BYREF
  char v391; // [rsp+980h] [rbp-CF8h] BYREF
  _BYTE v392[16]; // [rsp+990h] [rbp-CE8h] BYREF
  _BYTE v393[12]; // [rsp+9A0h] [rbp-CD8h] BYREF
  _WORD v394[2]; // [rsp+9ACh] [rbp-CCCh] BYREF
  _BYTE v395[16]; // [rsp+9B0h] [rbp-CC8h] BYREF
  __int64 v396; // [rsp+9C0h] [rbp-CB8h] BYREF
  __int16 v397[132]; // [rsp+9C8h] [rbp-CB0h] BYREF
  ULONGLONG v398; // [rsp+AD0h] [rbp-BA8h]
  __int64 PebAddressWow64; // [rsp+AD8h] [rbp-BA0h]
  unsigned __int16 v400; // [rsp+AE0h] [rbp-B98h]
  _PS_ATTRIBUTE_LIST v401; // [rsp+C50h] [rbp-A28h] BYREF
  __int64 v402; // [rsp+C78h] [rbp-A00h]
  __int64 v403; // [rsp+C80h] [rbp-9F8h]
  __m128i *v404; // [rsp+C88h] [rbp-9F0h]
  __int64 v405; // [rsp+C90h] [rbp-9E8h]
  __int64 v406; // [rsp+C98h] [rbp-9E0h]
  __int64 v407; // [rsp+CA0h] [rbp-9D8h]
  _BYTE *v408; // [rsp+CA8h] [rbp-9D0h]
  __int64 v409; // [rsp+CB0h] [rbp-9C8h]
  __int64 v410; // [rsp+CB8h] [rbp-9C0h]
  __int64 v411; // [rsp+CC0h] [rbp-9B8h]
  HANDLE v412; // [rsp+CC8h] [rbp-9B0h]
  __int64 v413; // [rsp+CD0h] [rbp-9A8h]
  char v414[8]; // [rsp+1020h] [rbp-658h] BYREF
  __int64 v415; // [rsp+1028h] [rbp-650h]
  __int64 v416; // [rsp+1030h] [rbp-648h]
  __int64 *v417; // [rsp+1038h] [rbp-640h]
  __int64 v418; // [rsp+1040h] [rbp-638h]
  __int64 v419; // [rsp+1048h] [rbp-630h]
  __int64 v420; // [rsp+1050h] [rbp-628h]
  __int64 *v421; // [rsp+1058h] [rbp-620h]
  __int64 v422; // [rsp+1060h] [rbp-618h]
  char v423[32]; // [rsp+13F0h] [rbp-288h] BYREF
  char *v424; // [rsp+1410h] [rbp-268h]
  __int64 v425; // [rsp+1418h] [rbp-260h]
  ULONG *v426; // [rsp+1420h] [rbp-258h]
  __int64 v427; // [rsp+1428h] [rbp-250h]
  char *v428; // [rsp+1430h] [rbp-248h]
  __int64 v429; // [rsp+1438h] [rbp-240h]
  char v430[16]; // [rsp+1440h] [rbp-238h] BYREF
  char v431[16]; // [rsp+1450h] [rbp-228h] BYREF
  bool *v432; // [rsp+1460h] [rbp-218h]
  __int64 v433; // [rsp+1468h] [rbp-210h]
  bool *v434; // [rsp+1470h] [rbp-208h]
  __int64 v435; // [rsp+1478h] [rbp-200h]
  bool *v436; // [rsp+1480h] [rbp-1F8h]
  __int64 v437; // [rsp+1488h] [rbp-1F0h]
  bool *v438; // [rsp+1490h] [rbp-1E8h]
  __int64 v439; // [rsp+1498h] [rbp-1E0h]
  int *v440; // [rsp+14A0h] [rbp-1D8h]
  __int64 v441; // [rsp+14A8h] [rbp-1D0h]
  bool *v442; // [rsp+14B0h] [rbp-1C8h]
  __int64 v443; // [rsp+14B8h] [rbp-1C0h]
  bool *v444; // [rsp+14C0h] [rbp-1B8h]
  __int64 v445; // [rsp+14C8h] [rbp-1B0h]
  bool *v446; // [rsp+14D0h] [rbp-1A8h]
  __int64 v447; // [rsp+14D8h] [rbp-1A0h]
  PUNICODE_STRING MessageStrings[4]; // [rsp+14E0h] [rbp-198h] BYREF
  _QWORD v449[6]; // [rsp+1500h] [rbp-178h] BYREF
  WCHAR packageFullName[76]; // [rsp+1530h] [rbp-148h] BYREF

  v350 = &v159;
  v281 = a4;
  v12 = a7;
  v226 = a1;
  DosPathName = a2;
  pszSrc = a3;
  v322 = a4;
  RegionSize[1] = a4;
  v282 = a5;
  v323 = a5;
  v325[1] = (__int64)a5;
  v181 = a7;
  SourceEnvironment = a8;
  lpFileName = a9;
  v307 = a10;
  v266 = a11;
  v177 = 0;
  v225 = 0LL;
  v210 = 0;
  v221 = 0;
  v199 = 0;
  v200 = 0;
  Environment = 0LL;
  P = 0LL;
  SearchPathA = 0LL;
  UnicodeString = 0LL;
  v331 = 1310738;
  v332 = L"ntdll.dll";
  v300 = 0LL;
  ProcessMachine = 0;
  NativeMachine = 0;
  if ( !a2 && !a3 )
  {
    v153 = -1073741776;
LABEL_707:
    BaseSetLastNTError(v153);
    return sub_1800D0BA2();
  }
  if ( !a11 || !a10 )
  {
    v153 = -1073741811;
    goto LABEL_707;
  }
  v239 = 0LL;
  v223 = 0LL;
  SectionHandle = 0LL;
  Handle = 0LL;
  ThreadHandle = 0LL;
  DebugObject = 0LL;
  lpBuffer = 0LL;
  v255 = 0LL;
  CaptureBuffer = 0LL;
  v291 = 0;
  v237 = 0LL;
  FilePart = 0LL;
  v277 = 0LL;
  v305.Buffer = 0LL;
  v186 = 0;
  v188 = 0;
  v182 = 0;
  v185 = 0;
  ProcessHandle = 0LL;
  pszDest = 0LL;
  Buffer = 0LL;
  NumberOfBytesToWrite = 0LL;
  v260 = 0LL;
  v232 = 0;
  v245 = 0LL;
  v227 = 0;
  v278 = 0;
  v309 = 0LL;
  v280 = 0;
  v287 = 0LL;
  v250 = 0;
  ExitStatus = 0;
  v233 = 0;
  ManifestAddress = 0LL;
  ManifestSize = 0;
  v315 = 0LL;
  v313 = 0LL;
  *(_OWORD *)v335 = 0LL;
  *(_OWORD *)v373 = 0LL;
  v374 = 0LL;
  *(_OWORD *)v375 = 0LL;
  v376 = 0LL;
  v285 = 0LL;
  v303 = 0;
  v240 = 0;
  v242 = 0;
  v187 = 0;
  v324 = 0LL;
  memset_0(v359, 0, 0x58uLL);
  *(_OWORD *)v317 = 0LL;
  v318 = 0LL;
  v319 = 0LL;
  v273 = NtCurrentPeb();
  ProcessHeap = v273->ProcessHeap;
  HeapHandle = ProcessHeap;
  v299[1] = ProcessHeap;
  v207 = 0;
  v249 = 0LL;
  memset_0(packageFullName, 0, 0x100uLL);
  v231 = 0LL;
  v246 = 0LL;
  token = 0LL;
  v236 = 0LL;
  v212 = 0LL;
  v276 = 0LL;
  v209 = 0;
  v228 = 0;
  v202 = 0LL;
  v252 = 0;
  TokenHandle = 0LL;
  v190 = 0;
  v284 = 0LL;
  v301 = 0LL;
  v268 = 0;
  *(_OWORD *)v355 = 0LL;
  v356 = 0LL;
  v357 = 0LL;
  v358 = 0LL;
  *(_OWORD *)v351 = 0LL;
  v325[0] = 0LL;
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
    return sub_1800D0BA2();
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
  v201 = v20;
  if ( (v17 & 3) != 0 )
  {
    v154 = DbgUiConnectToDbg();
    if ( v154 < 0 )
    {
      v153 = v154;
      goto LABEL_707;
    }
    ThreadDebugObject = DbgUiGetThreadDebugObject();
    DebugObject = ThreadDebugObject;
    v201 = v20;
    if ( (v181 & 2) != 0 )
      v201 = v20 | 2;
  }
  else
  {
    ThreadDebugObject = DebugObject;
  }
  v401.Attributes[0].Attribute = 131077LL;
  v401.Attributes[0].ReturnLength = 0LL;
  v402 = 65539LL;
  v403 = 16LL;
  v405 = 0LL;
  v404 = &v316;
  v406 = 6LL;
  v407 = 64LL;
  v409 = 0LL;
  v408 = v343;
  v178 = 3;
  v22 = 3;
  if ( ThreadDebugObject )
  {
    v410 = 393217LL;
    v411 = 8LL;
    v413 = 0LL;
    v412 = ThreadDebugObject;
    v178 = 4;
    v22 = 4;
  }
  if ( v204 )
  {
    v401.Attributes[v22].Attribute = 131080LL;
    v401.Attributes[v178].Size = 1LL;
    v401.Attributes[v178].ReturnLength = 0LL;
    *(&v401.Attributes[0].Value + 4 * v178++) = (ULONG_PTR)&v204;
    v22 = v178;
  }
  if ( (v181 & 0x4000000) != 0 )
  {
    v304 = 1;
    v401.Attributes[v22].Attribute = 131081LL;
    v401.Attributes[v178].Size = 4LL;
    v401.Attributes[v178].ReturnLength = 0LL;
    *(&v401.Attributes[0].Value + 4 * v178++) = (ULONG_PTR)&v304;
    v22 = v178;
  }
  if ( (v181 & 0x400000) != 0 )
  {
    v401.Attributes[v22].Attribute = 131090LL;
    v401.Attributes[v178].Size = 8LL;
    v401.Attributes[v178].ReturnLength = 0LL;
    *(&v401.Attributes[0].Value + 4 * v178++) = (ULONG_PTR)&v324;
  }
  v23 = v266;
  *(_OWORD *)&v266->TotalLength = 0LL;
  v23->Attributes[0].Size = 0LL;
  if ( SourceEnvironment && (v181 & 0x400) == 0 )
  {
    v24 = RtlCreateEnvironmentEx(SourceEnvironment, &Environment, 1u);
    InformationProcess = v24;
    if ( v24 < 0 )
    {
      BaseSetLastNTError(v24);
      local_unwind_1(v350, sub_1800D0BA2);
LABEL_400:
      v95 = -1073741801;
      goto LABEL_401;
    }
    SourceEnvironment = Environment;
    v181 |= 0x400u;
  }
  Buf1 = *(_OWORD *)v307;
  v337 = *(_OWORD *)(v307 + 16);
  v338 = *(_OWORD *)(v307 + 32);
  v339 = *(_OWORD *)(v307 + 48);
  v340 = *(_OWORD *)(v307 + 64);
  v341 = *(_OWORD *)(v307 + 80);
  v342 = *(_QWORD *)(v307 + 96);
  if ( (v181 & 0x80000) != 0 )
  {
    if ( (_DWORD)Buf1 != 112 )
      goto LABEL_338;
    v81 = *(int **)(v307 + 104);
    v300 = v81;
    if ( !v81 )
      goto LABEL_37;
    *(_DWORD *)v176 = 25;
    v28 = BasepConvertWin32AttributeList(
            v81,
            0,
            &v233,
            (__int64)&v249,
            &v236,
            &v209,
            &ProcessHandle,
            v335,
            (__int64)v373,
            (__int64)v375,
            &v285,
            &v303,
            &v287,
            (__int64)v317,
            &v242,
            v355,
            (__int64)v351,
            v325,
            (__int64)&v401,
            &v178);
    InformationProcess = v28;
    if ( v28 < 0 )
    {
LABEL_404:
      v95 = v28;
      goto LABEL_401;
    }
    if ( (*v81 & 0x100) != 0 )
    {
      v207 = 1;
      if ( v236 )
      {
LABEL_338:
        v95 = -1073741811;
LABEL_401:
        BaseSetLastNTError(v95);
        goto LABEL_403;
      }
    }
    v82 = v240;
    if ( (*v81 & 0x80000) != 0 )
      v82 = 1;
    v240 = v82;
    if ( (v233 & 4) != 0 )
      v201 |= 0x400u;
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
  if ( (WORD6(v339) & 0x100) != 0 && (WORD6(v339) & 0x600) != 0 )
    HIDWORD(v339) &= ~0x100u;
  if ( !lpFileName )
    goto LABEL_51;
  Heap = RtlAllocateHeap(ProcessHeap, 0, 0x206uLL);
  v237 = Heap;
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
  lpFileName = (LPCWSTR)v237;
LABEL_51:
  v28 = BaseFormatObjectAttributes((__int64)v362, v281, 0LL, &v334);
  InformationProcess = v28;
  if ( v28 < 0 )
    goto LABEL_404;
  v28 = BaseFormatObjectAttributes((__int64)v363, (__int64)v282, 0LL, &v333);
  InformationProcess = v28;
  if ( v28 < 0 )
    goto LABEL_404;
  v298 = v178;
  v327 = DosPathName;
  v328 = pszSrc;
  v274 = v226;
  v321 = SourceEnvironment;
  while ( 1 )
  {
    v178 = v298;
    if ( !a6 || (v253 = 1, v209) )
      v253 = 0;
    v29 = v253;
    v297 = v253;
    *(_QWORD *)Result = v274;
    v226 = v274;
    SourceEnvironment = v321;
    if ( !v202 || *(_DWORD *)(v202 + 32) == 1 )
    {
      if ( token )
      {
        DosPathName = v327;
        pszSrc = v328;
        *(_QWORD *)Result = token;
        v226 = (_OBJECT_ATTRIBUTES *)token;
      }
    }
    else
    {
      *(_QWORD *)Result = *(_QWORD *)(v202 + 16);
      v226 = *(_OBJECT_ATTRIBUTES **)Result;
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
    if ( v223 )
    {
      NtClose(v223);
      v223 = 0LL;
    }
    if ( v246 )
    {
      NtClose(v246);
      v246 = 0LL;
    }
    if ( v231 )
    {
      RtlDestroyEnvironment(v231);
      v231 = 0LL;
    }
    v31 = v212;
    if ( v212 )
    {
      if ( v276 )
      {
        BasepReleaseAppXContext();
        v31 = v212;
      }
      v276 = v31;
      v212 = 0LL;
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
      BasepFreeAppCompatData(Buffer, v260, v245);
      Buffer = 0LL;
      LODWORD(NumberOfBytesToWrite) = 0;
      v260 = 0LL;
      v232 = 0;
      v245 = 0LL;
      v227 = 0;
    }
    if ( !v200 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v34, v33) )
    {
      BasepReleaseSxsCreateProcessUtilityStruct(v359);
      memset_0(v359, 0, 0x58uLL);
    }
    if ( CaptureBuffer )
    {
      CsrFreeCaptureBuffer(CaptureBuffer);
      CaptureBuffer = 0LL;
    }
    BasepFreeBnoIsolationParameter((__int64)v317);
    v35 = 0;
    v215 = 0;
    v36 = 0;
    v205 = 0;
    HIDWORD(v251) = 1;
    if ( !DosPathName )
    {
      lpBuffer = (LPWSTR)RtlAllocateHeap(HeapHandle, 0, 0x208uLL);
      if ( !lpBuffer )
      {
LABEL_413:
        v83 = -1073741801;
        goto LABEL_267;
      }
      LastErrorValue = 0;
      v295 = 0;
      v76 = pszSrc;
      DosPathName = pszSrc;
      v225 = pszSrc;
      v77 = pszSrc;
      v271 = pszSrc;
      if ( *pszSrc == 34 )
      {
        v78 = 0;
        v211 = 0;
        v77 = pszSrc + 1;
        v271 = pszSrc + 1;
        DosPathName = pszSrc + 1;
        while ( 1 )
        {
          if ( !*v77 )
            goto LABEL_234;
          if ( *v77 == 34 )
            break;
          v271 = ++v77;
          v225 = v77;
        }
        v225 = v77;
        HIDWORD(v251) = 0;
        goto LABEL_234;
      }
      v78 = 1;
      v211 = 1;
      while ( 1 )
      {
        DosPathName = v76;
        while ( *v77 )
        {
          if ( *v77 == 32 || *v77 == 9 )
          {
            v225 = v77;
            break;
          }
          v271 = ++v77;
          v225 = v77;
        }
LABEL_234:
        v210 = *v225;
        *v225 = 0;
        if ( SearchPathA )
        {
          RtlReleasePath(SearchPathA);
          SearchPathA = 0LL;
        }
        ExePath = RtlGetExePath(DosPathName, &SearchPathA);
        InformationProcess = ExePath;
        if ( ExePath < 0 )
          goto LABEL_415;
        v79 = SearchPathW(SearchPathA, DosPathName, L".exe", 0x104u, lpBuffer, 0LL);
        ReturnLength = v79;
        if ( v79 )
        {
          if ( v79 >= 0x104 )
          {
            v110 = -1073741562;
          }
          else
          {
            FileAttributesW = GetFileAttributesW(lpBuffer);
            if ( FileAttributesW == -1 )
              goto LABEL_392;
            if ( (FileAttributesW & 0x10) == 0 )
            {
              *v225 = v210;
              DosPathName = lpBuffer;
              v37 = pszSrc;
              v29 = v297;
              goto LABEL_87;
            }
            v110 = -1073741638;
          }
          BaseSetLastNTError(v110);
        }
LABEL_392:
        if ( !LastErrorValue )
        {
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
          v295 = LastErrorValue;
          v36 = v205;
          v77 = v271;
          v78 = v211;
          *(_QWORD *)Result = v226;
        }
        *v225 = v210;
        if ( !*v77 || !v78 )
        {
          v111 = LastErrorValue;
          goto LABEL_421;
        }
        v271 = ++v77;
        v225 = v77;
        v35 = 1;
        v215 = 1;
        HIDWORD(v251) = 0;
        v76 = pszSrc;
      }
    }
    v37 = pszSrc;
    if ( !pszSrc || !*pszSrc )
    {
      v36 = 1;
      v205 = 1;
      v37 = DosPathName;
      pszSrc = DosPathName;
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
          v210 = *v225;
          *v225 = 0;
        }
        v102 = pszDest;
        StringCbCatW(pszDest, v100, pszSrc);
        StringCbCatW(v102, v100, L"\"");
        if ( v35 )
        {
          v109 = v225;
          *v225 = v210;
          StringCbCatW(v102, v100, v109);
        }
        pszSrc = pszDest;
      }
    }
    else
    {
      v38 = HeapHandle;
    }
    if ( !RtlDosPathNameToNtPathName_U(DosPathName, &UnicodeString, 0LL, 0LL) )
    {
      v111 = 3;
      goto LABEL_421;
    }
    ExePath = RtlInitUnicodeStringEx(&DestinationString, DosPathName);
    v40 = ExePath;
    InformationProcess = ExePath;
    if ( ExePath < 0 )
      goto LABEL_415;
    v41 = RtlDetermineDosPathNameType_U(DosPathName);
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
    if ( (v242 & 3) == 3 )
    {
      v83 = -1073741811;
      goto LABEL_267;
    }
    v44 = v273;
    if ( (v273->BitField & 0x10) != 0 && !v202 )
    {
      v243 = 720897;
      v97 = AppModelPolicy_GetPolicy_Internal(-6, 11, (unsigned int)&v243, (unsigned int)&v329, (__int64)v353) | 0x10000000;
      v98 = v243;
      if ( v97 >= 0 )
      {
        if ( v243 != 720896 )
          goto LABEL_361;
        if ( (v329 & 0x24) == 0x24 )
          v98 = 720898;
        v243 = v98;
        v97 = 0;
      }
      if ( v97 < 0 )
        goto LABEL_362;
      if ( v98 == 720896 && (v242 & 6) == 0 )
      {
LABEL_432:
        if ( (unsigned __int8)IsCheckAppXPackageBreakawayPresent() )
        {
          v40 = CheckAppXPackageBreakaway(DestinationString.Buffer, &v228);
          InformationProcess = v40;
          if ( v40 < 0 )
            v228 = 0;
        }
        else
        {
          v40 = -1073741823;
          InformationProcess = -1073741823;
        }
        goto LABEL_362;
      }
LABEL_361:
      if ( v98 == 720898 && (v242 & 5) == 1 )
        goto LABEL_432;
LABEL_362:
      if ( v40 < 0 )
        goto LABEL_266;
      v267 = 2424832;
      if ( (int)AppModelPolicy_GetPolicy_Internal(-6, 37, (unsigned int)&v267, (unsigned int)&v349, (__int64)v354) < 0 )
      {
        v40 = -1073741823;
        InformationProcess = -1073741823;
      }
      else if ( v267 == 2424833 )
      {
        v268 = 1;
      }
      if ( v40 < 0 )
        goto LABEL_266;
      v44 = v273;
    }
    if ( !v228 && (v249.Length || (v44->BitField & 0x10) != 0 && !v268) )
    {
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v43, v42) )
      {
        ThreadObjectAttributes = (POBJECT_ATTRIBUTES)&v231;
        ProcessObjectAttributes = (POBJECT_ATTRIBUTES)&v212;
        ExePath = BasepAppXExtension(*(_QWORD *)Result, &v249, v236, SourceEnvironment);
      }
      else
      {
        ExePath = -1073741823;
      }
      InformationProcess = ExePath;
      if ( ExePath < 0 )
      {
        v212 = 0LL;
        v231 = 0LL;
LABEL_415:
        v83 = ExePath;
        goto LABEL_267;
      }
      v86 = SourceEnvironment;
      if ( v231 )
        v86 = v231;
      SourceEnvironment = v86;
      if ( v212 )
      {
        RtlInitUnicodeString(&v249, *(PCWSTR *)(v212 + 24));
        v87 = v212;
        v88 = v236;
        if ( *(_QWORD *)v212 )
          v88 = *(_QWORD *)v212;
        v236 = v88;
        if ( *(_QWORD *)(v212 + 16) && !v202 )
        {
          if ( v237 )
          {
            RtlFreeHeap(v38, 0, v237);
            v237 = 0LL;
            v87 = v212;
          }
          lpFileName = *(LPCWSTR *)(v87 + 16);
        }
      }
      else
      {
        *(_QWORD *)&v249.Length = 0LL;
        v249.Buffer = 0LL;
      }
    }
    if ( v240 )
    {
      if ( v236 || (NtCurrentPeb()->BitField & 0x20) != 0 )
      {
        v83 = -1073741637;
        goto LABEL_267;
      }
      v45 = v226;
    }
    else
    {
      v45 = *(_OBJECT_ATTRIBUTES **)Result;
    }
    ExePath = GetEmbeddedImageMitigationPolicy(v355, v373, &v285, &v294);
    InformationProcess = ExePath;
    if ( v294 )
    {
      if ( ExePath < 0 )
        goto LABEL_415;
      v415 = 131088LL;
      v416 = 24LL;
      v418 = 0LL;
      v417 = v373;
      v112 = 1LL;
      v269 = 1;
      if ( HIDWORD(v285) )
      {
        v419 = 131094LL;
        v420 = 8LL;
        v422 = 0LL;
        v421 = &v285;
        v112 = 2LL;
        v269 = 2;
      }
      BasepAddToOrUpdateAttributesList(v414, v112, &v401, &v178);
    }
    if ( v236 )
    {
      BnoIsolationObjectDirectories = BasepCreateLowBox(v45, v236, &v246);
      InformationProcess = BnoIsolationObjectDirectories;
      if ( BnoIsolationObjectDirectories < 0
        || ((v299[0] = 0LL, !(unsigned __int8)IsBasepProcessInvalidImagePresent(v91, v90))
          ? (BnoIsolationObjectDirectories = 0)
          : (BnoIsolationObjectDirectories = BasepAppContainerEnvironmentExtension(
                                               *(_QWORD *)v236,
                                               SourceEnvironment,
                                               v299)),
            InformationProcess = BnoIsolationObjectDirectories,
            BnoIsolationObjectDirectories < 0) )
      {
        v246 = 0LL;
LABEL_449:
        BaseSetLastNTError(BnoIsolationObjectDirectories);
LABEL_451:
        v177 = 0;
        goto LABEL_269;
      }
      if ( v246 )
        v45 = (_OBJECT_ATTRIBUTES *)v246;
      v226 = v45;
      v92 = (WCHAR *)v299[0];
      if ( v299[0] )
      {
        if ( v231 )
        {
          RtlDestroyEnvironment(v231);
          v92 = (WCHAR *)v299[0];
        }
        v231 = v92;
        SourceEnvironment = v92;
      }
    }
    if ( v240 )
    {
      if ( *((_QWORD *)&v318 + 1) )
      {
        BnoIsolationObjectDirectories = -1073741811;
      }
      else
      {
        if ( !(_BYTE)v319 )
        {
          InformationProcess = 0;
          goto LABEL_104;
        }
        if ( !v317[1] )
        {
          BnoIsolationObjectDirectories = -1073741811;
          InformationProcess = -1073741811;
          goto LABEL_449;
        }
        BnoIsolationObjectDirectories = BasepCreateBnoIsolationObjectDirectories(v45);
      }
      InformationProcess = BnoIsolationObjectDirectories;
      if ( BnoIsolationObjectDirectories < 0 )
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
      v401.Attributes[v178].Attribute = 393218LL;
      v401.Attributes[v178].Size = 8LL;
      v401.Attributes[v178].ReturnLength = 0LL;
      *(&v401.Attributes[0].Value + 4 * v178++) = (ULONG_PTR)v45;
    }
    v47 = v212;
    if ( v212 && (*(_BYTE *)(v212 + 80) & 1) != 0 )
    {
      v401.Attributes[v178].Attribute = 393233LL;
      v401.Attributes[v178].Size = 1LL;
      v401.Attributes[v178].ReturnLength = 0LL;
      *(&v401.Attributes[0].Value + 4 * v178++) = 129LL;
      v201 |= 0x40u;
      v47 = v212;
    }
    if ( a6 )
      v201 |= 4u;
    else
      v201 &= ~4u;
    memset_0(&v306, 0, sizeof(v306));
    v306.Size = 88LL;
    v48 = v200;
    if ( !v200 )
    {
      if ( !v29 && (WORD6(v339) & 0x100) == 0 && !ProcessHandle && (v181 & 0x8000018) == 0 )
      {
        v235 = 3;
        v234 = v234 & 0xFFFFFFE0 | 1;
        v401.Attributes[v178].Attribute = 131082LL;
        v401.Attributes[v178].Size = 8LL;
        v401.Attributes[v178].ReturnLength = 0LL;
        *(&v401.Attributes[0].Value + 4 * v178++) = (ULONG_PTR)&v234;
        v48 = v200;
        v47 = v212;
      }
      if ( !v48 && !v29 && (WORD6(v339) & 0x100) != 0 && ProcessHandle )
      {
        v235 = 3;
        v234 = v234 & 0xFFFFFFE0 | 2;
        v401.Attributes[v178].Attribute = 131082LL;
        v401.Attributes[v178].Size = 8LL;
        v401.Attributes[v178].ReturnLength = 0LL;
        *(&v401.Attributes[0].Value + 4 * v178++) = (ULONG_PTR)&v234;
        v47 = v212;
      }
    }
    if ( (v181 & 3) == 0 || v273->ReadImageFileExecOptions )
    {
      if ( v185 )
      {
        v185 = 0;
        *(_BYTE *)&v306.InitState.1 |= 4u;
      }
    }
    else
    {
      *(_BYTE *)&v306.InitState.1 |= 0xCu;
    }
    *(_BYTE *)&v306.InitState.1 |= 1u;
    *((_WORD *)&v306.InitState.1 + 1) = 0x2000;
    v306.InitState.AdditionalFileAccess = 129;
    if ( !(_QWORD)v337 )
      *(_QWORD *)&v337 = v273->ProcessParameters->DesktopInfo.Buffer;
    if ( !v47 || (v93 = *(_WORD **)(v47 + 24)) == 0LL || !*v93 || (*(_BYTE *)(v47 + 80) & 4) != 0 )
      *(_BYTE *)&v306.InitState.1 |= 2u;
    RtlWow64GetProcessMachines((HANDLE)0xFFFFFFFFFFFFFFFFLL, &ProcessMachine, &NativeMachine);
    if ( NativeMachine != 0xAA64
      || !(unsigned __int8)IsBasepProcessInvalidImagePresent(v50, v49)
      || (unsigned int)BasepQueryModuleChpeSettings(
                         &v364,
                         32LL,
                         DestinationString.Buffer,
                         &v331,
                         SourceEnvironment,
                         &v249,
                         &v245,
                         &v227,
                         &v260,
                         &v232) )
    {
      v364 = 0LL;
      v365 = 0x80000000;
      v366 = 0;
      v367 = 0;
      v368 = 0;
      v369 = 2;
      v370 = 84;
      v371 &= ~1u;
      v372 = 0LL;
    }
    if ( v212 )
      v51 = *(const WCHAR **)(v212 + 88);
    else
      v51 = 0LL;
    if ( v212 )
      v52 = *(const WCHAR **)(v212 + 8);
    else
      v52 = 0LL;
    v53 = BasepCreateProcessParameters(
            DosPathName,
            (__int128 *)&DestinationString,
            lpFileName,
            pszSrc,
            v52,
            v51,
            v249.Length != 0,
            (__int64)SourceEnvironment,
            (__int64)&Buf1,
            v181,
            v253,
            v201 | (v228 != 0 ? 0x10000 : 0),
            (__int64)v335,
            (__int64)ProcessHandle);
    v330 = v53;
    if ( !v53 )
      goto LABEL_268;
    if ( v212 && (*(_BYTE *)(v212 + 80) & 2) != 0 )
      v53->Flags |= 0x8000000u;
    if ( v202 && !lpFileName )
    {
      Length = v53->CurrentDirectory.DosPath.Length;
      v114 = RtlAllocateHeap(HeapHandle, 0, Length + 2);
      v237 = v114;
      if ( !v114 )
        goto LABEL_413;
      v115 = (const WCHAR *)v114;
      StringCbCopyW((STRSAFE_LPWSTR)v114, Length + 2, v53->CurrentDirectory.DosPath.Buffer);
      lpFileName = v115;
    }
    v401.Attributes[v178].Attribute = 393242LL;
    v401.Attributes[v178].Size = 1LL;
    v401.Attributes[v178].ReturnLength = 0LL;
    v54 = QueryChpeConfiguration(&UnicodeString, (v370 >> 6) & 1);
    *(&v401.Attributes[0].Value + 4 * v178++) = v54;
    v401.Attributes[0].Value = (ULONG_PTR)UnicodeString.Buffer;
    v401.Attributes[0].Size = UnicodeString.Length;
    v401.TotalLength = 32LL * v178 + 8;
    if ( v202 && *(_DWORD *)(v202 + 32) != 1 )
    {
      if ( NtCurrentTeb()->IsImpersonating )
      {
        IsProcessAllowed = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
        if ( IsProcessAllowed < 0 )
          goto LABEL_476;
      }
      if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v202 + 16)) )
      {
        v116 = TokenHandle;
        if ( TokenHandle )
LABEL_474:
          NtClose(v116);
LABEL_478:
        v177 = 0;
        goto LABEL_269;
      }
      v252 = 1;
      v53 = v330;
      v45 = v226;
    }
    v40 = NtCreateUserProcess(&Handle, &ThreadHandle, 0x2000000u, 0x2000000u, v334, v333, v201, 1u, v53, &v306, &v401);
    InformationProcess = v40;
    if ( v252 == 1 )
    {
      v252 = 0;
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
    if ( v306.State == PsCreateInitialState )
      goto LABEL_485;
    if ( v306.State != PsCreateFailOnFileOpen )
    {
      v103 = (unsigned int)(v306.State - 2);
      if ( v306.State != PsCreateFailOnSectionCreate )
      {
        if ( v306.State == PsCreateFailExeFormat )
          goto LABEL_504;
        v56 = (unsigned int)(v306.State - 4);
        if ( v306.State == PsCreateFailMachineMismatch )
        {
          if ( NativeMachine != 0xAA64 )
          {
            Response = 6;
            Parameters = (unsigned __int64)&UnicodeString;
            NtRaiseHardError(1073741859, 1u, 1u, &Parameters, 1u, &Response);
          }
          v122 = 193;
          if ( v273->ImageSubsystemMajorVersion > 3 )
            v122 = 216;
          goto LABEL_503;
        }
        if ( v306.State != PsCreateFailExeName )
          break;
        FileHandle = v306.FailSection.FileHandle;
        ProcessHeap = HeapHandle;
        if ( !v255 )
        {
          v255 = RtlAllocateHeap(HeapHandle, 0, 0x20AuLL);
          if ( !v255 )
          {
            NtClose(FileHandle);
            RtlSetLastWin32Error(8u);
            v177 = 0;
            goto LABEL_621;
          }
        }
        v119 = v255;
        v120 = LdrQueryImageFileKeyOption(FileHandle, L"Debugger", 1u, v255, 0x208u, &ReturnedLength);
        InformationProcess = v120;
        NtClose(FileHandle);
        if ( v120 >= 0 && ReturnedLength >= 2 && *v119 )
        {
          v119[260] = 0;
          ProcessObjectAttributes = (POBJECT_ATTRIBUTES)&v305;
          if ( !(unsigned int)BuildSubSysCommandLine(3LL, v119, v121, pszSrc) )
            goto LABEL_403;
          pszSrc = v305.Buffer;
          DosPathName = 0LL;
        }
        else
        {
          RtlFreeHeap(ProcessHeap, 0, v255);
          v255 = 0LL;
          v185 = 1;
        }
        goto LABEL_391;
      }
      v223 = v306.FailSection.FileHandle;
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
        v96 = v40;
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
          v277 = v105;
          if ( !v105 )
          {
            v96 = -1073741801;
            goto LABEL_353;
          }
          EnvironmentVariableW = GetEnvironmentVariableW(L"ComSpec", v105, 0x104u);
          if ( EnvironmentVariableW >= 0x104 )
          {
            v96 = -1073741809;
            goto LABEL_353;
          }
          if ( !EnvironmentVariableW )
          {
            if ( GetEnvironmentVariableW(L"SystemRoot", v106, 0xF3u) - 1 > 0xF1 )
            {
              v96 = -1073741565;
              goto LABEL_353;
            }
            RtlStringCchCatW(v106, 260LL, (char *)L"\\system32\\cmd.exe");
          }
          RtlStringCchCatW(v106, 263LL, (char *)L" /c");
          ProcessObjectAttributes = (POBJECT_ATTRIBUTES)&v305;
          if ( !(unsigned int)BuildSubSysCommandLine(HIDWORD(v251), v106, v108, pszSrc) )
            goto LABEL_478;
          pszSrc = v305.Buffer;
          DosPathName = 0LL;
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
            AttributeList = v266;
            CreateInfo = (PPS_CREATE_INFO)v307;
            ProcessParameters = (PVOID)lpFileName;
            *(_QWORD *)ThreadFlags = SourceEnvironment;
            ProcessFlags[0] = v181;
            LODWORD(ThreadObjectAttributes) = a6;
            ProcessObjectAttributes = v282;
            ProcessInternalW = NtVdm64CreateProcessInternalW(v45, DosPathName, pszSrc, v281);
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
          *(_QWORD *)v176 = &v239;
          v175 = (__int64)&v291;
          v174 = (__int64)&v200;
          v173 = (__int64)&v199;
          v172 = (__int64)v312;
          v171 = (__int64)v314;
          v170 = (__int64)&v305;
          p_NumberOfBytesToWrite = (__int64)&v221;
          p_Buffer = (__int64)ApiMessage;
          p_Buf1 = (__int64)&Buf1;
          AttributeList = (PPS_ATTRIBUTE_LIST)&SourceEnvironment;
          CreateInfo = (PPS_CREATE_INFO)&v186;
          ProcessParameters = &UnicodeString;
          *(_QWORD *)ThreadFlags = &a6;
          *(_QWORD *)ProcessFlags = &v181;
          ThreadObjectAttributes = (POBJECT_ATTRIBUTES)lpFileName;
          ProcessObjectAttributes = (POBJECT_ATTRIBUTES)&pszSrc;
          v125 = BasepProcessInvalidImage((unsigned int)v40, v45, DestinationString.Buffer, &DosPathName);
        }
        else
        {
          v125 = 0;
        }
        v177 = v125;
        if ( !v125 )
          goto LABEL_269;
        if ( v239 )
          goto LABEL_223;
LABEL_389:
        v182 = 1;
LABEL_390:
        ProcessHeap = HeapHandle;
        goto LABEL_391;
      }
      v123 = 1;
      v216 = 1;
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
        v216 = 0;
      }
LABEL_521:
      if ( v123 )
      {
        IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(v103, v55)
                         ? BasepCheckWinSaferRestrictions(v45, DosPathName, v223, &v249)
                         : 0;
        if ( IsProcessAllowed < 0 )
          goto LABEL_476;
      }
      goto LABEL_526;
    }
    if ( v202 || v40 != -1073741191 && v40 != -1073741790 || !(unsigned __int8)IsLoadAppExecutionAliasInfoExPresent() )
      goto LABEL_265;
    v126 = 0LL;
    AppExecutionAliasPath = 0;
    v241 = 0;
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
    v129 = v274;
    AppExecutionAliasPath = (unsigned __int16)GetAppExecutionAliasPath(DestinationString.Buffer, v274, 0LL, &v224);
    if ( AppExecutionAliasPath == 122 )
    {
      v126 = RtlAllocateHeap(HeapHandle, 0, 2LL * v224);
      v301 = v126;
      if ( (unsigned __int16)GetAppExecutionAliasPath(DestinationString.Buffer, v129, v126, &v224) )
        AppExecutionAliasPath = (unsigned __int16)GetAppExecutionAliasPath(DestinationString.Buffer, v274, v126, &v224) | 0xC0070000;
      else
        AppExecutionAliasPath = (unsigned __int16)GetAppExecutionAliasPath(DestinationString.Buffer, v129, v126, &v224);
    }
    else if ( AppExecutionAliasPath )
    {
      AppExecutionAliasPath |= 0xC0070000;
    }
    v241 = AppExecutionAliasPath;
LABEL_552:
    if ( AppExecutionAliasPath >= 0 )
    {
      AppExecutionAliasPath = LoadAppExecutionAliasInfoEx(v126, v274, &v202);
      v241 = AppExecutionAliasPath;
    }
    if ( !v128 || AppExecutionAliasPath < 0 )
      goto LABEL_558;
    v130 = v202;
    if ( v202 )
    {
      AppExecutionAliasPath = ValidateAppXAliasFallback(DestinationString.Buffer);
      v241 = AppExecutionAliasPath;
LABEL_558:
      v130 = v202;
    }
    if ( AppExecutionAliasPath < 0 || !v130 )
    {
      if ( AppExecutionAliasPath == -1073267456 )
        v40 = -1073267456;
      InformationProcess = v40;
LABEL_265:
      if ( !RtlIsDosDeviceName_U(DosPathName) )
      {
LABEL_266:
        v83 = v40;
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
    DosPathName = *(PCWSTR *)(v130 + 8);
    v226 = *(_OBJECT_ATTRIBUTES **)(v130 + 16);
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
      v284 = v134;
      if ( v134 )
      {
        StringCbCopyW(v134, v133, *(STRSAFE_LPCWSTR *)(v202 + 24));
        StringCbCatW(v135, v133, L" ");
        StringCbCatW(v135, v133, pszSrc);
LABEL_572:
        pszSrc = v135;
      }
    }
    else
    {
      RtlInitUnicodeString(&v249, *(PCWSTR *)v130);
      v228 = 0;
      v136 = -1LL;
      do
        ++v136;
      while ( pszSrc[v136] );
      v137 = 2 * (int)v136 + 2;
      ProcessHeap = HeapHandle;
      v138 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v137);
      v135 = v138;
      v284 = v138;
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
  SectionHandle = v306.SuccessState.SectionHandle;
  v223 = v306.SuccessState.FileHandle;
  if ( (unsigned int)(v344 - 2) > 1 )
  {
    v122 = 129;
    goto LABEL_503;
  }
  if ( v346 >= 3u && (v346 != 3 || v345 >= 0xAu) )
  {
    v56 = MEMORY[0x7FFE026C];
    if ( (unsigned int)v346 <= MEMORY[0x7FFE026C]
      && (v346 != MEMORY[0x7FFE026C] || (unsigned int)v345 <= MEMORY[0x7FFE0270]) )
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
  if ( (*(_BYTE *)&v306.InitState.1 & 8) != 0 )
  {
    ManifestAddress = v306.SuccessState.ManifestAddress;
    ManifestSize = v306.SuccessState.ManifestSize;
  }
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v56, v345) )
    v60 = BasepCheckWebBladeHashes(v223);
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
    IsProcessAllowed = BasepIsProcessAllowed(DosPathName);
  else
    IsProcessAllowed = 0;
  InformationProcess = IsProcessAllowed;
  if ( IsProcessAllowed < 0 )
    goto LABEL_476;
  if ( !v186 && (v181 & 0x800) != 0 )
    v181 &= ~0x800u;
  if ( v200 )
  {
    v239 = Handle;
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v62, v61) )
      updated = BaseUpdateVDMEntry(1LL, &v239, v221, v200);
    else
      updated = 0;
    v177 = updated;
    if ( updated )
    {
      v199 |= 2u;
      goto LABEL_156;
    }
    v239 = 0LL;
LABEL_269:
    ProcessHeap = HeapHandle;
    goto LABEL_621;
  }
LABEL_156:
  PebAddressNative = v306.SuccessState.PebAddressNative;
  if ( !v182 && (v181 & 0x2000000) == 0 )
  {
    IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(v62, v61)
                     ? BasepCheckWinSaferRestrictions(v45, DosPathName, v223, &v249)
                     : 0;
    if ( IsProcessAllowed < 0 )
      goto LABEL_476;
  }
  memset_0(&v386, 0, 0x1C8uLL);
  v64 = v348;
  v65 = (unsigned int)v348 - 332;
  if ( v348 == 332 )
  {
    if ( (*(_BYTE *)&v306.InitState.1 & 2) != 0 )
    {
      v66 = MEMORY[0x7FFE026A];
      goto LABEL_166;
    }
LABEL_341:
    v183 = 10;
    goto LABEL_167;
  }
  v65 = (unsigned int)v348 - 452;
  if ( v348 == 452 )
  {
    v183 = 5;
    goto LABEL_167;
  }
  v65 = (unsigned int)v348 - 14948;
  if ( v348 == 14948 )
    goto LABEL_341;
  v65 = (unsigned int)v348 - 34404;
  if ( v348 == 34404 )
  {
    v66 = 9;
    goto LABEL_166;
  }
  if ( v348 == 43620 )
  {
    v183 = 12;
  }
  else
  {
    DbgPrint_0("Kernel32: No mapping for ImageInformation.Machine == %04x\n", v348);
    v66 = -1;
LABEL_166:
    v183 = v66;
  }
LABEL_167:
  if ( (v181 & 0x400000) != 0 )
    goto LABEL_221;
  if ( (*(_BYTE *)&v306.InitState.1 & 0x10) != 0 && v212 )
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
  v219 = 0;
  if ( ((*(_BYTE *)&v306.InitState.1 & 1) == 0 || v187) && (unsigned __int8)IsBasepProcessInvalidImagePresent(v65, v64) )
  {
    v173 = (__int64)&v250;
    v172 = (__int64)&v287;
    v171 = (__int64)&v219;
    v170 = (__int64)&v280;
    p_NumberOfBytesToWrite = (__int64)&v309;
    p_Buffer = (__int64)&v278;
    p_Buf1 = (__int64)&v232;
    AttributeList = (PPS_ATTRIBUTE_LIST)&v260;
    CreateInfo = (PPS_CREATE_INFO)&v227;
    ProcessParameters = &v245;
    *(_QWORD *)ThreadFlags = &v249;
    *(_QWORD *)ProcessFlags = SourceEnvironment;
    ThreadObjectAttributes = (POBJECT_ATTRIBUTES)DestinationString.Buffer;
    ProcessObjectAttributes = (POBJECT_ATTRIBUTES)Handle;
    BasepQueryAppCompat(v343, (LOBYTE(v306.InitState.InitFlags) >> 1) & 1, v183, v223);
  }
  if ( (*(_BYTE *)&v306.InitState.1 & 1) == 0 || (*(_BYTE *)&v306.InitState.1 & 0x10) != 0 )
  {
    LODWORD(v251) = v306.SuccessState.CurrentParameterFlags;
    CurrentParameterFlags = v306.SuccessState.CurrentParameterFlags;
    v394[0] = 0;
    v396 = 0LL;
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v65, v64) )
    {
      v67 = !v212 || (*(_BYTE *)(v212 + 80) & 4) != 0 ? 0LL : *(_QWORD *)(v212 + 16);
      v173 = (__int64)v359;
      v172 = (__int64)&v386;
      v171 = (__int64)&v251;
      LODWORD(v170) = ManifestSize;
      p_NumberOfBytesToWrite = ManifestAddress;
      p_Buffer = PebAddressNative;
      p_Buf1 = v67;
      LODWORD(AttributeList) = (v347 >> 9) & 1;
      LODWORD(CreateInfo) = v232;
      ProcessParameters = v260;
      ThreadFlags[0] = v278;
      ProcessFlags[0] = (LOBYTE(v306.InitState.InitFlags) >> 2) & 1;
      ThreadObjectAttributes = v45;
      ProcessObjectAttributes = (POBJECT_ATTRIBUTES)SectionHandle;
      IsProcessAllowed = BasepConstructSxsCreateProcessMessage(&UnicodeString, &DestinationString, v223, Handle);
    }
    else
    {
      IsProcessAllowed = 0;
    }
    InformationProcess = IsProcessAllowed;
    if ( IsProcessAllowed < 0 )
      goto LABEL_476;
  }
  PebAddressWow64 = v306.SuccessState.PebAddressWow64;
  v398 = v306.SuccessState.PebAddressNative;
  v379 = (unsigned __int64)Handle;
  v380 = (unsigned __int64)ThreadHandle;
  v381 = _mm_loadu_si128(&v316);
  v400 = v183;
  v382 = v181 & 0xFFFFFFFC;
  if ( v344 == 2 || v186 )
  {
    v379 = (unsigned __int64)Handle | 2;
    ModuleHandleA = GetModuleHandleA(0LL);
    v85 = RtlImageNtHeader(ModuleHandleA);
    if ( v85 )
    {
      if ( v85->OptionalHeader.Subsystem == 2 )
        v379 |= 1uLL;
    }
  }
  if ( v45 )
  {
    IsProcessAllowed = NtQueryInformationToken(v45, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
    InformationProcess = IsProcessAllowed;
    if ( IsProcessAllowed < 0 )
      goto LABEL_476;
    if ( TokenInformation != NtCurrentPeb()->SessionId )
      v380 |= 1uLL;
    v45 = v226;
  }
  if ( (BYTE12(v339) & 0x40) != 0 )
    v379 |= 1uLL;
  if ( SBYTE12(v339) < 0 )
    v379 &= ~1uLL;
  if ( (HIDWORD(v339) & 0x10000) != 0 )
    v379 &= 0xFFFFFFFFFFFFFFFCuLL;
  v383 = v200;
  if ( v200 )
  {
    v141 = v221;
    if ( v221 )
    {
      ConsoleHost = 0LL;
    }
    else
    {
      ConsoleHost = BasepGetConsoleHost();
      v141 = v221;
    }
    v385 = ConsoleHost;
    v384 = v141;
  }
  if ( (*(_BYTE *)&v306.InitState.1 & 1) != 0 && (*(_BYTE *)&v306.InitState.1 & 0x10) == 0 )
    v380 |= 2uLL;
  IsProcessAllowed = 0;
  v279 = 0;
  CaptureBuffer = 0LL;
  if ( v386 && (v386 & 0x20) == 0 )
  {
    if ( (v386 & 0x40) != 0 )
    {
      MessageStrings[0] = (PUNICODE_STRING)v388;
      MessageStrings[1] = (PUNICODE_STRING)&v389;
      MessageStrings[2] = (PUNICODE_STRING)v392;
      MessageStrings[3] = (PUNICODE_STRING)v395;
      v68 = MessageStrings;
      v69 = 4;
    }
    else
    {
      v449[0] = v388;
      v449[1] = &v390;
      v449[2] = &v391;
      v449[3] = v392;
      v449[4] = v395;
      v68 = (PUNICODE_STRING *)v449;
      v69 = 5;
    }
    IsProcessAllowed = CsrCaptureMessageMultiUnicodeStringsInPlace(&CaptureBuffer, v69, v68);
    v279 = IsProcessAllowed;
  }
  InformationProcess = IsProcessAllowed;
  if ( IsProcessAllowed < 0 )
    goto LABEL_476;
  CsrClientCallServer(ApiMessage, CaptureBuffer, (CSR_API_NUMBER)0x1001D, 0x218u);
  v72 = (unsigned int)v378;
  if ( v378 < 0 )
  {
    BaseSetLastNTError(v378);
    ExitStatus = v378;
    goto LABEL_478;
  }
  if ( (*(_BYTE *)&v306.InitState.1 & 1) == 0 )
  {
    LODWORD(v251) = CurrentParameterFlags;
    if ( CurrentParameterFlags != v306.SuccessState.CurrentParameterFlags )
    {
      IsProcessAllowed = BasepUpdateProcessParametersField(Handle, &v251, 4uLL, v71, 8LL, 8, (__int64)&v306);
      InformationProcess = IsProcessAllowed;
      if ( IsProcessAllowed < 0 )
        goto LABEL_476;
    }
  }
  if ( !v188 && (v233 & 2) == 0 && !v236 )
  {
    HIDWORD(NumberOfBytesToWrite) |= 1u;
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v72, v70) )
    {
      AttributeList = 0LL;
      CreateInfo = 0LL;
      ProcessParameters = v45;
      ThreadFlags[0] = v280;
      *(_QWORD *)ProcessFlags = v395;
      ThreadObjectAttributes = (POBJECT_ATTRIBUTES)v393;
      ProcessObjectAttributes = v309;
      v73 = BaseCheckElevation(Handle, v223, DestinationString.Buffer, (char *)&NumberOfBytesToWrite + 4);
      InformationProcess = v73;
    }
    else
    {
      v73 = 0;
      InformationProcess = 0;
    }
    if ( v73 < 0 )
    {
      if ( v73 == -1073740756 && (v233 & 1) == 0 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v72, v70) )
        BaseWriteErrorElevationRequiredEvent();
      goto LABEL_477;
    }
  }
  if ( v397[0] && !v207 && !v202 && !token )
  {
    PackageActivationTokenForSxS = BasepGetPackageActivationTokenForSxS(v397, v274, &token);
    if ( PackageActivationTokenForSxS )
      goto LABEL_502;
    v72 = (unsigned __int64)token;
    if ( token )
    {
      packageFullNameLength = 128;
      PackageActivationTokenForSxS = GetPackageFullNameFromToken(token, &packageFullNameLength, packageFullName);
      if ( PackageActivationTokenForSxS )
        goto LABEL_502;
      RtlInitUnicodeString(&v249, packageFullName);
      goto LABEL_390;
    }
  }
  if ( (*(_BYTE *)&v306.InitState.1 & 1) != 0 )
  {
    if ( !v187 )
      goto LABEL_215;
    if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v72, v70) )
      goto LABEL_215;
    if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v72, v70) )
      goto LABEL_215;
    p_NumberOfBytesToWrite = (__int64)&NumberOfBytesToWrite;
    p_Buffer = (__int64)&Buffer;
    p_Buf1 = (__int64)&v227;
    AttributeList = (PPS_ATTRIBUTE_LIST)&v245;
    LODWORD(CreateInfo) = v250;
    ProcessParameters = (PVOID)v287;
    LOWORD(ThreadFlags[0]) = v219;
    *(_QWORD *)ProcessFlags = v343;
    ThreadObjectAttributes = (POBJECT_ATTRIBUTES)&v396;
    ProcessObjectAttributes = (POBJECT_ATTRIBUTES)v394;
    BasepGetAppCompatData(DestinationString.Buffer, v249.Buffer, (char *)&NumberOfBytesToWrite + 4, v393);
    if ( (unsigned int)BasepInitAppCompatData(Handle, Buffer, (unsigned int)NumberOfBytesToWrite) )
      goto LABEL_215;
    InformationProcess = -1073741790;
    v96 = -1073741790;
LABEL_353:
    BaseSetLastNTError(v96);
    goto LABEL_478;
  }
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v72, v70) )
  {
    p_NumberOfBytesToWrite = (__int64)&NumberOfBytesToWrite;
    p_Buffer = (__int64)&Buffer;
    p_Buf1 = (__int64)&v227;
    AttributeList = (PPS_ATTRIBUTE_LIST)&v245;
    LODWORD(CreateInfo) = v250;
    ProcessParameters = (PVOID)v287;
    LOWORD(ThreadFlags[0]) = v219;
    *(_QWORD *)ProcessFlags = v343;
    ThreadObjectAttributes = (POBJECT_ATTRIBUTES)&v396;
    ProcessObjectAttributes = (POBJECT_ATTRIBUTES)v394;
    BasepGetAppCompatData(DestinationString.Buffer, v249.Buffer, (char *)&NumberOfBytesToWrite + 4, v393);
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
    v72 = v306.SuccessState.PebAddressWow64;
    if ( v306.SuccessState.PebAddressWow64 )
    {
      v302 = (int)BaseAddress;
      IsProcessAllowed = NtWriteVirtualMemory(
                           Handle,
                           (PVOID)(v306.SuccessState.PebAddressWow64 + 488),
                           &v302,
                           4uLL,
                           0LL);
      InformationProcess = IsProcessAllowed;
    }
    if ( IsProcessAllowed < 0 )
    {
LABEL_476:
      v96 = IsProcessAllowed;
      goto LABEL_353;
    }
  }
LABEL_215:
  if ( !v188 && (*(_BYTE *)&v306.InitState.1 & 1) == 0 )
  {
    IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(v72, v70)
                     ? BaseElevationPostProcessing(HIDWORD(NumberOfBytesToWrite), v183, Handle)
                     : 0;
    InformationProcess = IsProcessAllowed;
    if ( IsProcessAllowed < 0 )
      goto LABEL_475;
  }
  if ( !v212 )
    goto LABEL_221;
  IsProcessAllowed = BasepPostSuccessAppXExtension(Handle);
  InformationProcess = IsProcessAllowed;
  if ( IsProcessAllowed < 0 )
    goto LABEL_475;
  if ( *(_QWORD *)(v212 + 72) )
  {
    IsProcessAllowed = BasepUpdateProcessParametersField(
                         Handle,
                         (__int64 *)(v212 + 72),
                         8uLL,
                         v94,
                         1024LL,
                         664,
                         (__int64)&v306);
    InformationProcess = IsProcessAllowed;
  }
  if ( IsProcessAllowed < 0 )
  {
LABEL_475:
    ExitStatus = IsProcessAllowed;
    goto LABEL_476;
  }
  v261 = 0;
  if ( !v202 || (v144 = *(unsigned int *)(v202 + 32), (_DWORD)v144 == 1) )
  {
    if ( !token )
      goto LABEL_335;
    ThreadObjectAttributes = (POBJECT_ATTRIBUTES)&v261;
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
  *(_QWORD *)ProcessFlags = &v261;
  ThreadObjectAttributes = v45;
  ProcessObjectAttributes = (POBJECT_ATTRIBUTES)pszSrc;
  IsProcessAllowed = CompleteAppExecutionAliasProcessCreationEx(Handle, ThreadHandle, v144, lpFileName);
  InformationProcess = IsProcessAllowed;
  if ( IsProcessAllowed < 0 )
    goto LABEL_475;
LABEL_335:
  if ( (v261 & 1) != 0 )
    v181 |= 4u;
LABEL_221:
  if ( (v181 & 4) == 0 )
  {
    v73 = NtResumeThread(ThreadHandle, 0LL);
    InformationProcess = v73;
    if ( v73 < 0 )
    {
LABEL_477:
      BaseSetLastNTError(v73);
      ExitStatus = v73;
      goto LABEL_478;
    }
  }
LABEL_223:
  v177 = 1;
  if ( v199 )
    v199 |= 8u;
  v74 = v266;
  if ( v239 )
  {
    if ( v200 == 32 )
    {
      v266->TotalLength = (unsigned __int64)v239 | 2;
      if ( (v199 & 4) != 0 )
        v316 = 0LL;
    }
    else
    {
      v266->TotalLength = (unsigned __int64)v239 | 1;
    }
    if ( Handle )
      NtClose(Handle);
  }
  else
  {
    v266->TotalLength = (SIZE_T)Handle;
  }
  v74->Attributes[0].Attribute = (ULONG_PTR)ThreadHandle;
  LODWORD(v74->Attributes[0].Size) = v316.m128i_i32[0];
  HIDWORD(v74->Attributes[0].Size) = v316.m128i_i32[2];
  Handle = 0LL;
  ThreadHandle = 0LL;
  ProcessHeap = HeapHandle;
LABEL_621:
  v145 = NtCurrentTeb()->LastErrorValue;
  if ( v255 )
    RtlFreeHeap(ProcessHeap, 0, v255);
  if ( P )
    RtlFreeHeap(ProcessHeap, 0, P);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v200 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v147, v146) )
    BasepReleaseSxsCreateProcessUtilityStruct(v359);
  if ( Environment )
    RtlDestroyEnvironment((PWSTR)Environment);
  v148 = (_QWORD *)v202;
  if ( v202 )
  {
    memset_0(v361, 0, 0x64uLL);
    Buf2 = 104;
    if ( (unsigned int)dword_1802B6260 > 5
      && (qword_1802B6270 & 0x400000000000LL) != 0
      && (qword_1802B6278 & 0x400000000000LL) == qword_1802B6278 )
    {
      v189 = 1;
      v424 = &v189;
      v425 = 1LL;
      v257 = v145;
      v426 = &v257;
      v427 = 4LL;
      v191 = v190;
      v428 = &v191;
      v429 = 1LL;
      tlgCreate1Sz_wchar_t(v430, *v148);
      if ( *(_QWORD *)(v202 + 8) )
        v155 = (const WCHAR *)CentennialActivationRemovePIIfromFilePath_Kernel();
      else
        v155 = &word_1801EB384;
      tlgCreate1Sz_wchar_t(v431, v155);
      v192 = v177 == 1;
      v432 = &v192;
      v433 = 1LL;
      v193 = v281 != 0;
      v434 = &v193;
      v435 = 1LL;
      v194 = v282 != 0LL;
      v436 = &v194;
      v437 = 1LL;
      v195 = a6 == 1;
      v438 = &v195;
      v439 = 1LL;
      v256 = v181;
      v440 = &v256;
      v441 = 4LL;
      v196 = SourceEnvironment != 0LL;
      v442 = &v196;
      v443 = 1LL;
      v197 = memcmp_0(&Buf1, &Buf2, 0x68uLL) == 0;
      v444 = &v197;
      v445 = 1LL;
      v198 = v300 == 0LL;
      v446 = &v198;
      v447 = 1LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        v156,
        (int)&dword_18027E858,
        v157,
        v158,
        (int)ProcessObjectAttributes,
        (PEVENT_DATA_DESCRIPTOR)v423);
      v148 = (_QWORD *)v202;
    }
    if ( !v177 )
    {
      PerformAppxLicenseRundownEx(*v148, v148[2]);
      v148 = (_QWORD *)v202;
    }
    FreeAppExecutionAliasInfoEx(v148);
    v202 = 0LL;
  }
  if ( v212 )
  {
    BasepReleaseAppXContext();
    v212 = 0LL;
  }
  if ( v276 )
    BasepReleaseAppXContext();
  if ( v246 )
    NtClose(v246);
  if ( token )
    NtClose(token);
  if ( v231 )
    RtlDestroyEnvironment(v231);
  if ( pszDest )
    RtlFreeHeap(ProcessHeap, 0, pszDest);
  if ( lpBuffer )
    RtlFreeHeap(ProcessHeap, 0, lpBuffer);
  if ( v277 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v277);
  if ( v237 )
    RtlFreeHeap(ProcessHeap, 0, v237);
  if ( v223 )
    NtClose(v223);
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
    BasepFreeAppCompatData(Buffer, v260, v245);
  RtlFreeUnicodeString(&v305);
  if ( (v315 || v313) && (unsigned __int8)IsBasepProcessInvalidImagePresent(v151, v150) )
    BaseDestroyVDMEnvironment(v314, v312);
  if ( v199 && (v199 & 8) == 0 )
  {
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v151, v150) )
      BaseUpdateVDMEntry(0LL, &v221, v199, v200);
    if ( v239 )
      NtClose(v239);
  }
  if ( SearchPathA )
    RtlReleasePath(SearchPathA);
  if ( CaptureBuffer )
  {
    CsrFreeCaptureBuffer(CaptureBuffer);
    CaptureBuffer = 0LL;
  }
  if ( v284 )
    RtlFreeHeap(ProcessHeap, 0, v284);
  if ( v301 )
    RtlFreeHeap(ProcessHeap, 0, v301);
  BasepFreeBnoIsolationParameter((__int64)v317);
  NtCurrentTeb()->LastErrorValue = v145;
  return v177;
}
