/*
 * XREFs of CreateProcessInternalW @ 0x180049550
 * Callers:
 *     CreateProcessAsUserW @ 0x180046680 (CreateProcessAsUserW.c)
 *     CreateProcessInternalA @ 0x180047690 (CreateProcessInternalA.c)
 *     CreateProcessW @ 0x180048580 (CreateProcessW.c)
 * Callees:
 *     _TlgWrite @ 0x18000D238 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x18000E4B4 (_TlgKeywordOn.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180018CF4 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     BaseFormatObjectAttributes @ 0x180024C30 (BaseFormatObjectAttributes.c)
 *     GetFileAttributesW @ 0x180026750 (GetFileAttributesW.c)
 *     GetEnvironmentVariableW @ 0x18002A030 (GetEnvironmentVariableW.c)
 *     OpenThreadToken @ 0x18002A960 (OpenThreadToken.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     SearchPathW @ 0x180046870 (SearchPathW.c)
 *     BasepConvertWin32AttributeList @ 0x180046A48 (BasepConvertWin32AttributeList.c)
 *     GetModuleHandleA @ 0x180047C50 (GetModuleHandleA.c)
 *     GetFullPathNameW @ 0x180048720 (GetFullPathNameW.c)
 *     BasepAdjustApplicationPath @ 0x18004875C (BasepAdjustApplicationPath.c)
 *     BasepCheckImageVersion @ 0x1800487CC (BasepCheckImageVersion.c)
 *     BasepCsrCaptureSxsMessage @ 0x1800487FC (BasepCsrCaptureSxsMessage.c)
 *     BasepFreeBnoIsolationParameter @ 0x180048AA4 (BasepFreeBnoIsolationParameter.c)
 *     IsProcessInJob @ 0x180048AE0 (IsProcessInJob.c)
 *     BasepCreateProcessParameters @ 0x180048B40 (BasepCreateProcessParameters.c)
 *     QueryChpeConfiguration @ 0x18004D52C (QueryChpeConfiguration.c)
 *     ExpandEnvironmentStringsW @ 0x18005D0E0 (ExpandEnvironmentStringsW.c)
 *     RevertToSelf @ 0x180065F50 (RevertToSelf.c)
 *     ImpersonateLoggedOnUser @ 0x18006B0C0 (ImpersonateLoggedOnUser.c)
 *     StringCbCopyW @ 0x180072638 (StringCbCopyW.c)
 *     BasepCreateLowBox @ 0x180077734 (BasepCreateLowBox.c)
 *     _TlgCreateWsz @ 0x180078250 (_TlgCreateWsz.c)
 *     AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway @ 0x18007ADD4 (AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway.c)
 *     BasepUpdateProcessParametersField @ 0x18007F344 (BasepUpdateProcessParametersField.c)
 *     BuildSubSysCommandLine @ 0x1800823FC (BuildSubSysCommandLine.c)
 *     GetCurrentThread @ 0x180083530 (GetCurrentThread.c)
 *     StringCbCatW @ 0x180087CF0 (StringCbCatW.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x180089084 (DbgPrint_0.c)
 *     IsCheckAppXPackageBreakawayPresent @ 0x18008B228 (IsCheckAppXPackageBreakawayPresent.c)
 *     IsBasepProcessInvalidImagePresent @ 0x18008B62C (IsBasepProcessInvalidImagePresent.c)
 *     IsLoadAppExecutionAliasInfoExPresent @ 0x18008BC18 (IsLoadAppExecutionAliasInfoExPresent.c)
 *     CentennialActivationRemovePIIfromFilePath_Kernel @ 0x180091B14 (CentennialActivationRemovePIIfromFilePath_Kernel.c)
 *     __chkstk_1 @ 0x180094C23 (__chkstk_1.c)
 *     _local_unwind_1 @ 0x180094C2F (_local_unwind_1.c)
 *     memcmp_0 @ 0x180094C3B (memcmp_0.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     BasepIsRealtimeAllowed @ 0x1800D24A4 (BasepIsRealtimeAllowed.c)
 *     BasepAddToOrUpdateAttributesList @ 0x1800F9AFC (BasepAddToOrUpdateAttributesList.c)
 *     BasepProcessBnoIsolationParameter @ 0x1800FA300 (BasepProcessBnoIsolationParameter.c)
 *     AppModelPolicy_GetPolicy @ 0x1800FEB50 (AppModelPolicy_GetPolicy.c)
 *     BasepGetConsoleHost @ 0x1800FF480 (BasepGetConsoleHost.c)
 *     PathFindFileName @ 0x1800FFA24 (PathFindFileName.c)
 *     StringCbCopyExW @ 0x1800FFC6C (StringCbCopyExW.c)
 *     ValidateAppXAliasFallback @ 0x1800FFD18 (ValidateAppXAliasFallback.c)
 */

__int64 __fastcall CreateProcessInternalW(
        void *a1,
        const WCHAR *a2,
        const wchar_t *a3,
        ULONG_PTR a4,
        __int64 a5,
        int a6,
        int a7,
        void *a8,
        const WCHAR *a9,
        __int64 a10,
        _QWORD *a11)
{
  int v12; // ebx
  __int64 v13; // r14
  _QWORD *v14; // r15
  NTSTATUS v15; // ecx
  PVOID ProcessHeap; // r12
  __int64 v17; // rdx
  __int16 v18; // cx
  char v19; // al
  unsigned int v20; // r8d
  int v21; // edx
  int v22; // ecx
  ULONG v23; // ebx
  NTSTATUS v24; // eax
  HANDLE ThreadDebugObject; // rax
  unsigned int v26; // ecx
  int v27; // eax
  NTSTATUS v28; // ecx
  int *v29; // rbx
  int v30; // eax
  int v31; // eax
  __int64 v32; // rcx
  DWORD FullPathNameW; // eax
  int v34; // r14d
  void *v35; // r15
  __int64 v36; // rax
  char v37; // r12
  char v38; // r13
  NTSTATUS v39; // ecx
  DWORD LastError; // r14d
  const WCHAR *v41; // rax
  STRSAFE_LPCWSTR v42; // rcx
  STRSAFE_LPCWSTR v43; // rbx
  char v44; // r15
  NTSTATUS ExePath; // eax
  ULONG v46; // eax
  NTSTATUS v47; // ecx
  DWORD FileAttributesW; // eax
  STRSAFE_LPCWSTR v49; // rax
  ULONG v50; // ecx
  __int64 v51; // rbx
  SIZE_T v52; // rbx
  PVOID v53; // r13
  PVOID Heap; // rax
  wchar_t *v55; // r13
  int v56; // ebx
  RTL_PATH_TYPE v57; // eax
  struct _PEB *v58; // rax
  void *v59; // rax
  __int64 v60; // rax
  HANDLE v61; // r12
  __int64 v62; // rdx
  WCHAR *v63; // rax
  DWORD v64; // eax
  __int64 v65; // rbx
  unsigned int v66; // eax
  _WORD *v67; // rax
  const WCHAR *v68; // r8
  const WCHAR *v69; // rcx
  PRTL_USER_PROCESS_PARAMETERS v70; // rax
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // r14
  __int64 Length; // r15
  WCHAR *v73; // rax
  const WCHAR *v74; // rbx
  int v75; // eax
  HANDLE CurrentThread; // rax
  HANDLE v77; // rcx
  NTSTATUS v78; // r15d
  BOOL v79; // eax
  HANDLE FileHandle; // r15
  _WORD *v81; // r14
  NTSTATUS v82; // ebx
  const wchar_t *v83; // rbx
  WCHAR *v84; // rax
  WCHAR *v85; // rbx
  DWORD EnvironmentVariableW; // eax
  char v87; // bl
  unsigned int ProcessInternalW; // eax
  unsigned int v89; // eax
  PWCH v90; // r12
  signed int v91; // r14d
  signed int v92; // eax
  __int64 v93; // r13
  signed int v94; // ebx
  DWORD v95; // eax
  __int64 FileName; // rax
  const wchar_t *v97; // rbx
  __int64 v98; // r12
  SIZE_T v99; // r12
  wchar_t *v100; // rax
  wchar_t *v101; // r13
  signed int v102; // ebx
  DWORD v103; // eax
  int v104; // ebx
  ULONGLONG v105; // rdx
  _QWORD *v106; // rdx
  __int64 v107; // rax
  __int64 v108; // rcx
  SIZE_T v109; // r14
  wchar_t *v110; // rax
  wchar_t *v111; // rbx
  __int64 v112; // rax
  SIZE_T v113; // r14
  wchar_t *v114; // rax
  HANDLE SectionHandle; // rbx
  int v116; // eax
  ULONG v117; // ecx
  int IsProcessAllowed; // eax
  NTSTATUS v119; // ecx
  unsigned int updated; // eax
  __int16 v121; // ax
  __int64 v122; // r8
  HMODULE ModuleHandleA; // rax
  PIMAGE_NT_HEADERS v124; // rax
  unsigned int v125; // eax
  __int64 ConsoleHost; // rcx
  int v127; // ebx
  __int64 v128; // r8
  _QWORD *v129; // rbx
  ULONG LastErrorValue; // r14d
  const WCHAR *v131; // r15
  const WCHAR *v132; // rbx
  __int64 v134; // [rsp+0h] [rbp-1118h] BYREF
  RTL_PATH_TYPE *PathType; // [rsp+30h] [rbp-10E8h]
  char v136[8]; // [rsp+88h] [rbp-1090h]
  unsigned int v137; // [rsp+B0h] [rbp-1068h]
  unsigned int v138; // [rsp+B4h] [rbp-1064h] BYREF
  NTSTATUS InformationProcess; // [rsp+B8h] [rbp-1060h]
  PVOID HeapHandle; // [rsp+C0h] [rbp-1058h]
  int v141; // [rsp+C8h] [rbp-1050h] BYREF
  char v142; // [rsp+D0h] [rbp-1048h]
  char v143; // [rsp+D1h] [rbp-1047h]
  char v144; // [rsp+D2h] [rbp-1046h]
  char v145; // [rsp+D3h] [rbp-1045h] BYREF
  char v146; // [rsp+D4h] [rbp-1044h] BYREF
  bool v147; // [rsp+D5h] [rbp-1043h] BYREF
  bool v148; // [rsp+D6h] [rbp-1042h] BYREF
  bool v149; // [rsp+D7h] [rbp-1041h] BYREF
  bool v150; // [rsp+D8h] [rbp-1040h] BYREF
  bool v151; // [rsp+D9h] [rbp-103Fh] BYREF
  bool v152; // [rsp+DAh] [rbp-103Eh] BYREF
  bool v153; // [rsp+DBh] [rbp-103Dh] BYREF
  HANDLE Process; // [rsp+E0h] [rbp-1038h] BYREF
  char v155; // [rsp+E8h] [rbp-1030h]
  char v156; // [rsp+E9h] [rbp-102Fh] BYREF
  char v157; // [rsp+EAh] [rbp-102Eh]
  unsigned int v158; // [rsp+ECh] [rbp-102Ch] BYREF
  ULONG ProcessFlags; // [rsp+F0h] [rbp-1028h]
  char v160; // [rsp+F4h] [rbp-1024h] BYREF
  char v161; // [rsp+F5h] [rbp-1023h] BYREF
  wchar_t v162; // [rsp+F8h] [rbp-1020h]
  unsigned int v163; // [rsp+FCh] [rbp-101Ch] BYREF
  _QWORD *v164; // [rsp+100h] [rbp-1018h] BYREF
  int v165; // [rsp+108h] [rbp-1010h]
  STRSAFE_LPCWSTR pszSrc; // [rsp+110h] [rbp-1008h] BYREF
  __int64 v167; // [rsp+118h] [rbp-1000h] BYREF
  PCWSTR DosPathName; // [rsp+120h] [rbp-FF8h] BYREF
  NTSTATUS ExitStatus; // [rsp+128h] [rbp-FF0h]
  PVOID SourceEnvironment; // [rsp+130h] [rbp-FE8h] BYREF
  char v171; // [rsp+138h] [rbp-FE0h]
  char v172; // [rsp+139h] [rbp-FDFh]
  int v173; // [rsp+13Ch] [rbp-FDCh]
  char ProcessInformation[4]; // [rsp+140h] [rbp-FD8h] BYREF
  USHORT NativeMachine; // [rsp+144h] [rbp-FD4h] BYREF
  __int16 v176[2]; // [rsp+148h] [rbp-FD0h] BYREF
  char v177; // [rsp+14Ch] [rbp-FCCh]
  char v178; // [rsp+14Dh] [rbp-FCBh]
  int v179; // [rsp+150h] [rbp-FC8h]
  HANDLE ThreadHandle; // [rsp+158h] [rbp-FC0h] BYREF
  unsigned int v181; // [rsp+160h] [rbp-FB8h] BYREF
  unsigned int v182; // [rsp+164h] [rbp-FB4h] BYREF
  HANDLE Handle; // [rsp+168h] [rbp-FB0h]
  ULONGLONG PebAddressNative; // [rsp+170h] [rbp-FA8h]
  SIZE_T NumberOfBytesToWrite; // [rsp+178h] [rbp-FA0h] BYREF
  LPCWSTR lpFileName; // [rsp+180h] [rbp-F98h]
  int v187; // [rsp+188h] [rbp-F90h] BYREF
  STRSAFE_LPCWSTR v188; // [rsp+190h] [rbp-F88h]
  PWSTR v189; // [rsp+198h] [rbp-F80h] BYREF
  int v190; // [rsp+1A0h] [rbp-F78h] BYREF
  int v191; // [rsp+1A4h] [rbp-F74h] BYREF
  __int64 v192; // [rsp+1A8h] [rbp-F70h] BYREF
  HANDLE v193; // [rsp+1B0h] [rbp-F68h] BYREF
  LPWSTR lpBuffer; // [rsp+1B8h] [rbp-F60h]
  PVOID v195; // [rsp+1C0h] [rbp-F58h]
  HANDLE v196; // [rsp+1C8h] [rbp-F50h]
  __int64 v197; // [rsp+1D0h] [rbp-F48h] BYREF
  HANDLE v198; // [rsp+1D8h] [rbp-F40h]
  unsigned int v199; // [rsp+1E0h] [rbp-F38h] BYREF
  int v200; // [rsp+1E4h] [rbp-F34h]
  int v201; // [rsp+1E8h] [rbp-F30h]
  _UNICODE_STRING v202; // [rsp+1F0h] [rbp-F28h] BYREF
  PVOID P; // [rsp+200h] [rbp-F18h]
  _UNICODE_STRING DestinationString; // [rsp+210h] [rbp-F08h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+220h] [rbp-EF8h] BYREF
  USHORT ProcessMachine[2]; // [rsp+230h] [rbp-EE8h] BYREF
  int v207; // [rsp+234h] [rbp-EE4h] BYREF
  int v208; // [rsp+238h] [rbp-EE0h]
  unsigned int v209; // [rsp+23Ch] [rbp-EDCh]
  PVOID Buffer; // [rsp+240h] [rbp-ED8h]
  int v211; // [rsp+248h] [rbp-ED0h] BYREF
  ULONG CurrentParameterFlags; // [rsp+24Ch] [rbp-ECCh] BYREF
  int v213; // [rsp+250h] [rbp-EC8h] BYREF
  ULONG v214; // [rsp+254h] [rbp-EC4h] BYREF
  int v215; // [rsp+258h] [rbp-EC0h] BYREF
  PVOID v216; // [rsp+260h] [rbp-EB8h] BYREF
  HANDLE ProcessHandle; // [rsp+268h] [rbp-EB0h] BYREF
  __int64 v218; // [rsp+270h] [rbp-EA8h] BYREF
  PWSTR Path; // [rsp+278h] [rbp-EA0h] BYREF
  PCSR_CAPTURE_BUFFER CaptureBuffer; // [rsp+280h] [rbp-E98h] BYREF
  int v221; // [rsp+288h] [rbp-E90h] BYREF
  int v222; // [rsp+28Ch] [rbp-E8Ch]
  int v223; // [rsp+290h] [rbp-E88h]
  ULONG ManifestSize; // [rsp+294h] [rbp-E84h]
  int v225; // [rsp+298h] [rbp-E80h] BYREF
  HANDLE TokenHandle; // [rsp+2A0h] [rbp-E78h] BYREF
  struct _PEB *v227; // [rsp+2A8h] [rbp-E70h]
  PVOID v228; // [rsp+2B0h] [rbp-E68h]
  PVOID v229; // [rsp+2B8h] [rbp-E60h]
  __int64 v230; // [rsp+2C0h] [rbp-E58h] BYREF
  int v231; // [rsp+2C8h] [rbp-E50h] BYREF
  int v232; // [rsp+2CCh] [rbp-E4Ch] BYREF
  __int64 v233; // [rsp+2D0h] [rbp-E48h]
  PVOID Environment; // [rsp+2D8h] [rbp-E40h] BYREF
  STRSAFE_LPCWSTR v235; // [rsp+2E0h] [rbp-E38h]
  __int64 v236; // [rsp+2E8h] [rbp-E30h] BYREF
  PVOID BaseAddress; // [rsp+2F0h] [rbp-E28h] BYREF
  __int64 v238; // [rsp+2F8h] [rbp-E20h] BYREF
  _QWORD *v239; // [rsp+300h] [rbp-E18h]
  ULONG_PTR v240; // [rsp+308h] [rbp-E10h]
  __int64 v241; // [rsp+310h] [rbp-E08h]
  HANDLE DebugObject; // [rsp+318h] [rbp-E00h]
  PVOID v243; // [rsp+320h] [rbp-DF8h]
  int v244; // [rsp+328h] [rbp-DF0h] BYREF
  ULONG Response; // [rsp+32Ch] [rbp-DECh] BYREF
  ULONG ReturnedLength; // [rsp+330h] [rbp-DE8h] BYREF
  int v247; // [rsp+334h] [rbp-DE4h] BYREF
  RTL_PATH_TYPE v248; // [rsp+338h] [rbp-DE0h] BYREF
  unsigned int v249; // [rsp+33Ch] [rbp-DDCh]
  DWORD v250; // [rsp+340h] [rbp-DD8h]
  ULONG ReturnLength; // [rsp+344h] [rbp-DD4h] BYREF
  BOOL Result; // [rsp+348h] [rbp-DD0h] BYREF
  WCHAR *v253; // [rsp+350h] [rbp-DC8h] BYREF
  PWCH v254; // [rsp+358h] [rbp-DC0h]
  PVOID v255; // [rsp+360h] [rbp-DB8h]
  int *v256; // [rsp+368h] [rbp-DB0h]
  HANDLE v257; // [rsp+370h] [rbp-DA8h]
  PVOID v258; // [rsp+378h] [rbp-DA0h]
  int TokenInformation; // [rsp+380h] [rbp-D98h] BYREF
  int v260; // [rsp+384h] [rbp-D94h] BYREF
  wchar_t *v261; // [rsp+388h] [rbp-D90h]
  int v262; // [rsp+390h] [rbp-D88h] BYREF
  _UNICODE_STRING v263; // [rsp+398h] [rbp-D80h] BYREF
  _PS_CREATE_INFO CreateInfo; // [rsp+3B0h] [rbp-D68h] BYREF
  _UNICODE_STRING DynamicString; // [rsp+410h] [rbp-D08h] BYREF
  ULONGLONG ManifestAddress; // [rsp+420h] [rbp-CF8h]
  __int64 v267; // [rsp+428h] [rbp-CF0h] BYREF
  HANDLE v268; // [rsp+430h] [rbp-CE8h]
  __int64 v269; // [rsp+438h] [rbp-CE0h] BYREF
  __int64 v270; // [rsp+440h] [rbp-CD8h]
  char v271[8]; // [rsp+448h] [rbp-CD0h] BYREF
  __int64 v272; // [rsp+450h] [rbp-CC8h]
  char v273[8]; // [rsp+458h] [rbp-CC0h] BYREF
  __int64 v274; // [rsp+460h] [rbp-CB8h]
  __int64 v275; // [rsp+468h] [rbp-CB0h] BYREF
  __m128i v276; // [rsp+470h] [rbp-CA8h] BYREF
  ULONG_PTR v277; // [rsp+480h] [rbp-C98h]
  __int64 v278; // [rsp+488h] [rbp-C90h]
  POBJECT_ATTRIBUTES ProcessObjectAttributes; // [rsp+490h] [rbp-C88h] BYREF
  POBJECT_ATTRIBUTES ThreadObjectAttributes; // [rsp+498h] [rbp-C80h] BYREF
  PVOID v281; // [rsp+4A0h] [rbp-C78h]
  LPWSTR FilePart; // [rsp+4A8h] [rbp-C70h] BYREF
  __int64 v283; // [rsp+4B0h] [rbp-C68h] BYREF
  __int64 v284; // [rsp+4B8h] [rbp-C60h]
  ULONG_PTR RegionSize[2]; // [rsp+4C0h] [rbp-C58h] BYREF
  int v286; // [rsp+4D0h] [rbp-C48h] BYREF
  const WCHAR *v287; // [rsp+4D8h] [rbp-C40h]
  __int64 v288[4]; // [rsp+4E0h] [rbp-C38h] BYREF
  __int128 Buf1; // [rsp+500h] [rbp-C18h] BYREF
  __int128 v290; // [rsp+510h] [rbp-C08h]
  __int128 v291; // [rsp+520h] [rbp-BF8h]
  __int128 v292; // [rsp+530h] [rbp-BE8h]
  __int128 v293; // [rsp+540h] [rbp-BD8h]
  __int128 v294; // [rsp+550h] [rbp-BC8h]
  __int64 v295; // [rsp+560h] [rbp-BB8h]
  _BYTE v296[32]; // [rsp+570h] [rbp-BA8h] BYREF
  int v297; // [rsp+590h] [rbp-B88h]
  unsigned __int16 v298; // [rsp+594h] [rbp-B84h]
  unsigned __int16 v299; // [rsp+596h] [rbp-B82h]
  unsigned __int16 v300; // [rsp+59Eh] [rbp-B7Ah]
  unsigned __int16 v301; // [rsp+5A0h] [rbp-B78h]
  __int64 *v302; // [rsp+5B0h] [rbp-B68h]
  unsigned __int64 Parameters; // [rsp+5B8h] [rbp-B60h] BYREF
  __int64 v304[5]; // [rsp+5C8h] [rbp-B50h] BYREF
  _DWORD Buf2[28]; // [rsp+5F0h] [rbp-B28h] BYREF
  _BYTE v306[96]; // [rsp+660h] [rbp-AB8h] BYREF
  char v307[48]; // [rsp+6C0h] [rbp-A58h] BYREF
  char v308[48]; // [rsp+6F0h] [rbp-A28h] BYREF
  __int64 v309; // [rsp+720h] [rbp-9F8h] BYREF
  unsigned int v310; // [rsp+728h] [rbp-9F0h]
  int v311; // [rsp+72Ch] [rbp-9ECh]
  __int16 v312; // [rsp+730h] [rbp-9E8h]
  char v313; // [rsp+732h] [rbp-9E6h]
  char v314; // [rsp+733h] [rbp-9E5h]
  unsigned __int8 v315; // [rsp+734h] [rbp-9E4h]
  char v316; // [rsp+735h] [rbp-9E3h]
  __int64 v317; // [rsp+738h] [rbp-9E0h]
  __int64 v318[2]; // [rsp+740h] [rbp-9D8h] BYREF
  _BYTE ApiMessage[52]; // [rsp+750h] [rbp-9C8h] BYREF
  NTSTATUS v320; // [rsp+784h] [rbp-994h]
  unsigned __int64 v321; // [rsp+790h] [rbp-988h]
  unsigned __int64 v322; // [rsp+798h] [rbp-980h]
  __m128i v323; // [rsp+7A0h] [rbp-978h]
  unsigned int v324; // [rsp+7B0h] [rbp-968h]
  unsigned int v325; // [rsp+7B4h] [rbp-964h]
  unsigned int v326; // [rsp+7B8h] [rbp-960h]
  __int64 v327; // [rsp+7C0h] [rbp-958h]
  _BYTE v328[4]; // [rsp+7C8h] [rbp-950h] BYREF
  ULONG v329; // [rsp+7CCh] [rbp-94Ch]
  _BYTE v330[12]; // [rsp+860h] [rbp-8B8h] BYREF
  _WORD v331[2]; // [rsp+86Ch] [rbp-8ACh] BYREF
  char v332[16]; // [rsp+870h] [rbp-8A8h] BYREF
  ULONGLONG v333; // [rsp+880h] [rbp-898h]
  __int64 PebAddressWow64; // [rsp+888h] [rbp-890h]
  __int16 v335; // [rsp+890h] [rbp-888h]
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+900h] [rbp-818h] BYREF
  __int64 v337; // [rsp+928h] [rbp-7F0h]
  __int64 v338; // [rsp+930h] [rbp-7E8h]
  __m128i *v339; // [rsp+938h] [rbp-7E0h]
  __int64 v340; // [rsp+940h] [rbp-7D8h]
  __int64 v341; // [rsp+948h] [rbp-7D0h]
  __int64 v342; // [rsp+950h] [rbp-7C8h]
  _BYTE *v343; // [rsp+958h] [rbp-7C0h]
  __int64 v344; // [rsp+960h] [rbp-7B8h]
  __int64 v345; // [rsp+968h] [rbp-7B0h]
  __int64 v346; // [rsp+970h] [rbp-7A8h]
  HANDLE v347; // [rsp+978h] [rbp-7A0h]
  __int64 v348; // [rsp+980h] [rbp-798h]
  char v349[8]; // [rsp+C70h] [rbp-4A8h] BYREF
  __int64 v350; // [rsp+C78h] [rbp-4A0h]
  __int64 v351; // [rsp+C80h] [rbp-498h]
  __int64 *v352; // [rsp+C88h] [rbp-490h]
  __int64 v353; // [rsp+C90h] [rbp-488h]
  __int64 v354; // [rsp+C98h] [rbp-480h]
  __int64 v355; // [rsp+CA0h] [rbp-478h]
  __int64 *v356; // [rsp+CA8h] [rbp-470h]
  __int64 v357; // [rsp+CB0h] [rbp-468h]
  char v358[32]; // [rsp+FE0h] [rbp-138h] BYREF
  char *v359; // [rsp+1000h] [rbp-118h]
  __int64 v360; // [rsp+1008h] [rbp-110h]
  ULONG *v361; // [rsp+1010h] [rbp-108h]
  __int64 v362; // [rsp+1018h] [rbp-100h]
  char *v363; // [rsp+1020h] [rbp-F8h]
  __int64 v364; // [rsp+1028h] [rbp-F0h]
  char v365[16]; // [rsp+1030h] [rbp-E8h] BYREF
  char v366[16]; // [rsp+1040h] [rbp-D8h] BYREF
  bool *v367; // [rsp+1050h] [rbp-C8h]
  __int64 v368; // [rsp+1058h] [rbp-C0h]
  UINT32 cData[2]; // [rsp+1060h] [rbp-B8h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+1068h] [rbp-B0h]
  bool *v371; // [rsp+1070h] [rbp-A8h]
  __int64 v372; // [rsp+1078h] [rbp-A0h]
  bool *v373; // [rsp+1080h] [rbp-98h]
  __int64 v374; // [rsp+1088h] [rbp-90h]
  int *v375; // [rsp+1090h] [rbp-88h]
  __int64 v376; // [rsp+1098h] [rbp-80h]
  bool *v377; // [rsp+10A0h] [rbp-78h]
  __int64 v378; // [rsp+10A8h] [rbp-70h]
  bool *v379; // [rsp+10B0h] [rbp-68h]
  __int64 v380; // [rsp+10B8h] [rbp-60h]
  bool *v381; // [rsp+10C0h] [rbp-58h]
  __int64 v382; // [rsp+10C8h] [rbp-50h]

  v302 = &v134;
  v240 = a4;
  v12 = a7;
  v198 = a1;
  DosPathName = a2;
  pszSrc = a3;
  v277 = a4;
  RegionSize[1] = a4;
  v241 = a5;
  v278 = a5;
  v288[2] = a5;
  v141 = a7;
  SourceEnvironment = a8;
  lpFileName = a9;
  v13 = a10;
  v284 = a10;
  v14 = a11;
  v239 = a11;
  v137 = 0;
  v188 = 0LL;
  v162 = 0;
  v182 = 0;
  v158 = 0;
  v163 = 0;
  Environment = 0LL;
  v228 = 0LL;
  Path = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v286 = 1310738;
  v287 = L"ntdll.dll";
  v256 = 0LL;
  ProcessMachine[0] = 0;
  NativeMachine = 0;
  if ( !a2 && !a3 )
  {
    v15 = -1073741776;
LABEL_646:
    BaseSetLastNTError(v15);
    return 0LL;
  }
  if ( !a11 || !a10 )
  {
    v15 = -1073741811;
    goto LABEL_646;
  }
  v193 = 0LL;
  Handle = 0LL;
  v257 = 0LL;
  Process = 0LL;
  ThreadHandle = 0LL;
  DebugObject = 0LL;
  P = 0LL;
  Buffer = 0LL;
  CaptureBuffer = 0LL;
  v244 = 0;
  lpBuffer = 0LL;
  FilePart = 0LL;
  v229 = 0LL;
  v263.Buffer = 0LL;
  v156 = 0;
  v143 = 0;
  v142 = 0;
  v155 = 0;
  ProcessHandle = 0LL;
  v195 = 0LL;
  v216 = 0LL;
  LODWORD(NumberOfBytesToWrite) = 0;
  v230 = 0LL;
  v211 = 0;
  v218 = 0LL;
  v191 = 0;
  v181 = 0;
  v225 = 0;
  v267 = 0LL;
  v231 = 0;
  v238 = 0LL;
  v213 = 0;
  ExitStatus = 0;
  v190 = 0;
  ManifestAddress = 0LL;
  ManifestSize = 0;
  v274 = 0LL;
  v272 = 0LL;
  v288[0] = 0LL;
  v288[1] = 0LL;
  v318[0] = 0LL;
  v318[1] = 0LL;
  v236 = 0LL;
  v201 = 0;
  LODWORD(v192) = 0;
  v157 = 0;
  v283 = 0LL;
  memset_0(v306, 0, 0x58uLL);
  memset_0(v304, 0, sizeof(v304));
  v227 = NtCurrentPeb();
  ProcessHeap = v227->ProcessHeap;
  HeapHandle = ProcessHeap;
  v255 = ProcessHeap;
  *(_QWORD *)&v202.Length = 0LL;
  v202.Buffer = 0LL;
  v189 = 0LL;
  v196 = 0LL;
  v197 = 0LL;
  v167 = 0LL;
  v233 = 0LL;
  v160 = 0;
  v187 = 0;
  v164 = 0LL;
  v208 = 0;
  TokenHandle = 0LL;
  v144 = 0;
  v243 = 0LL;
  v258 = 0LL;
  v222 = 0;
  v269 = 0LL;
  v270 = 0LL;
  v275 = 0LL;
  if ( (v12 & 0x18) == 0x18 )
    goto LABEL_644;
  v17 = 2048LL;
  if ( (v12 & 0x800) != 0 )
  {
    if ( (v12 & 0x1000) == 0 )
    {
      v18 = v12;
      goto LABEL_13;
    }
LABEL_644:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v18 = v12;
  if ( (v12 & 0x1000) == 0 && *(_BYTE *)(BaseStaticServerData + 2200) )
  {
    v18 = v12 | 0x800;
    v141 = v12 | 0x800;
  }
LABEL_13:
  if ( (v18 & 0x40) != 0 )
  {
    v19 = 1;
  }
  else if ( (v18 & 0x4000) != 0 )
  {
    v19 = 5;
  }
  else if ( (v18 & 0x20) != 0 )
  {
    v19 = 2;
  }
  else if ( v18 < 0 )
  {
    v19 = 6;
  }
  else if ( (v18 & 0x80u) == 0 )
  {
    if ( (v18 & 0x100) != 0 )
    {
      LOBYTE(v17) = a1 != 0LL;
      v19 = (BasepIsRealtimeAllowed(0LL, v17) != 0) + 3;
    }
    else
    {
      v19 = 0;
    }
  }
  else
  {
    v19 = 3;
  }
  v161 = v19;
  v20 = v141 & 0xFFFF3E1F;
  v141 = v20;
  v21 = (v20 >> 12) & 0x40 | 1;
  if ( (v20 & 0x1000000) == 0 )
    v21 = (v20 >> 12) & 0x40;
  v22 = v21 | 0x100;
  if ( (v20 & 0x10000) == 0 )
    v22 = v21;
  v23 = v22 | 0x200;
  if ( (v20 & 4) != 0 )
    v23 = v22;
  ProcessFlags = v23;
  if ( (v20 & 3) != 0 )
  {
    v24 = DbgUiConnectToDbg();
    if ( v24 < 0 )
    {
      v15 = v24;
      goto LABEL_646;
    }
    ThreadDebugObject = DbgUiGetThreadDebugObject();
    DebugObject = ThreadDebugObject;
    ProcessFlags = v23;
    if ( (v141 & 2) != 0 )
      ProcessFlags = v23 | 2;
  }
  else
  {
    ThreadDebugObject = DebugObject;
  }
  AttributeList.Attributes[0].Attribute = 131077LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  v337 = 65539LL;
  v338 = 16LL;
  v340 = 0LL;
  v339 = &v276;
  v341 = 6LL;
  v342 = 64LL;
  v344 = 0LL;
  v343 = v296;
  v138 = 3;
  v26 = 3;
  if ( ThreadDebugObject )
  {
    v345 = 393217LL;
    v346 = 8LL;
    v348 = 0LL;
    v347 = ThreadDebugObject;
    v138 = 4;
    v26 = 4;
  }
  if ( v161 )
  {
    AttributeList.Attributes[v26].Attribute = 131080LL;
    AttributeList.Attributes[v138].Size = 1LL;
    AttributeList.Attributes[v138].ReturnLength = 0LL;
    *(&AttributeList.Attributes[0].Value + 4 * v138++) = (ULONG_PTR)&v161;
    v26 = v138;
  }
  if ( (v141 & 0x4000000) != 0 )
  {
    v260 = 1;
    AttributeList.Attributes[v26].Attribute = 131081LL;
    AttributeList.Attributes[v138].Size = 4LL;
    AttributeList.Attributes[v138].ReturnLength = 0LL;
    *(&AttributeList.Attributes[0].Value + 4 * v138++) = (ULONG_PTR)&v260;
    v26 = v138;
  }
  if ( (v141 & 0x400000) != 0 )
  {
    AttributeList.Attributes[v26].Attribute = 131090LL;
    AttributeList.Attributes[v138].Size = 8LL;
    AttributeList.Attributes[v138].ReturnLength = 0LL;
    *(&AttributeList.Attributes[0].Value + 4 * v138++) = (ULONG_PTR)&v283;
  }
  *v14 = 0LL;
  v14[1] = 0LL;
  v14[2] = 0LL;
  if ( SourceEnvironment && (v141 & 0x400) == 0 )
  {
    v27 = RtlCreateEnvironmentEx(SourceEnvironment, &Environment, 1u);
    InformationProcess = v27;
    if ( v27 < 0 )
    {
      BaseSetLastNTError(v27);
      local_unwind_1(v302, &loc_18004D500);
    }
    SourceEnvironment = Environment;
    v141 |= 0x400u;
  }
  Buf1 = *(_OWORD *)v13;
  v290 = *(_OWORD *)(v13 + 16);
  v291 = *(_OWORD *)(v13 + 32);
  v292 = *(_OWORD *)(v13 + 48);
  v293 = *(_OWORD *)(v13 + 64);
  v294 = *(_OWORD *)(v13 + 80);
  v295 = *(_QWORD *)(v13 + 96);
  if ( (v141 & 0x80000) != 0 )
  {
    if ( (_DWORD)Buf1 != 112 )
    {
LABEL_53:
      v28 = -1073741811;
LABEL_54:
      BaseSetLastNTError(v28);
LABEL_55:
      v137 = 0;
      goto LABEL_578;
    }
    v29 = *(int **)(v13 + 104);
    v256 = v29;
    if ( v29 )
    {
      *(_DWORD *)v136 = 22;
      v30 = BasepConvertWin32AttributeList(
              v29,
              0,
              &v190,
              (__int64)&v202,
              &v197,
              &v160,
              &ProcessHandle,
              (__int64)v288,
              (__int64)v318,
              &v236,
              &v238,
              (__int64)v304,
              &v192,
              (__int64)&v269,
              &v275,
              (__int64)&AttributeList,
              &v138,
              *(_QWORD *)v136);
      InformationProcess = v30;
      if ( v30 < 0 )
      {
LABEL_58:
        v28 = v30;
        goto LABEL_54;
      }
      if ( (*v29 & 0x100) != 0 && v197 )
        goto LABEL_53;
      v31 = v201;
      if ( (*v29 & 0x80000) != 0 )
        v31 = 1;
      v201 = v31;
      if ( (v190 & 4) != 0 )
        ProcessFlags |= 0x400u;
    }
  }
  if ( (v141 & 0x800) == 0 )
  {
    v32 = -1LL;
    if ( ProcessHandle )
      v32 = (__int64)ProcessHandle;
    if ( IsProcessInJob((HANDLE)v32, 0LL, &Result) && Result )
      v141 = v141 & 0xFFFFE7FF | 0x800;
  }
  if ( (WORD6(v292) & 0x100) != 0 && (WORD6(v292) & 0x600) != 0 )
    HIDWORD(v292) &= ~0x100u;
  if ( lpFileName )
  {
    lpBuffer = (LPWSTR)RtlAllocateHeap(ProcessHeap, 0, 0x206uLL);
    if ( !lpBuffer )
    {
      v28 = -1073741801;
      goto LABEL_54;
    }
    FullPathNameW = GetFullPathNameW(lpFileName, 0x103u, lpBuffer, &FilePart);
    if ( FullPathNameW >= 0x104 )
    {
      RtlSetLastWin32Error(0x10Bu);
      goto LABEL_55;
    }
    if ( !FullPathNameW )
      goto LABEL_55;
    lpFileName = lpBuffer;
  }
  v30 = BaseFormatObjectAttributes((__int64)v307, v240, 0LL, &ProcessObjectAttributes);
  InformationProcess = v30;
  if ( v30 < 0 )
    goto LABEL_58;
  v30 = BaseFormatObjectAttributes((__int64)v308, v241, 0LL, &ThreadObjectAttributes);
  InformationProcess = v30;
  if ( v30 < 0 )
    goto LABEL_58;
  v249 = v138;
  v268 = v198;
  v281 = SourceEnvironment;
  while ( 1 )
  {
    v138 = v249;
    if ( !a6 || (v173 = 1, v160) )
      v173 = 0;
    v34 = v173;
    v165 = v173;
    PebAddressNative = (ULONGLONG)v268;
    v198 = v268;
    if ( !v164 || *((_DWORD *)v164 + 8) == 1 )
    {
      v35 = v268;
    }
    else
    {
      v35 = (void *)v164[2];
      PebAddressNative = (ULONGLONG)v35;
      v198 = v35;
    }
    SourceEnvironment = v281;
    if ( P )
    {
      RtlFreeHeap(ProcessHeap, 0, P);
      P = 0LL;
    }
    if ( v228 )
    {
      RtlFreeHeap(ProcessHeap, 0, v228);
      v228 = 0LL;
    }
    RtlFreeUnicodeString(&UnicodeString);
    if ( v195 )
    {
      RtlFreeHeap(ProcessHeap, 0, v195);
      v195 = 0LL;
    }
    if ( Handle )
    {
      NtClose(Handle);
      Handle = 0LL;
    }
    if ( v196 )
    {
      NtClose(v196);
      v196 = 0LL;
    }
    if ( v189 )
    {
      RtlDestroyEnvironment(v189);
      v189 = 0LL;
    }
    v36 = v167;
    if ( v167 )
    {
      if ( v233 )
      {
        BasepReleaseAppXContext();
        v36 = v167;
      }
      v233 = v36;
      v167 = 0LL;
    }
    v37 = 0;
    v171 = 0;
    v38 = 0;
    v177 = 0;
    v209 = 1;
    if ( !DosPathName )
    {
      P = RtlAllocateHeap(HeapHandle, 0, 0x208uLL);
      if ( !P )
      {
LABEL_109:
        v39 = -1073741801;
        goto LABEL_110;
      }
      LastError = 0;
      v250 = 0;
      v41 = pszSrc;
      DosPathName = pszSrc;
      v42 = pszSrc;
      v188 = pszSrc;
      v43 = pszSrc;
      v235 = pszSrc;
      if ( *pszSrc == 34 )
      {
        v44 = 0;
        v178 = 0;
        v43 = pszSrc + 1;
        v235 = pszSrc + 1;
        DosPathName = pszSrc + 1;
        while ( 1 )
        {
          if ( !*v43 )
            goto LABEL_126;
          if ( *v43 == 34 )
            break;
          v235 = ++v43;
          v42 = v43;
          v188 = v43;
        }
        v188 = v43;
        v209 = 0;
LABEL_125:
        v42 = v43;
        goto LABEL_126;
      }
      v44 = 1;
      v178 = 1;
      while ( 1 )
      {
        DosPathName = v41;
        while ( *v43 )
        {
          if ( *v43 == 32 || *v43 == 9 )
          {
            v188 = v43;
            goto LABEL_125;
          }
          v235 = ++v43;
          v42 = v43;
          v188 = v43;
        }
LABEL_126:
        v162 = *v42;
        *v42 = 0;
        if ( Path )
        {
          RtlReleasePath(Path);
          Path = 0LL;
        }
        ExePath = RtlGetExePath(DosPathName, &Path);
        InformationProcess = ExePath;
        if ( ExePath < 0 )
          goto LABEL_129;
        v46 = SearchPathW(Path, DosPathName, L".exe", 0x104u, (LPWSTR)P, 0LL);
        ReturnLength = v46;
        if ( v46 )
        {
          if ( v46 >= 0x104 )
          {
            v47 = -1073741562;
LABEL_133:
            BaseSetLastNTError(v47);
            goto LABEL_134;
          }
          FileAttributesW = GetFileAttributesW((LPCWSTR)P);
          if ( FileAttributesW != -1 )
          {
            if ( (FileAttributesW & 0x10) == 0 )
            {
              *v188 = v162;
              DosPathName = (PCWSTR)P;
              v49 = pszSrc;
              v34 = v165;
              v35 = (void *)PebAddressNative;
              goto LABEL_148;
            }
            v47 = -1073741638;
            goto LABEL_133;
          }
        }
LABEL_134:
        if ( !LastError )
        {
          LastError = GetLastError();
          v250 = LastError;
        }
        *v188 = v162;
        if ( !*v43 || !v44 )
        {
          v50 = LastError;
          goto LABEL_144;
        }
        v235 = ++v43;
        v42 = v43;
        v188 = v43;
        v37 = 1;
        v171 = 1;
        v209 = 0;
        v41 = pszSrc;
      }
    }
    v49 = pszSrc;
    if ( !pszSrc || !*pszSrc )
    {
      v38 = 1;
      v177 = 1;
      v49 = DosPathName;
      pszSrc = DosPathName;
    }
LABEL_148:
    if ( !v37 && !v38 )
      goto LABEL_158;
    v51 = -1LL;
    do
      ++v51;
    while ( v49[v51] );
    v52 = 2 * v51 + 6;
    v53 = HeapHandle;
    Heap = RtlAllocateHeap(HeapHandle, 0, v52);
    v195 = Heap;
    if ( Heap )
    {
      StringCbCopyW((STRSAFE_LPWSTR)Heap, v52, L"\"");
      v55 = (wchar_t *)v188;
      if ( v37 )
      {
        v162 = *v188;
        *v188 = 0;
      }
      StringCbCatW((STRSAFE_LPWSTR)v195, v52, pszSrc);
      StringCbCatW((STRSAFE_LPWSTR)v195, v52, L"\"");
      if ( v37 )
      {
        *v55 = v162;
        StringCbCatW((STRSAFE_LPWSTR)v195, v52, v55);
      }
      pszSrc = (STRSAFE_LPCWSTR)v195;
LABEL_158:
      v53 = HeapHandle;
    }
    if ( !RtlDosPathNameToNtPathName_U(DosPathName, &UnicodeString, 0LL, 0LL) )
    {
      v50 = 3;
      goto LABEL_144;
    }
    ExePath = RtlInitUnicodeStringEx(&DestinationString, DosPathName);
    v56 = ExePath;
    InformationProcess = ExePath;
    if ( ExePath < 0 )
      goto LABEL_129;
    v57 = RtlDetermineDosPathNameType_U(DosPathName);
    v248 = v57;
    if ( (unsigned int)(v57 - 1) > 1 && (unsigned int)(v57 - 6) > 1
      || !(unsigned int)BasepAdjustApplicationPath(&DestinationString.Length) )
    {
      *(_QWORD *)&DynamicString.Length = 0LL;
      DynamicString.Buffer = 0LL;
      ExePath = RtlGetFullPathName_UstrEx(&DestinationString, 0LL, &DynamicString, 0LL, 0LL, 0LL, &v248, 0LL);
      v56 = ExePath;
      InformationProcess = ExePath;
      if ( ExePath < 0 )
        goto LABEL_129;
      DestinationString = DynamicString;
      v228 = (PVOID)_mm_srli_si128((__m128i)DynamicString, 8).m128i_u64[0];
      DynamicString.Buffer = 0LL;
    }
    if ( (v192 & 3) == 3 )
    {
      v39 = -1073741811;
      goto LABEL_110;
    }
    v58 = v227;
    if ( (v227->BitField & 0x10) != 0 && !v164 )
    {
      v207 = 720897;
      if ( (int)AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway(-6LL, &v207) >= 0
        && (v207 == 720896 && (v192 & 6) == 0 || v207 == 720898 && (v192 & 5) == 1) )
      {
        if ( (unsigned __int8)IsCheckAppXPackageBreakawayPresent() )
        {
          v56 = CheckAppXPackageBreakaway(DestinationString.Buffer, &v187);
          InformationProcess = v56;
          if ( v56 < 0 )
            v187 = 0;
        }
        else
        {
          v56 = -1073741823;
          InformationProcess = -1073741823;
        }
      }
      if ( v56 < 0 )
        goto LABEL_181;
      v221 = 2424832;
      if ( (int)AppModelPolicy_GetPolicy(-6LL, 37LL, &v221) < 0 )
      {
        v56 = -1073741823;
        InformationProcess = -1073741823;
      }
      else if ( v221 == 2424833 )
      {
        v222 = 1;
      }
      if ( v56 < 0 )
      {
LABEL_181:
        v39 = v56;
        goto LABEL_110;
      }
      v58 = v227;
    }
    if ( !v187 && (v202.Length || (v58->BitField & 0x10) != 0 && !v222) )
    {
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
        ExePath = BasepAppXExtension(v35, &v202, v197, SourceEnvironment, &v167, &v189);
      else
        ExePath = -1073741823;
      InformationProcess = ExePath;
      if ( ExePath < 0 )
      {
        v167 = 0LL;
        v189 = 0LL;
LABEL_129:
        v39 = ExePath;
        goto LABEL_110;
      }
      v59 = SourceEnvironment;
      if ( v189 )
        v59 = v189;
      SourceEnvironment = v59;
      if ( v167 )
      {
        RtlInitUnicodeString(&v202, *(PCWSTR *)(v167 + 32));
        v60 = v167;
        if ( *(_QWORD *)(v167 + 8) && (!*(_BYTE *)v167 || *(_BYTE *)(v167 + 1)) )
          v197 = *(_QWORD *)(v167 + 8);
        if ( *(_QWORD *)(v167 + 24) && !v164 )
        {
          if ( lpBuffer )
          {
            RtlFreeHeap(v53, 0, lpBuffer);
            lpBuffer = 0LL;
            v60 = v167;
          }
          lpFileName = *(LPCWSTR *)(v60 + 24);
        }
      }
      else
      {
        *(_QWORD *)&v202.Length = 0LL;
        v202.Buffer = 0LL;
      }
    }
    if ( v201 )
    {
      if ( v197 || (NtCurrentPeb()->BitField & 0x20) != 0 )
      {
        v39 = -1073741637;
        goto LABEL_110;
      }
      v61 = v198;
      PebAddressNative = (ULONGLONG)v198;
    }
    else
    {
      v61 = (HANDLE)PebAddressNative;
    }
    ExePath = GetEmbeddedImageMitigationPolicy(DestinationString.Buffer, v270, v275, v318, &v236, &v247);
    InformationProcess = ExePath;
    if ( v247 )
    {
      if ( ExePath < 0 )
        goto LABEL_129;
      v350 = 131088LL;
      v351 = 16LL;
      v353 = 0LL;
      v352 = v318;
      v62 = 1LL;
      v223 = 1;
      if ( HIDWORD(v236) )
      {
        v354 = 131094LL;
        v355 = 8LL;
        v357 = 0LL;
        v356 = &v236;
        v62 = 2LL;
        v223 = 2;
      }
      BasepAddToOrUpdateAttributesList(v349, v62, &AttributeList, &v138, 22);
    }
    if ( v197 )
    {
      ExePath = BasepCreateLowBox(v61);
      InformationProcess = ExePath;
      if ( ExePath < 0
        || ((v253 = 0LL, !(unsigned __int8)IsBasepProcessInvalidImagePresent())
          ? (ExePath = 0)
          : (ExePath = BasepAppContainerEnvironmentExtension(*(_QWORD *)v197, SourceEnvironment, &v253)),
            InformationProcess = ExePath,
            ExePath < 0) )
      {
        v196 = 0LL;
        goto LABEL_129;
      }
      if ( v196 )
        v61 = v196;
      PebAddressNative = (ULONGLONG)v61;
      v198 = v61;
      v63 = v253;
      if ( v253 )
      {
        if ( v189 )
        {
          RtlDestroyEnvironment(v189);
          v63 = v253;
        }
        v189 = v63;
        SourceEnvironment = v63;
      }
    }
    if ( v201 )
    {
      ExePath = BasepProcessBnoIsolationParameter(v61, v304);
      InformationProcess = ExePath;
      if ( ExePath < 0 )
        goto LABEL_129;
    }
    if ( lpFileName )
    {
      v64 = GetFileAttributesW(lpFileName);
      if ( v64 == -1 || (v64 & 0x10) == 0 )
      {
        v50 = 267;
        goto LABEL_144;
      }
    }
    if ( v61 )
    {
      AttributeList.Attributes[v138].Attribute = 393218LL;
      AttributeList.Attributes[v138].Size = 8LL;
      AttributeList.Attributes[v138].ReturnLength = 0LL;
      *(&AttributeList.Attributes[0].Value + 4 * v138++) = (ULONG_PTR)v61;
    }
    v65 = v167;
    if ( v167 && (*(_BYTE *)(v167 + 88) & 1) != 0 )
    {
      AttributeList.Attributes[v138].Attribute = 393233LL;
      AttributeList.Attributes[v138].Size = 1LL;
      AttributeList.Attributes[v138].ReturnLength = 0LL;
      *(&AttributeList.Attributes[0].Value + 4 * v138++) = 129LL;
      ProcessFlags |= 0x40u;
      v65 = v167;
    }
    if ( a6 )
      ProcessFlags |= 4u;
    else
      ProcessFlags &= ~4u;
    memset_0(&CreateInfo, 0, sizeof(CreateInfo));
    CreateInfo.Size = 88LL;
    v66 = v163;
    if ( !v163 )
    {
      if ( !v34 && (WORD6(v292) & 0x100) == 0 && !ProcessHandle && (v141 & 0x8000018) == 0 )
      {
        v200 = 3;
        v199 = v199 & 0xFFFFFFE0 | 1;
        AttributeList.Attributes[v138].Attribute = 131082LL;
        AttributeList.Attributes[v138].Size = 8LL;
        AttributeList.Attributes[v138].ReturnLength = 0LL;
        *(&AttributeList.Attributes[0].Value + 4 * v138++) = (ULONG_PTR)&v199;
        v66 = v163;
        v65 = v167;
      }
      if ( !v66 && !v34 && (WORD6(v292) & 0x100) != 0 && ProcessHandle )
      {
        v200 = 3;
        v199 = v199 & 0xFFFFFFE0 | 2;
        AttributeList.Attributes[v138].Attribute = 131082LL;
        AttributeList.Attributes[v138].Size = 8LL;
        AttributeList.Attributes[v138].ReturnLength = 0LL;
        *(&AttributeList.Attributes[0].Value + 4 * v138++) = (ULONG_PTR)&v199;
        v65 = v167;
      }
    }
    if ( (v141 & 3) == 0 || v227->ReadImageFileExecOptions )
    {
      if ( v155 )
      {
        v155 = 0;
        *(_BYTE *)&CreateInfo.InitState.1 |= 4u;
      }
    }
    else
    {
      *(_BYTE *)&CreateInfo.InitState.1 |= 0xCu;
    }
    *(_BYTE *)&CreateInfo.InitState.1 |= 1u;
    *((_WORD *)&CreateInfo.InitState.1 + 1) = 0x2000;
    CreateInfo.InitState.AdditionalFileAccess = 129;
    if ( !(_QWORD)v290 )
      *(_QWORD *)&v290 = v227->ProcessParameters->DesktopInfo.Buffer;
    if ( !v65 || (v67 = *(_WORD **)(v65 + 32)) == 0LL || !*v67 || *(_BYTE *)v65 || *(_BYTE *)(v65 + 1) )
      *(_BYTE *)&CreateInfo.InitState.1 |= 2u;
    RtlWow64GetProcessMachines((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMachine, &NativeMachine);
    if ( NativeMachine != 0xAA64
      || !(unsigned __int8)IsBasepProcessInvalidImagePresent()
      || (unsigned int)BasepQueryModuleChpeSettings(
                         &v309,
                         32LL,
                         DestinationString.Buffer,
                         &v286,
                         SourceEnvironment,
                         &v202,
                         &v218,
                         &v191,
                         &v230,
                         &v211) )
    {
      v309 = 0LL;
      v310 = 0x80000000;
      v311 = 0;
      v312 = 0;
      v313 = 0;
      v314 = 2;
      v315 = 84;
      v316 &= ~1u;
      v317 = 0LL;
    }
    if ( v167 )
      v68 = *(const WCHAR **)(v167 + 96);
    else
      v68 = 0LL;
    if ( v167 )
      v69 = *(const WCHAR **)(v167 + 16);
    else
      v69 = 0LL;
    v70 = BasepCreateProcessParameters(
            DosPathName,
            (__int128 *)&DestinationString,
            lpFileName,
            pszSrc,
            v69,
            v68,
            v202.Length != 0,
            (__int64)SourceEnvironment,
            (__int64)&Buf1,
            v141,
            v173,
            ProcessFlags | (v187 != 0 ? 0x10000 : 0),
            (__int64)v288,
            (__int64)ProcessHandle);
    ProcessParameters = v70;
    v261 = (wchar_t *)v70;
    if ( !v70 )
      goto LABEL_111;
    if ( v164 && !lpFileName )
    {
      Length = v70->CurrentDirectory.DosPath.Length;
      v73 = (WCHAR *)RtlAllocateHeap(HeapHandle, 0, Length + 2);
      lpBuffer = v73;
      if ( !v73 )
        goto LABEL_109;
      v74 = v73;
      StringCbCopyW(v73, Length + 2, ProcessParameters->CurrentDirectory.DosPath.Buffer);
      lpFileName = v74;
    }
    AttributeList.Attributes[v138].Attribute = 393242LL;
    AttributeList.Attributes[v138].Size = 1LL;
    AttributeList.Attributes[v138].ReturnLength = 0LL;
    v75 = QueryChpeConfiguration(&UnicodeString, (v315 >> 6) & 1);
    *(&AttributeList.Attributes[0].Value + 4 * v138++) = v75;
    AttributeList.Attributes[0].Value = (ULONG_PTR)UnicodeString.Buffer;
    AttributeList.Attributes[0].Size = UnicodeString.Length;
    AttributeList.TotalLength = 32LL * v138 + 8;
    if ( v164 )
    {
      if ( *((_DWORD *)v164 + 8) != 1 )
        break;
    }
LABEL_295:
    v78 = NtCreateUserProcess(
            &Process,
            &ThreadHandle,
            0x2000000u,
            0x2000000u,
            ProcessObjectAttributes,
            ThreadObjectAttributes,
            ProcessFlags,
            1u,
            ProcessParameters,
            &CreateInfo,
            &AttributeList);
    InformationProcess = v78;
    if ( v208 == 1 )
    {
      v208 = 0;
      if ( TokenHandle )
      {
        v79 = ImpersonateLoggedOnUser(TokenHandle);
        v77 = TokenHandle;
        if ( !v79 )
          goto LABEL_293;
        NtClose(TokenHandle);
      }
      else
      {
        RevertToSelf();
      }
    }
    RtlDestroyProcessParameters(ProcessParameters);
    if ( v78 >= 0 )
    {
LABEL_421:
      SectionHandle = CreateInfo.SuccessState.SectionHandle;
      v257 = CreateInfo.SuccessState.SectionHandle;
      Handle = CreateInfo.SuccessState.FileHandle;
      if ( (unsigned int)(v297 - 2) > 1 )
      {
        v50 = 129;
        goto LABEL_144;
      }
      if ( !BasepCheckImageVersion(v299, v298) )
      {
LABEL_321:
        v50 = 193;
LABEL_144:
        RtlSetLastWin32Error(v50);
        goto LABEL_111;
      }
      if ( (*(_BYTE *)&CreateInfo.InitState.1 & 8) != 0 )
      {
        ManifestAddress = CreateInfo.SuccessState.ManifestAddress;
        ManifestSize = CreateInfo.SuccessState.ManifestSize;
      }
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
        v116 = BasepCheckWebBladeHashes(Handle);
      else
        v116 = 0;
      if ( v116 == -1073741790 )
      {
        v117 = 1277;
LABEL_431:
        RtlSetLastWin32Error(v117);
LABEL_432:
        v137 = 0;
LABEL_433:
        ProcessHeap = HeapHandle;
        goto LABEL_578;
      }
      if ( v116 < 0 )
      {
        v117 = 1278;
        goto LABEL_431;
      }
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
        IsProcessAllowed = BasepIsProcessAllowed(DosPathName);
      else
        IsProcessAllowed = 0;
      InformationProcess = IsProcessAllowed;
      if ( IsProcessAllowed < 0 )
        goto LABEL_440;
      if ( !v156 && (v141 & 0x800) != 0 )
        v141 &= ~0x800u;
      if ( v163 )
      {
        v193 = Process;
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
          updated = BaseUpdateVDMEntry(1LL, &v193, v182, v163);
        else
          updated = 0;
        v137 = updated;
        if ( !updated )
        {
          v193 = 0LL;
          goto LABEL_433;
        }
        v158 |= 2u;
      }
      PebAddressNative = CreateInfo.SuccessState.PebAddressNative;
      if ( !v142 && (v141 & 0x2000000) == 0 )
      {
        IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent()
                         ? BasepCheckWinSaferRestrictions(v61, DosPathName, Handle, &v202)
                         : 0;
        if ( IsProcessAllowed < 0 )
          goto LABEL_440;
      }
      memset_0(v328, 0, 0xB8uLL);
      if ( v301 == 332 )
      {
        if ( (*(_BYTE *)&CreateInfo.InitState.1 & 2) != 0 )
        {
          v121 = MEMORY[0x7FFE026A];
          goto LABEL_470;
        }
      }
      else
      {
        if ( v301 == 452 )
        {
          v121 = 5;
          goto LABEL_470;
        }
        if ( v301 != 14948 )
        {
          if ( v301 == 34404 )
          {
            v121 = 9;
          }
          else if ( v301 == 43620 )
          {
            v121 = 12;
          }
          else
          {
            DbgPrint_0("Kernel32: No mapping for ImageInformation.Machine == %04x\n", v301);
            v121 = -1;
          }
LABEL_470:
          LOWORD(v165) = v121;
          if ( (v141 & 0x400000) == 0 )
          {
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) != 0 && v167 )
            {
              InformationProcess = NtQueryInformationProcess(
                                     Process,
                                     ProcessProtectionInformation,
                                     ProcessInformation,
                                     1u,
                                     0LL);
              if ( InformationProcess < 0 )
              {
                InformationProcess = 0;
              }
              else if ( ProcessInformation[0] == -127 )
              {
                v157 = 1;
              }
            }
            v176[0] = 0;
            if ( ((*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 || v157)
              && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
            {
              BasepQueryAppCompat(
                v296,
                (LOBYTE(CreateInfo.InitState.InitFlags) >> 1) & 1,
                (unsigned __int16)v165,
                Handle,
                Process,
                DestinationString.Buffer,
                SourceEnvironment,
                &v202,
                &v218,
                &v191,
                &v230,
                &v211,
                &v225,
                &v267,
                &v231,
                v176,
                &v238,
                &v213);
            }
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 || (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) != 0 )
            {
              CurrentParameterFlags = CreateInfo.SuccessState.CurrentParameterFlags;
              v329 = CreateInfo.SuccessState.CurrentParameterFlags;
              v331[0] = 0;
              if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
              {
                v122 = !v167 || *(_BYTE *)v167 || *(_BYTE *)(v167 + 1) ? 0LL : *(_QWORD *)(v167 + 24);
                IsProcessAllowed = BasepConstructSxsCreateProcessMessage(
                                     &UnicodeString,
                                     &DestinationString,
                                     Handle,
                                     Process,
                                     SectionHandle,
                                     v61,
                                     (LOBYTE(CreateInfo.InitState.InitFlags) >> 2) & 1,
                                     v225,
                                     v230,
                                     v211,
                                     (v300 >> 9) & 1,
                                     v122,
                                     PebAddressNative,
                                     ManifestAddress,
                                     ManifestSize,
                                     &CurrentParameterFlags,
                                     v328,
                                     v306);
              }
              else
              {
                IsProcessAllowed = 0;
              }
              InformationProcess = IsProcessAllowed;
              if ( IsProcessAllowed < 0 )
                goto LABEL_440;
            }
            PebAddressWow64 = CreateInfo.SuccessState.PebAddressWow64;
            v333 = CreateInfo.SuccessState.PebAddressNative;
            v321 = (unsigned __int64)Process;
            v322 = (unsigned __int64)ThreadHandle;
            v323 = _mm_loadu_si128(&v276);
            v335 = v165;
            v324 = v141 & 0xFFFFFFFC;
            if ( v297 == 2 || v156 )
            {
              v321 |= 2uLL;
              ModuleHandleA = GetModuleHandleA(0LL);
              v124 = RtlImageNtHeader(ModuleHandleA);
              if ( v124 )
              {
                if ( v124->OptionalHeader.Subsystem == 2 )
                  v321 |= 1uLL;
              }
            }
            if ( v61 )
            {
              IsProcessAllowed = NtQueryInformationToken(v61, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
              InformationProcess = IsProcessAllowed;
              if ( IsProcessAllowed < 0 )
              {
LABEL_440:
                v119 = IsProcessAllowed;
LABEL_441:
                BaseSetLastNTError(v119);
                goto LABEL_432;
              }
              if ( TokenInformation != NtCurrentPeb()->SessionId )
                v322 |= 1uLL;
              v61 = v198;
            }
            if ( (BYTE12(v292) & 0x40) != 0 )
              v321 |= 1uLL;
            if ( SBYTE12(v292) < 0 )
              v321 &= ~1uLL;
            v325 = v163;
            if ( v163 )
            {
              v125 = v182;
              if ( v182 )
              {
                ConsoleHost = 0LL;
              }
              else
              {
                ConsoleHost = BasepGetConsoleHost();
                v125 = v182;
              }
              v327 = ConsoleHost;
              v326 = v125;
            }
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 && (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) == 0 )
              v322 |= 2uLL;
            IsProcessAllowed = BasepCsrCaptureSxsMessage((__int64)v328, &CaptureBuffer);
            InformationProcess = IsProcessAllowed;
            if ( IsProcessAllowed < 0 )
              goto LABEL_440;
            CsrClientCallServer(ApiMessage, CaptureBuffer, (CSR_API_NUMBER)0x10000, 0x108u);
            if ( v320 < 0 )
            {
              BaseSetLastNTError(v320);
              ExitStatus = v320;
              goto LABEL_432;
            }
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
            {
              CurrentParameterFlags = v329;
              if ( v329 != CreateInfo.SuccessState.CurrentParameterFlags )
              {
                IsProcessAllowed = BasepUpdateProcessParametersField(Process, 8LL, 8, (__int64)&CreateInfo);
                InformationProcess = IsProcessAllowed;
                if ( IsProcessAllowed < 0 )
                  goto LABEL_440;
              }
            }
            if ( !v143 && (v190 & 2) == 0 && !v197 )
            {
              v181 |= 1u;
              if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
              {
                v127 = BaseCheckElevation(
                         Process,
                         Handle,
                         DestinationString.Buffer,
                         &v181,
                         v267,
                         v330,
                         v332,
                         v231,
                         v61,
                         0LL,
                         0LL);
                InformationProcess = v127;
              }
              else
              {
                v127 = 0;
                InformationProcess = 0;
              }
              if ( v127 < 0 )
              {
                if ( v127 == -1073740756 && (v190 & 1) == 0 && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
                  BaseWriteErrorElevationRequiredEvent();
LABEL_531:
                BaseSetLastNTError(v127);
                ExitStatus = v127;
                goto LABEL_432;
              }
            }
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 )
            {
              if ( v157 )
              {
                if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
                {
                  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
                  {
                    LOWORD(PathType) = v176[0];
                    BasepGetAppCompatData(
                      DestinationString.Buffer,
                      v202.Buffer,
                      &v181,
                      v330,
                      v331,
                      v296,
                      (_DWORD)PathType,
                      v238,
                      v213,
                      &v218,
                      &v191,
                      &v216,
                      &NumberOfBytesToWrite);
                    if ( !(unsigned int)BasepInitAppCompatData(Process, v216, (unsigned int)NumberOfBytesToWrite) )
                    {
                      InformationProcess = -1073741790;
                      v119 = -1073741790;
                      goto LABEL_441;
                    }
                  }
                }
              }
            }
            else
            {
              if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
              {
                LOWORD(PathType) = v176[0];
                BasepGetAppCompatData(
                  DestinationString.Buffer,
                  v202.Buffer,
                  &v181,
                  v330,
                  v331,
                  v296,
                  (_DWORD)PathType,
                  v238,
                  v213,
                  &v218,
                  &v191,
                  &v216,
                  &NumberOfBytesToWrite);
              }
              if ( v216 )
              {
                BaseAddress = 0LL;
                RegionSize[0] = (unsigned int)NumberOfBytesToWrite;
                IsProcessAllowed = NtAllocateVirtualMemory(Process, &BaseAddress, 0LL, RegionSize, 0x1000u, 4u);
                InformationProcess = IsProcessAllowed;
                if ( IsProcessAllowed < 0 )
                  goto LABEL_440;
                IsProcessAllowed = NtWriteVirtualMemory(
                                     Process,
                                     BaseAddress,
                                     v216,
                                     (unsigned int)NumberOfBytesToWrite,
                                     0LL);
                InformationProcess = IsProcessAllowed;
                if ( IsProcessAllowed < 0 )
                  goto LABEL_440;
                IsProcessAllowed = NtWriteVirtualMemory(
                                     Process,
                                     (PVOID)(PebAddressNative + 728),
                                     &BaseAddress,
                                     8uLL,
                                     0LL);
                InformationProcess = IsProcessAllowed;
                if ( IsProcessAllowed < 0 )
                  goto LABEL_440;
                if ( CreateInfo.SuccessState.PebAddressWow64 )
                {
                  v262 = (int)BaseAddress;
                  IsProcessAllowed = NtWriteVirtualMemory(
                                       Process,
                                       (PVOID)(CreateInfo.SuccessState.PebAddressWow64 + 488),
                                       &v262,
                                       4uLL,
                                       0LL);
                  InformationProcess = IsProcessAllowed;
                }
                if ( IsProcessAllowed < 0 )
                  goto LABEL_440;
              }
            }
            if ( !v143 && (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
            {
              IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent()
                               ? BaseElevationPostProcessing(v181, (unsigned __int16)v165, Process)
                               : 0;
              InformationProcess = IsProcessAllowed;
              if ( IsProcessAllowed < 0 )
              {
LABEL_553:
                ExitStatus = IsProcessAllowed;
                goto LABEL_440;
              }
            }
            if ( v167 )
            {
              IsProcessAllowed = BasepPostSuccessAppXExtension(Process);
              InformationProcess = IsProcessAllowed;
              if ( IsProcessAllowed >= 0 && *(_QWORD *)(v167 + 80) )
              {
                IsProcessAllowed = BasepUpdateProcessParametersField(Process, 1024LL, 664, (__int64)&CreateInfo);
                InformationProcess = IsProcessAllowed;
              }
              if ( v164 )
              {
                v128 = *((unsigned int *)v164 + 8);
                if ( (_DWORD)v128 != 1 )
                {
                  v144 = 1;
                  v232 = 0;
                  IsProcessAllowed = CompleteAppExecutionAliasProcessCreationEx(
                                       Process,
                                       ThreadHandle,
                                       v128,
                                       lpFileName,
                                       pszSrc,
                                       v61,
                                       &v232);
                  InformationProcess = IsProcessAllowed;
                  if ( IsProcessAllowed < 0 )
                    goto LABEL_553;
                  if ( (v232 & 1) != 0 )
                    v141 |= 4u;
                }
              }
              if ( IsProcessAllowed < 0 )
                goto LABEL_553;
            }
          }
          if ( (v141 & 4) != 0 || (v127 = NtResumeThread(ThreadHandle, 0LL), InformationProcess = v127, v127 >= 0) )
          {
LABEL_566:
            v137 = 1;
            if ( v158 )
              v158 |= 8u;
            v129 = v239;
            if ( v193 )
            {
              if ( v163 == 32 )
              {
                *v239 = (unsigned __int64)v193 | 2;
                if ( (v158 & 4) != 0 )
                  v276 = 0LL;
              }
              else
              {
                *v239 = (unsigned __int64)v193 | 1;
              }
              if ( Process )
                NtClose(Process);
            }
            else
            {
              *v239 = Process;
            }
            v129[1] = ThreadHandle;
            *((_DWORD *)v129 + 4) = v276.m128i_i32[0];
            *((_DWORD *)v129 + 5) = v276.m128i_i32[2];
            Process = 0LL;
            ThreadHandle = 0LL;
            ProcessHeap = HeapHandle;
            goto LABEL_578;
          }
          goto LABEL_531;
        }
      }
      v121 = 10;
      goto LABEL_470;
    }
    Process = 0LL;
    ThreadHandle = 0LL;
    switch ( CreateInfo.State )
    {
      case PsCreateInitialState:
        goto LABEL_302;
      case PsCreateFailOnFileOpen:
        if ( v164
          || v78 != -1073741191 && v78 != -1073741790
          || !(unsigned __int8)IsLoadAppExecutionAliasInfoExPresent() )
        {
          goto LABEL_419;
        }
        v90 = 0LL;
        v254 = 0LL;
        v91 = 0;
        v179 = 0;
        if ( v78 == -1073741790 )
        {
          v173 = 1;
          v92 = ExpandEnvironmentStringsW(L"%localappdata%\\Microsoft\\WindowsApps\\", 0LL, 0);
          v93 = v92;
          if ( !v92 )
          {
            v94 = GetLastError();
            v95 = GetLastError();
            v91 = v95;
            if ( v94 > 0 )
              v91 = (unsigned __int16)v95 | 0xC0070000;
            v179 = v91;
          }
          if ( v91 >= 0 )
          {
            FileName = PathFindFileName(DestinationString.Buffer);
            v97 = (const wchar_t *)FileName;
            v261 = (wchar_t *)FileName;
            v98 = -1LL;
            do
              ++v98;
            while ( *(_WORD *)(FileName + 2 * v98) );
            v99 = 2 * (v93 + v98);
            v100 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v99);
            v101 = v100;
            v258 = v100;
            if ( v100 )
            {
              if ( !ExpandEnvironmentStringsW(L"%localappdata%\\Microsoft\\WindowsApps\\", v100, 0x104u) )
              {
                v102 = GetLastError();
                v103 = GetLastError();
                v91 = v103;
                if ( v102 > 0 )
                  v91 = (unsigned __int16)v103 | 0xC0070000;
                v179 = v91;
                v97 = v261;
              }
              if ( v91 >= 0 )
              {
                v91 = (unsigned __int16)StringCbCatW(v101, v99, v97);
                if ( v91 )
                  v91 |= 0xC0070000;
                v179 = v91;
              }
              v90 = v101;
              v254 = v101;
            }
            else
            {
              v91 = -1073283058;
              v179 = -1073283058;
              v90 = v254;
            }
          }
          v104 = v173;
        }
        else
        {
          v104 = 0;
          v90 = DestinationString.Buffer;
          v254 = DestinationString.Buffer;
        }
        if ( v91 >= 0 )
        {
          v105 = PebAddressNative;
          if ( v197 )
            v105 = (ULONGLONG)v268;
          v91 = LoadAppExecutionAliasInfoEx(v90, v105, &v164);
          v179 = v91;
        }
        if ( !v104 || v91 < 0 )
          goto LABEL_400;
        v106 = v164;
        if ( v164 )
        {
          v91 = ValidateAppXAliasFallback(DestinationString.Buffer);
          v179 = v91;
LABEL_400:
          v106 = v164;
        }
        if ( v91 < 0 || !v106 )
        {
          if ( v91 == -1073267456 )
            v78 = -1073267456;
          InformationProcess = v78;
LABEL_419:
          if ( RtlIsDosDeviceName_U(DosPathName) )
          {
            v50 = 1200;
            goto LABEL_144;
          }
LABEL_302:
          v39 = v78;
LABEL_110:
          BaseSetLastNTError(v39);
          goto LABEL_111;
        }
        DosPathName = (PCWSTR)v106[1];
        v198 = (HANDLE)v106[2];
        if ( *((_DWORD *)v106 + 8) == 1 )
        {
          v107 = -1LL;
          do
            ++v107;
          while ( *(_WORD *)(v106[3] + 2 * v107) );
          v108 = -1LL;
          do
            ++v108;
          while ( pszSrc[v108] );
          v109 = 2 * ((int)v108 + (int)v107) + 4;
          ProcessHeap = HeapHandle;
          v110 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v109);
          v111 = v110;
          v243 = v110;
          if ( v110 )
          {
            StringCbCopyW(v110, v109, (STRSAFE_LPCWSTR)v164[3]);
            StringCbCatW(v111, v109, L" ");
            StringCbCatW(v111, v109, pszSrc);
            goto LABEL_414;
          }
        }
        else
        {
          RtlInitUnicodeString(&v202, (PCWSTR)*v106);
          v187 = 0;
          v112 = -1LL;
          do
            ++v112;
          while ( pszSrc[v112] );
          v113 = 2 * (int)v112 + 2;
          ProcessHeap = HeapHandle;
          v114 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v113);
          v111 = v114;
          v243 = v114;
          if ( v114 )
          {
            StringCbCopyExW(v114, v113, pszSrc, 0LL, 0LL, 0x900u);
LABEL_414:
            pszSrc = v111;
          }
        }
        break;
      case PsCreateFailOnSectionCreate:
        Handle = CreateInfo.FailSection.FileHandle;
        if ( v78 == -1073741790 )
        {
          RtlSetLastWin32Error(5u);
          v137 = 0;
          ProcessHeap = HeapHandle;
          goto LABEL_578;
        }
        if ( v142 )
          goto LABEL_302;
        if ( v78 != -1073741521
          || UnicodeString.Length < 8u
          || (v83 = &UnicodeString.Buffer[((unsigned __int64)UnicodeString.Length >> 1) - 4],
              _wcsnicmp(v83, L".bat", 4uLL))
          && _wcsnicmp(v83, L".cmd", 4uLL) )
        {
          if ( (v141 & 0x2000000) == 0 )
          {
            v87 = 1;
            v172 = 1;
            if ( v78 != -1073741541 )
            {
              if ( v78 == -1073741521 )
              {
                if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent()
                  || !(unsigned int)BaseIsDosApplication(&UnicodeString, 3221225775LL) )
                {
LABEL_347:
                  v87 = 0;
                  v172 = 0;
                }
              }
              else if ( (unsigned int)(v78 + 1073741520) > 1 && v78 != -1073741209 )
              {
                goto LABEL_347;
              }
            }
            if ( v87 )
            {
              ExePath = (unsigned __int8)IsBasepProcessInvalidImagePresent()
                      ? BasepCheckWinSaferRestrictions(v61, DosPathName, Handle, &v202)
                      : 0;
              if ( ExePath < 0 )
                goto LABEL_129;
            }
          }
          if ( v78 == -1073741519 )
          {
            if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
              ProcessInternalW = NtVdm64CreateProcessInternalW(
                                   v61,
                                   DosPathName,
                                   pszSrc,
                                   v240,
                                   v241,
                                   a6,
                                   v141,
                                   SourceEnvironment,
                                   lpFileName,
                                   v284,
                                   v239,
                                   0LL);
            else
              ProcessInternalW = 0;
            v137 = ProcessInternalW;
            if ( !ProcessInternalW && GetLastError() == 216 && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
              RaiseInvalid16BitExeError(&UnicodeString);
            goto LABEL_577;
          }
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
            v89 = BasepProcessInvalidImage(
                    (unsigned int)v78,
                    v61,
                    DestinationString.Buffer,
                    &DosPathName,
                    &pszSrc,
                    lpFileName,
                    &v141,
                    &a6,
                    &UnicodeString,
                    &v156,
                    &SourceEnvironment,
                    &Buf1,
                    ApiMessage,
                    &v182,
                    &v263,
                    v273,
                    v271,
                    &v158,
                    &v163,
                    &v244,
                    &v193);
          else
            v89 = 0;
          v137 = v89;
          if ( !v89 )
            goto LABEL_577;
          if ( v193 )
            goto LABEL_566;
          goto LABEL_337;
        }
        v143 = 1;
        v84 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20EuLL);
        v85 = v84;
        v229 = v84;
        if ( !v84 )
          goto LABEL_109;
        EnvironmentVariableW = GetEnvironmentVariableW(L"ComSpec", v84, 0x104u);
        if ( EnvironmentVariableW >= 0x104 )
        {
          v39 = -1073741809;
          goto LABEL_110;
        }
        if ( !EnvironmentVariableW )
        {
          if ( GetEnvironmentVariableW(L"SystemRoot", v85, 0xF3u) - 1 > 0xF1 )
          {
            v39 = -1073741565;
            goto LABEL_110;
          }
          RtlStringCchCatW(v85, 260LL, (char *)L"\\system32\\cmd.exe");
        }
        RtlStringCchCatW(v85, 263LL, (char *)L" /c");
        if ( !(unsigned int)BuildSubSysCommandLine(v209, v85, 0LL, pszSrc, &v263) )
          goto LABEL_111;
        pszSrc = v263.Buffer;
        DosPathName = 0LL;
LABEL_337:
        v142 = 1;
        ProcessHeap = HeapHandle;
        break;
      case PsCreateFailExeFormat:
        goto LABEL_321;
      case PsCreateFailMachineMismatch:
        if ( NativeMachine != 0xAA64 )
        {
          Response = 6;
          Parameters = (unsigned __int64)&UnicodeString;
          NtRaiseHardError(1073741859, 1u, 1u, &Parameters, 1u, &Response);
        }
        v50 = 193;
        if ( v227->ImageSubsystemMajorVersion > 3 )
          v50 = 216;
        goto LABEL_144;
      case PsCreateFailExeName:
        FileHandle = CreateInfo.FailSection.FileHandle;
        ProcessHeap = HeapHandle;
        if ( !Buffer )
        {
          Buffer = RtlAllocateHeap(HeapHandle, 0, 0x20AuLL);
          if ( !Buffer )
          {
            NtClose(FileHandle);
            RtlSetLastWin32Error(8u);
            v137 = 0;
            goto LABEL_578;
          }
        }
        v81 = Buffer;
        v82 = LdrQueryImageFileKeyOption(FileHandle, L"Debugger", 1u, Buffer, 0x208u, &ReturnedLength);
        InformationProcess = v82;
        NtClose(FileHandle);
        if ( v82 >= 0 && ReturnedLength >= 2 && *v81 )
        {
          v81[260] = 0;
          if ( !(unsigned int)BuildSubSysCommandLine(3LL, v81, 0LL, pszSrc, &v263) )
            goto LABEL_55;
          pszSrc = v263.Buffer;
          DosPathName = 0LL;
        }
        else
        {
          RtlFreeHeap(ProcessHeap, 0, Buffer);
          Buffer = 0LL;
          v155 = 1;
        }
        break;
      default:
        goto LABEL_421;
    }
  }
  if ( NtCurrentTeb()->IsImpersonating )
  {
    CurrentThread = GetCurrentThread();
    if ( !OpenThreadToken(CurrentThread, 0xCu, 1, &TokenHandle) )
      goto LABEL_111;
  }
  if ( ImpersonateLoggedOnUser((HANDLE)v164[2]) )
  {
    v208 = 1;
    ProcessParameters = (_RTL_USER_PROCESS_PARAMETERS *)v261;
    v61 = v198;
    PebAddressNative = (ULONGLONG)v198;
    goto LABEL_295;
  }
  v77 = TokenHandle;
  if ( TokenHandle )
LABEL_293:
    NtClose(v77);
LABEL_111:
  v137 = 0;
LABEL_577:
  ProcessHeap = HeapHandle;
LABEL_578:
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  if ( Buffer )
    RtlFreeHeap(ProcessHeap, 0, Buffer);
  if ( v228 )
    RtlFreeHeap(ProcessHeap, 0, v228);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v163 && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
    BasepReleaseSxsCreateProcessUtilityStruct(v306);
  if ( Environment )
    RtlDestroyEnvironment((PWSTR)Environment);
  if ( v164 )
  {
    memset_0(Buf2, 0, 0x68uLL);
    Buf2[0] = 104;
    if ( dword_180265228 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_180265228, 0x400000000000uLL) )
    {
      v145 = 1;
      v214 = LastErrorValue;
      v146 = v144;
      v131 = (const WCHAR *)*v164;
      if ( v164[1] )
        v132 = (const WCHAR *)CentennialActivationRemovePIIfromFilePath_Kernel();
      else
        v132 = &word_1801AA044;
      v147 = v137 == 1;
      v148 = v240 != 0;
      v149 = v241 != 0;
      v150 = a6 == 1;
      v215 = v141;
      v151 = SourceEnvironment != 0LL;
      v152 = memcmp_0(&Buf1, Buf2, 0x68uLL) == 0;
      v153 = v256 == 0LL;
      v359 = &v145;
      v360 = 1LL;
      v361 = &v214;
      v362 = 4LL;
      v363 = &v146;
      v364 = 1LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v365, v131);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v366, v132);
      v367 = &v147;
      v368 = 1LL;
      *(_QWORD *)cData = &v148;
      pData = (EVENT_DATA_DESCRIPTOR *)1;
      v371 = &v149;
      v372 = 1LL;
      v373 = &v150;
      v374 = 1LL;
      v375 = &v215;
      v376 = 4LL;
      v377 = &v151;
      v378 = 1LL;
      v379 = &v152;
      v380 = 1LL;
      v381 = &v153;
      v382 = 1LL;
      TlgWrite((TraceLoggingHProvider)&dword_180265228, &unk_180233BED, 0LL, 0LL, 0xFu, (EVENT_DATA_DESCRIPTOR *)v358);
    }
    if ( !v137 )
      PerformAppxLicenseRundownEx(*v164, v164[2]);
    FreeAppExecutionAliasInfoEx(v164);
    v164 = 0LL;
  }
  if ( v167 )
  {
    BasepReleaseAppXContext();
    v167 = 0LL;
  }
  if ( v233 )
    BasepReleaseAppXContext();
  if ( v196 )
    NtClose(v196);
  if ( v189 )
    RtlDestroyEnvironment(v189);
  if ( v195 )
    RtlFreeHeap(ProcessHeap, 0, v195);
  if ( P )
    RtlFreeHeap(ProcessHeap, 0, P);
  if ( v229 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v229);
  if ( lpBuffer )
    RtlFreeHeap(ProcessHeap, 0, lpBuffer);
  if ( Handle )
    NtClose(Handle);
  if ( v257 )
    NtClose(v257);
  if ( ThreadHandle )
  {
    if ( DebugObject )
      NtRemoveProcessDebug(Process, DebugObject);
    NtTerminateProcess(Process, ExitStatus);
    NtWaitForSingleObject(Process, 0, 0LL);
    NtClose(ThreadHandle);
  }
  if ( Process )
    NtClose(Process);
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
    BasepFreeAppCompatData(v216, v230, v218);
  RtlFreeUnicodeString(&v263);
  if ( (v274 || v272) && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
    BaseDestroyVDMEnvironment(v273, v271);
  if ( v158 && (v158 & 8) == 0 )
  {
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
      BaseUpdateVDMEntry(0LL, &v182, v158, v163);
    if ( v193 )
      NtClose(v193);
  }
  if ( Path )
    RtlReleasePath(Path);
  if ( CaptureBuffer )
  {
    CsrFreeCaptureBuffer(CaptureBuffer);
    CaptureBuffer = 0LL;
  }
  if ( v243 )
    RtlFreeHeap(ProcessHeap, 0, v243);
  if ( v258 )
    RtlFreeHeap(ProcessHeap, 0, v258);
  BasepFreeBnoIsolationParameter((__int64)v304);
  NtCurrentTeb()->LastErrorValue = LastErrorValue;
  return v137;
}
