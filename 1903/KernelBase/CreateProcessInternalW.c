/*
 * XREFs of CreateProcessInternalW @ 0x180057EA0
 * Callers:
 *     CreateProcessAsUserW @ 0x180055E60 (CreateProcessAsUserW.c)
 *     CreateProcessW @ 0x180056750 (CreateProcessW.c)
 *     CreateProcessInternalA @ 0x180056C30 (CreateProcessInternalA.c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180006E04 (_TlgCreateWsz.c)
 *     GetCurrentThread @ 0x180006FB0 (GetCurrentThread.c)
 *     _TlgKeywordOn @ 0x18000C450 (_TlgKeywordOn.c)
 *     BasepCreateLowBox @ 0x180010F08 (BasepCreateLowBox.c)
 *     StringCbCopyW @ 0x180012F70 (StringCbCopyW.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002559C (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetFullPathNameW @ 0x180028B40 (GetFullPathNameW.c)
 *     GetEnvironmentVariableW @ 0x18002E630 (GetEnvironmentVariableW.c)
 *     OpenThreadToken @ 0x18002EC30 (OpenThreadToken.c)
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     GetFileAttributesW @ 0x18002F5B0 (GetFileAttributesW.c)
 *     BaseFormatObjectAttributes @ 0x180035FD0 (BaseFormatObjectAttributes.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     BasepUpdateProcessParametersField @ 0x180055BEC (BasepUpdateProcessParametersField.c)
 *     SearchPathW @ 0x180056000 (SearchPathW.c)
 *     BasepConvertWin32AttributeList @ 0x1800561FC (BasepConvertWin32AttributeList.c)
 *     GetModuleHandleA @ 0x1800571E0 (GetModuleHandleA.c)
 *     BasepAdjustApplicationPath @ 0x1800576E8 (BasepAdjustApplicationPath.c)
 *     BasepCheckImageVersion @ 0x180057758 (BasepCheckImageVersion.c)
 *     BasepCsrCaptureSxsMessage @ 0x180057788 (BasepCsrCaptureSxsMessage.c)
 *     IsProcessInJob @ 0x180057810 (IsProcessInJob.c)
 *     BasepFreeBnoIsolationParameter @ 0x180057870 (BasepFreeBnoIsolationParameter.c)
 *     BasepCreateProcessParameters @ 0x1800578A8 (BasepCreateProcessParameters.c)
 *     QueryChpeConfiguration @ 0x180057D8C (QueryChpeConfiguration.c)
 *     ExpandEnvironmentStringsW @ 0x180063330 (ExpandEnvironmentStringsW.c)
 *     RevertToSelf @ 0x180069010 (RevertToSelf.c)
 *     ImpersonateLoggedOnUser @ 0x18006A810 (ImpersonateLoggedOnUser.c)
 *     AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway @ 0x18007953C (AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway.c)
 *     BuildSubSysCommandLine @ 0x1800813B4 (BuildSubSysCommandLine.c)
 *     StringCbCatW @ 0x180085E90 (StringCbCatW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x180089E54 (DbgPrint_0.c)
 *     IsCheckAppXPackageBreakawayPresent @ 0x18008C0E8 (IsCheckAppXPackageBreakawayPresent.c)
 *     IsBasepProcessInvalidImagePresent @ 0x18008C4EC (IsBasepProcessInvalidImagePresent.c)
 *     IsLoadAppExecutionAliasInfoExPresent @ 0x18008CAD8 (IsLoadAppExecutionAliasInfoExPresent.c)
 *     CentennialActivationRemovePIIfromFilePath_Kernel @ 0x180090B88 (CentennialActivationRemovePIIfromFilePath_Kernel.c)
 *     __chkstk_1 @ 0x180090E43 (__chkstk_1.c)
 *     _local_unwind_1 @ 0x180090E4F (_local_unwind_1.c)
 *     memcmp_0 @ 0x180090E5B (memcmp_0.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 *     BasepIsRealtimeAllowed @ 0x1800D1444 (BasepIsRealtimeAllowed.c)
 *     BasepAddToOrUpdateAttributesList @ 0x1800F77DC (BasepAddToOrUpdateAttributesList.c)
 *     BasepProcessBnoIsolationParameter @ 0x1800F8010 (BasepProcessBnoIsolationParameter.c)
 *     AppModelPolicy_GetPolicy @ 0x1800FC8E0 (AppModelPolicy_GetPolicy.c)
 *     BasepGetConsoleHost @ 0x1800FD180 (BasepGetConsoleHost.c)
 *     PathFindFileName @ 0x1800FD724 (PathFindFileName.c)
 *     StringCbCopyExW @ 0x1800FD96C (StringCbCopyExW.c)
 *     ValidateAppXAliasFallback @ 0x1800FDA18 (ValidateAppXAliasFallback.c)
 */

__int64 __fastcall CreateProcessInternalW(
        void *a1,
        const WCHAR *a2,
        const wchar_t *a3,
        __int64 a4,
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
  unsigned int v19; // r8d
  int v20; // edx
  int v21; // ecx
  ULONG v22; // ebx
  NTSTATUS v23; // eax
  HANDLE ThreadDebugObject; // rax
  unsigned int v25; // ecx
  int v26; // eax
  NTSTATUS v27; // ecx
  int *v28; // rbx
  int v29; // eax
  int v30; // eax
  __int64 v31; // rcx
  DWORD FullPathNameW; // eax
  ULONG v33; // ecx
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
  int v63; // eax
  WCHAR *v64; // rax
  DWORD v65; // eax
  __int64 v66; // rbx
  unsigned int v67; // eax
  _WORD *v68; // rax
  const WCHAR *v69; // r8
  const WCHAR *v70; // rcx
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // r15
  __int64 Length; // r14
  WCHAR *v73; // rax
  const WCHAR *v74; // rbx
  int v75; // eax
  HANDLE CurrentThread; // rax
  HANDLE v77; // rcx
  NTSTATUS v78; // r14d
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
  PWCH v90; // r13
  signed int v91; // ebx
  int v92; // r15d
  signed int v93; // eax
  __int64 v94; // r12
  const wchar_t *FileName; // rax
  __int64 v96; // r15
  SIZE_T v97; // r15
  wchar_t *v98; // rax
  wchar_t *v99; // r12
  ULONGLONG v100; // rdx
  _QWORD *v101; // rdx
  __int64 v102; // rax
  __int64 v103; // rcx
  SIZE_T v104; // r14
  wchar_t *v105; // rax
  wchar_t *v106; // rbx
  __int64 v107; // rax
  SIZE_T v108; // r14
  wchar_t *v109; // rax
  HANDLE SectionHandle; // rbx
  int v111; // eax
  ULONG v112; // ecx
  int IsProcessAllowed; // eax
  NTSTATUS v114; // ecx
  unsigned int updated; // eax
  __int16 v116; // ax
  __int64 v117; // r8
  HMODULE ModuleHandleA; // rax
  PIMAGE_NT_HEADERS v119; // rax
  unsigned int v120; // eax
  __int64 ConsoleHost; // rcx
  int v122; // ebx
  __int64 v123; // r8
  _QWORD *v124; // rbx
  ULONG LastErrorValue; // r14d
  const WCHAR *v126; // r15
  const WCHAR *v127; // rbx
  __int64 v129; // [rsp+0h] [rbp-1148h] BYREF
  PSIZE_T LengthNeeded; // [rsp+38h] [rbp-1110h]
  char v131[8]; // [rsp+90h] [rbp-10B8h]
  unsigned int v132; // [rsp+B0h] [rbp-1098h]
  unsigned int v133; // [rsp+B4h] [rbp-1094h] BYREF
  NTSTATUS InformationProcess; // [rsp+B8h] [rbp-1090h]
  char v135; // [rsp+BCh] [rbp-108Ch] BYREF
  PVOID HeapHandle; // [rsp+C0h] [rbp-1088h]
  int v137; // [rsp+C8h] [rbp-1080h] BYREF
  char v138; // [rsp+D0h] [rbp-1078h]
  char v139; // [rsp+D1h] [rbp-1077h]
  char v140; // [rsp+D2h] [rbp-1076h] BYREF
  char v141; // [rsp+D3h] [rbp-1075h] BYREF
  bool v142; // [rsp+D4h] [rbp-1074h] BYREF
  bool v143; // [rsp+D5h] [rbp-1073h] BYREF
  bool v144; // [rsp+D6h] [rbp-1072h] BYREF
  bool v145; // [rsp+D7h] [rbp-1071h] BYREF
  bool v146; // [rsp+D8h] [rbp-1070h] BYREF
  bool v147; // [rsp+D9h] [rbp-106Fh] BYREF
  bool v148; // [rsp+DAh] [rbp-106Eh] BYREF
  HANDLE Process; // [rsp+E0h] [rbp-1068h] BYREF
  char v150; // [rsp+E8h] [rbp-1060h]
  char v151; // [rsp+E9h] [rbp-105Fh] BYREF
  char v152; // [rsp+EAh] [rbp-105Eh]
  char v153; // [rsp+EBh] [rbp-105Dh]
  unsigned int v154; // [rsp+ECh] [rbp-105Ch] BYREF
  ULONG ProcessFlags; // [rsp+F0h] [rbp-1058h]
  wchar_t v156; // [rsp+F4h] [rbp-1054h]
  unsigned int v157; // [rsp+F8h] [rbp-1050h] BYREF
  _QWORD *v158; // [rsp+100h] [rbp-1048h] BYREF
  char v159; // [rsp+108h] [rbp-1040h] BYREF
  int v160; // [rsp+10Ch] [rbp-103Ch]
  __int64 v161; // [rsp+110h] [rbp-1038h] BYREF
  PCWSTR DosPathName; // [rsp+118h] [rbp-1030h] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+120h] [rbp-1028h] BYREF
  NTSTATUS ExitStatus; // [rsp+128h] [rbp-1020h]
  PVOID SourceEnvironment; // [rsp+130h] [rbp-1018h] BYREF
  char v166; // [rsp+138h] [rbp-1010h]
  char v167; // [rsp+139h] [rbp-100Fh]
  char ProcessInformation[2]; // [rsp+13Ah] [rbp-100Eh] BYREF
  USHORT NativeMachine; // [rsp+13Ch] [rbp-100Ch] BYREF
  __int16 v170[2]; // [rsp+140h] [rbp-1008h] BYREF
  char v171; // [rsp+144h] [rbp-1004h]
  char v172; // [rsp+145h] [rbp-1003h]
  unsigned int v173; // [rsp+148h] [rbp-1000h] BYREF
  unsigned int v174; // [rsp+14Ch] [rbp-FFCh] BYREF
  int v175; // [rsp+150h] [rbp-FF8h]
  HANDLE ThreadHandle; // [rsp+158h] [rbp-FF0h] BYREF
  int v177; // [rsp+160h] [rbp-FE8h]
  HANDLE Handle; // [rsp+168h] [rbp-FE0h]
  ULONGLONG PebAddressNative; // [rsp+170h] [rbp-FD8h]
  LPCWSTR lpFileName; // [rsp+178h] [rbp-FD0h]
  unsigned int NumberOfBytesToWrite; // [rsp+180h] [rbp-FC8h] BYREF
  int NumberOfBytesToWrite_4; // [rsp+184h] [rbp-FC4h] BYREF
  STRSAFE_LPCWSTR v183; // [rsp+188h] [rbp-FC0h]
  PWSTR v184; // [rsp+190h] [rbp-FB8h] BYREF
  int v185; // [rsp+198h] [rbp-FB0h] BYREF
  int v186; // [rsp+19Ch] [rbp-FACh] BYREF
  __int64 v187; // [rsp+1A0h] [rbp-FA8h] BYREF
  HANDLE v188; // [rsp+1A8h] [rbp-FA0h] BYREF
  LPWSTR lpBuffer; // [rsp+1B0h] [rbp-F98h]
  PVOID v190; // [rsp+1B8h] [rbp-F90h]
  HANDLE v191; // [rsp+1C0h] [rbp-F88h] BYREF
  __int64 v192; // [rsp+1C8h] [rbp-F80h] BYREF
  HANDLE v193; // [rsp+1D0h] [rbp-F78h]
  unsigned int v194; // [rsp+1D8h] [rbp-F70h] BYREF
  int v195; // [rsp+1DCh] [rbp-F6Ch]
  int v196; // [rsp+1E0h] [rbp-F68h]
  PVOID P; // [rsp+1E8h] [rbp-F60h]
  _UNICODE_STRING v198; // [rsp+1F0h] [rbp-F58h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+200h] [rbp-F48h] BYREF
  USHORT ProcessMachine[2]; // [rsp+210h] [rbp-F38h] BYREF
  int v201; // [rsp+214h] [rbp-F34h] BYREF
  int v202; // [rsp+218h] [rbp-F30h]
  unsigned int v203; // [rsp+21Ch] [rbp-F2Ch]
  PVOID Buffer; // [rsp+220h] [rbp-F28h]
  int v205; // [rsp+228h] [rbp-F20h] BYREF
  __int64 v206; // [rsp+22Ch] [rbp-F1Ch] BYREF
  ULONG v207; // [rsp+234h] [rbp-F14h] BYREF
  int v208; // [rsp+238h] [rbp-F10h] BYREF
  PVOID v209[2]; // [rsp+240h] [rbp-F08h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+250h] [rbp-EF8h] BYREF
  HANDLE ProcessHandle; // [rsp+260h] [rbp-EE8h] BYREF
  __int64 v212; // [rsp+268h] [rbp-EE0h] BYREF
  PWSTR Path; // [rsp+270h] [rbp-ED8h] BYREF
  PCSR_CAPTURE_BUFFER CaptureBuffer; // [rsp+278h] [rbp-ED0h] BYREF
  int v215; // [rsp+280h] [rbp-EC8h] BYREF
  int v216; // [rsp+284h] [rbp-EC4h]
  int v217; // [rsp+288h] [rbp-EC0h]
  ULONG ManifestSize; // [rsp+28Ch] [rbp-EBCh]
  int v219; // [rsp+290h] [rbp-EB8h] BYREF
  HANDLE TokenHandle; // [rsp+298h] [rbp-EB0h] BYREF
  struct _PEB *v221; // [rsp+2A0h] [rbp-EA8h]
  PVOID v222; // [rsp+2A8h] [rbp-EA0h]
  PVOID v223; // [rsp+2B0h] [rbp-E98h]
  __int64 v224; // [rsp+2B8h] [rbp-E90h] BYREF
  int v225; // [rsp+2C0h] [rbp-E88h] BYREF
  int v226; // [rsp+2C4h] [rbp-E84h] BYREF
  __int64 v227; // [rsp+2C8h] [rbp-E80h]
  PVOID Environment; // [rsp+2D0h] [rbp-E78h] BYREF
  STRSAFE_LPCWSTR v229; // [rsp+2D8h] [rbp-E70h]
  __int64 v230; // [rsp+2E0h] [rbp-E68h] BYREF
  PVOID BaseAddress; // [rsp+2E8h] [rbp-E60h] BYREF
  __int64 v232; // [rsp+2F0h] [rbp-E58h] BYREF
  _QWORD *v233; // [rsp+2F8h] [rbp-E50h]
  __int64 v234; // [rsp+300h] [rbp-E48h]
  __int64 v235; // [rsp+308h] [rbp-E40h]
  HANDLE DebugObject; // [rsp+310h] [rbp-E38h]
  PVOID v237; // [rsp+318h] [rbp-E30h]
  int v238; // [rsp+320h] [rbp-E28h] BYREF
  ULONG Response; // [rsp+324h] [rbp-E24h] BYREF
  ULONG ReturnedLength; // [rsp+328h] [rbp-E20h] BYREF
  int v241; // [rsp+32Ch] [rbp-E1Ch] BYREF
  RTL_PATH_TYPE PathType; // [rsp+330h] [rbp-E18h] BYREF
  unsigned int v243; // [rsp+334h] [rbp-E14h]
  DWORD v244; // [rsp+338h] [rbp-E10h]
  ULONG ReturnLength; // [rsp+33Ch] [rbp-E0Ch] BYREF
  BOOL Result; // [rsp+340h] [rbp-E08h] BYREF
  _QWORD v247[2]; // [rsp+348h] [rbp-E00h] BYREF
  int *v248; // [rsp+358h] [rbp-DF0h]
  HANDLE v249; // [rsp+360h] [rbp-DE8h]
  PVOID v250; // [rsp+368h] [rbp-DE0h]
  _UNICODE_STRING v251; // [rsp+370h] [rbp-DD8h] BYREF
  int TokenInformation; // [rsp+380h] [rbp-DC8h] BYREF
  int v253; // [rsp+384h] [rbp-DC4h] BYREF
  STRSAFE_LPCWSTR v254; // [rsp+388h] [rbp-DC0h]
  int v255[4]; // [rsp+390h] [rbp-DB8h] BYREF
  _PS_CREATE_INFO CreateInfo; // [rsp+3A0h] [rbp-DA8h] BYREF
  _UNICODE_STRING DynamicString; // [rsp+400h] [rbp-D48h] BYREF
  HANDLE v258; // [rsp+410h] [rbp-D38h]
  __int64 v259; // [rsp+418h] [rbp-D30h] BYREF
  char v260[8]; // [rsp+420h] [rbp-D28h] BYREF
  __int64 v261; // [rsp+428h] [rbp-D20h]
  ULONGLONG ManifestAddress; // [rsp+430h] [rbp-D18h]
  char v263[8]; // [rsp+438h] [rbp-D10h] BYREF
  __int64 v264; // [rsp+440h] [rbp-D08h]
  PWCH v265; // [rsp+448h] [rbp-D00h]
  __m128i v266; // [rsp+450h] [rbp-CF8h] BYREF
  __int64 v267; // [rsp+460h] [rbp-CE8h]
  __int64 v268; // [rsp+468h] [rbp-CE0h]
  __int64 v269; // [rsp+470h] [rbp-CD8h]
  __int64 v270; // [rsp+478h] [rbp-CD0h]
  POBJECT_ATTRIBUTES ProcessObjectAttributes; // [rsp+480h] [rbp-CC8h] BYREF
  POBJECT_ATTRIBUTES ThreadObjectAttributes; // [rsp+488h] [rbp-CC0h] BYREF
  PVOID v273; // [rsp+490h] [rbp-CB8h]
  LPWSTR FilePart; // [rsp+498h] [rbp-CB0h] BYREF
  __int64 v275; // [rsp+4A0h] [rbp-CA8h] BYREF
  __int64 v276; // [rsp+4A8h] [rbp-CA0h]
  __int64 v277; // [rsp+4B0h] [rbp-C98h] BYREF
  int v278; // [rsp+4B8h] [rbp-C90h] BYREF
  const WCHAR *v279; // [rsp+4C0h] [rbp-C88h]
  __int64 v280[2]; // [rsp+4C8h] [rbp-C80h] BYREF
  ULONG_PTR RegionSize; // [rsp+4D8h] [rbp-C70h] BYREF
  __int64 v282[2]; // [rsp+4E0h] [rbp-C68h] BYREF
  __int128 Buf1; // [rsp+4F0h] [rbp-C58h] BYREF
  __int128 v284; // [rsp+500h] [rbp-C48h]
  __int128 v285; // [rsp+510h] [rbp-C38h]
  __int128 v286; // [rsp+520h] [rbp-C28h]
  __int128 v287; // [rsp+530h] [rbp-C18h]
  __int128 v288; // [rsp+540h] [rbp-C08h]
  __int64 v289; // [rsp+550h] [rbp-BF8h]
  _BYTE v290[32]; // [rsp+560h] [rbp-BE8h] BYREF
  int v291; // [rsp+580h] [rbp-BC8h]
  unsigned __int16 v292; // [rsp+584h] [rbp-BC4h]
  unsigned __int16 v293; // [rsp+586h] [rbp-BC2h]
  unsigned __int16 v294; // [rsp+58Eh] [rbp-BBAh]
  unsigned __int16 v295; // [rsp+590h] [rbp-BB8h]
  __int64 *v296; // [rsp+5A0h] [rbp-BA8h]
  unsigned __int64 Parameters; // [rsp+5A8h] [rbp-BA0h] BYREF
  __int64 v298[5]; // [rsp+5B8h] [rbp-B90h] BYREF
  int Buf2; // [rsp+5E0h] [rbp-B68h] BYREF
  char v300[108]; // [rsp+5E4h] [rbp-B64h] BYREF
  __int64 v301[8]; // [rsp+650h] [rbp-AF8h] BYREF
  _BYTE v302[96]; // [rsp+690h] [rbp-AB8h] BYREF
  char v303[48]; // [rsp+6F0h] [rbp-A58h] BYREF
  char v304[48]; // [rsp+720h] [rbp-A28h] BYREF
  __int64 v305; // [rsp+750h] [rbp-9F8h] BYREF
  unsigned int v306; // [rsp+758h] [rbp-9F0h]
  int v307; // [rsp+75Ch] [rbp-9ECh]
  __int16 v308; // [rsp+760h] [rbp-9E8h]
  char v309; // [rsp+762h] [rbp-9E6h]
  char v310; // [rsp+763h] [rbp-9E5h]
  unsigned __int8 v311; // [rsp+764h] [rbp-9E4h]
  char v312; // [rsp+765h] [rbp-9E3h]
  __int64 v313; // [rsp+768h] [rbp-9E0h]
  __int64 v314[2]; // [rsp+770h] [rbp-9D8h] BYREF
  _BYTE ApiMessage[52]; // [rsp+780h] [rbp-9C8h] BYREF
  NTSTATUS v316; // [rsp+7B4h] [rbp-994h]
  unsigned __int64 v317; // [rsp+7C0h] [rbp-988h]
  unsigned __int64 v318; // [rsp+7C8h] [rbp-980h]
  __m128i v319; // [rsp+7D0h] [rbp-978h]
  unsigned int v320; // [rsp+7E0h] [rbp-968h]
  unsigned int v321; // [rsp+7E4h] [rbp-964h]
  unsigned int v322; // [rsp+7E8h] [rbp-960h]
  __int64 v323; // [rsp+7F0h] [rbp-958h]
  _BYTE v324[4]; // [rsp+7F8h] [rbp-950h] BYREF
  ULONG CurrentParameterFlags; // [rsp+7FCh] [rbp-94Ch]
  _BYTE v326[12]; // [rsp+890h] [rbp-8B8h] BYREF
  _WORD v327[2]; // [rsp+89Ch] [rbp-8ACh] BYREF
  __int64 v328; // [rsp+8A0h] [rbp-8A8h] BYREF
  char v329[16]; // [rsp+8A8h] [rbp-8A0h] BYREF
  ULONGLONG v330; // [rsp+8B8h] [rbp-890h]
  __int64 PebAddressWow64; // [rsp+8C0h] [rbp-888h]
  __int16 v332; // [rsp+8C8h] [rbp-880h]
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+930h] [rbp-818h] BYREF
  __int64 v334; // [rsp+958h] [rbp-7F0h]
  __int64 v335; // [rsp+960h] [rbp-7E8h]
  __m128i *v336; // [rsp+968h] [rbp-7E0h]
  __int64 v337; // [rsp+970h] [rbp-7D8h]
  __int64 v338; // [rsp+978h] [rbp-7D0h]
  __int64 v339; // [rsp+980h] [rbp-7C8h]
  _BYTE *v340; // [rsp+988h] [rbp-7C0h]
  __int64 v341; // [rsp+990h] [rbp-7B8h]
  __int64 v342; // [rsp+998h] [rbp-7B0h]
  __int64 v343; // [rsp+9A0h] [rbp-7A8h]
  HANDLE v344; // [rsp+9A8h] [rbp-7A0h]
  __int64 v345; // [rsp+9B0h] [rbp-798h]
  char v346[8]; // [rsp+CA0h] [rbp-4A8h] BYREF
  __int64 v347; // [rsp+CA8h] [rbp-4A0h]
  __int64 v348; // [rsp+CB0h] [rbp-498h]
  __int64 *v349; // [rsp+CB8h] [rbp-490h]
  __int64 v350; // [rsp+CC0h] [rbp-488h]
  __int64 v351; // [rsp+CC8h] [rbp-480h]
  __int64 v352; // [rsp+CD0h] [rbp-478h]
  __int64 *v353; // [rsp+CD8h] [rbp-470h]
  __int64 v354; // [rsp+CE0h] [rbp-468h]
  char v355[32]; // [rsp+1010h] [rbp-138h] BYREF
  char *v356; // [rsp+1030h] [rbp-118h]
  __int64 v357; // [rsp+1038h] [rbp-110h]
  ULONG *v358; // [rsp+1040h] [rbp-108h]
  __int64 v359; // [rsp+1048h] [rbp-100h]
  char *v360; // [rsp+1050h] [rbp-F8h]
  __int64 v361; // [rsp+1058h] [rbp-F0h]
  char v362[16]; // [rsp+1060h] [rbp-E8h] BYREF
  char v363[16]; // [rsp+1070h] [rbp-D8h] BYREF
  bool *v364; // [rsp+1080h] [rbp-C8h]
  __int64 v365; // [rsp+1088h] [rbp-C0h]
  UINT32 cData[2]; // [rsp+1090h] [rbp-B8h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+1098h] [rbp-B0h]
  bool *v368; // [rsp+10A0h] [rbp-A8h]
  __int64 v369; // [rsp+10A8h] [rbp-A0h]
  bool *v370; // [rsp+10B0h] [rbp-98h]
  __int64 v371; // [rsp+10B8h] [rbp-90h]
  int *v372; // [rsp+10C0h] [rbp-88h]
  __int64 v373; // [rsp+10C8h] [rbp-80h]
  bool *v374; // [rsp+10D0h] [rbp-78h]
  __int64 v375; // [rsp+10D8h] [rbp-70h]
  bool *v376; // [rsp+10E0h] [rbp-68h]
  __int64 v377; // [rsp+10E8h] [rbp-60h]
  bool *v378; // [rsp+10F0h] [rbp-58h]
  __int64 v379; // [rsp+10F8h] [rbp-50h]

  v296 = &v129;
  v234 = a4;
  v12 = a7;
  v193 = a1;
  DosPathName = a2;
  pszSrc = a3;
  v269 = a4;
  v267 = a4;
  v235 = a5;
  v270 = a5;
  v268 = a5;
  v137 = a7;
  SourceEnvironment = a8;
  lpFileName = a9;
  v13 = a10;
  v276 = a10;
  v14 = a11;
  v233 = a11;
  v132 = 0;
  v183 = 0LL;
  v156 = 0;
  v174 = 0;
  v154 = 0;
  v157 = 0;
  Environment = 0LL;
  v222 = 0LL;
  Path = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v278 = 1310738;
  v279 = L"ntdll.dll";
  v248 = 0LL;
  ProcessMachine[0] = 0;
  NativeMachine = 0;
  if ( !a2 && !a3 )
  {
    v15 = -1073741776;
LABEL_656:
    BaseSetLastNTError(v15);
    return 0LL;
  }
  if ( !a11 || !a10 )
  {
    v15 = -1073741811;
    goto LABEL_656;
  }
  v188 = 0LL;
  Handle = 0LL;
  v249 = 0LL;
  Process = 0LL;
  ThreadHandle = 0LL;
  DebugObject = 0LL;
  P = 0LL;
  Buffer = 0LL;
  CaptureBuffer = 0LL;
  v238 = 0;
  lpBuffer = 0LL;
  FilePart = 0LL;
  v223 = 0LL;
  v251.Buffer = 0LL;
  v151 = 0;
  v153 = 0;
  v138 = 0;
  v150 = 0;
  ProcessHandle = 0LL;
  v190 = 0LL;
  v209[0] = 0LL;
  NumberOfBytesToWrite = 0;
  v224 = 0LL;
  v205 = 0;
  v212 = 0LL;
  v186 = 0;
  v173 = 0;
  v219 = 0;
  v259 = 0LL;
  v225 = 0;
  v232 = 0LL;
  HIDWORD(v206) = 0;
  ExitStatus = 0;
  v185 = 0;
  ManifestAddress = 0LL;
  ManifestSize = 0;
  v261 = 0LL;
  v264 = 0LL;
  v280[0] = 0LL;
  v280[1] = 0LL;
  v314[0] = 0LL;
  v314[1] = 0LL;
  v230 = 0LL;
  v196 = 0;
  LODWORD(v187) = 0;
  v152 = 0;
  v277 = 0LL;
  memset_0(v302, 0, 0x58uLL);
  memset_0(v298, 0, sizeof(v298));
  v221 = NtCurrentPeb();
  ProcessHeap = v221->ProcessHeap;
  HeapHandle = ProcessHeap;
  v247[1] = ProcessHeap;
  *(_QWORD *)&v198.Length = 0LL;
  v198.Buffer = 0LL;
  v184 = 0LL;
  v191 = 0LL;
  v192 = 0LL;
  v161 = 0LL;
  v227 = 0LL;
  v159 = 0;
  NumberOfBytesToWrite_4 = 0;
  v158 = 0LL;
  v202 = 0;
  TokenHandle = 0LL;
  v139 = 0;
  v237 = 0LL;
  v250 = 0LL;
  v216 = 0;
  memset_0(v301, 0, 0x38uLL);
  v282[0] = 0LL;
  v282[1] = 0LL;
  v275 = 0LL;
  if ( (v12 & 0x18) == 0x18 )
  {
LABEL_7:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v17 = 2048LL;
  if ( (v12 & 0x800) != 0 )
  {
    if ( (v12 & 0x1000) != 0 )
      goto LABEL_7;
    v18 = v12;
  }
  else
  {
    v18 = v12;
    if ( (v12 & 0x1000) == 0 && *(_BYTE *)(BaseStaticServerData + 2200) )
    {
      v18 = v12 | 0x800;
      v137 = v12 | 0x800;
    }
  }
  if ( (v18 & 0x40) != 0 )
  {
    v135 = 1;
  }
  else if ( (v18 & 0x4000) != 0 )
  {
    v135 = 5;
  }
  else if ( (v18 & 0x20) != 0 )
  {
    v135 = 2;
  }
  else if ( v18 < 0 )
  {
    v135 = 6;
  }
  else if ( (v18 & 0x80u) == 0 )
  {
    if ( (v18 & 0x100) != 0 )
    {
      LOBYTE(v17) = a1 != 0LL;
      v135 = (BasepIsRealtimeAllowed(0LL, v17) != 0) + 3;
    }
    else
    {
      v135 = 0;
    }
  }
  else
  {
    v135 = 3;
  }
  v19 = v137 & 0xFFFF3E1F;
  v137 = v19;
  v20 = (v19 >> 12) & 0x40 | 1;
  if ( (v19 & 0x1000000) == 0 )
    v20 = (v19 >> 12) & 0x40;
  v21 = v20 | 0x100;
  if ( (v19 & 0x10000) == 0 )
    v21 = v20;
  v22 = v21 | 0x200;
  if ( (v19 & 4) != 0 )
    v22 = v21;
  ProcessFlags = v22;
  if ( (v19 & 3) != 0 )
  {
    v23 = DbgUiConnectToDbg();
    if ( v23 < 0 )
    {
      v15 = v23;
      goto LABEL_656;
    }
    ThreadDebugObject = DbgUiGetThreadDebugObject();
    DebugObject = ThreadDebugObject;
    ProcessFlags = v22;
    if ( (v137 & 2) != 0 )
      ProcessFlags = v22 | 2;
  }
  else
  {
    ThreadDebugObject = DebugObject;
  }
  AttributeList.Attributes[0].Attribute = 131077LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  v334 = 65539LL;
  v335 = 16LL;
  v337 = 0LL;
  v336 = &v266;
  v338 = 6LL;
  v339 = 64LL;
  v341 = 0LL;
  v340 = v290;
  v133 = 3;
  v25 = 3;
  if ( ThreadDebugObject )
  {
    v342 = 393217LL;
    v343 = 8LL;
    v345 = 0LL;
    v344 = ThreadDebugObject;
    v133 = 4;
    v25 = 4;
  }
  if ( v135 )
  {
    AttributeList.Attributes[v25].Attribute = 131080LL;
    AttributeList.Attributes[v133].Size = 1LL;
    AttributeList.Attributes[v133].ReturnLength = 0LL;
    *(&AttributeList.Attributes[0].Value + 4 * v133++) = (ULONG_PTR)&v135;
    v25 = v133;
  }
  if ( (v137 & 0x4000000) != 0 )
  {
    v253 = 1;
    AttributeList.Attributes[v25].Attribute = 131081LL;
    AttributeList.Attributes[v133].Size = 4LL;
    AttributeList.Attributes[v133].ReturnLength = 0LL;
    *(&AttributeList.Attributes[0].Value + 4 * v133++) = (ULONG_PTR)&v253;
    v25 = v133;
  }
  if ( (v137 & 0x400000) != 0 )
  {
    AttributeList.Attributes[v25].Attribute = 131090LL;
    AttributeList.Attributes[v133].Size = 8LL;
    AttributeList.Attributes[v133].ReturnLength = 0LL;
    *(&AttributeList.Attributes[0].Value + 4 * v133++) = (ULONG_PTR)&v277;
  }
  *v14 = 0LL;
  v14[1] = 0LL;
  v14[2] = 0LL;
  if ( SourceEnvironment && (v137 & 0x400) == 0 )
  {
    v26 = RtlCreateEnvironmentEx(SourceEnvironment, &Environment, 1u);
    InformationProcess = v26;
    if ( v26 < 0 )
    {
      BaseSetLastNTError(v26);
      local_unwind_1(v296, &loc_18005BEA0);
    }
    SourceEnvironment = Environment;
    v137 |= 0x400u;
  }
  Buf1 = *(_OWORD *)v13;
  v284 = *(_OWORD *)(v13 + 16);
  v285 = *(_OWORD *)(v13 + 32);
  v286 = *(_OWORD *)(v13 + 48);
  v287 = *(_OWORD *)(v13 + 64);
  v288 = *(_OWORD *)(v13 + 80);
  v289 = *(_QWORD *)(v13 + 96);
  if ( (v137 & 0x80000) != 0 )
  {
    if ( (_DWORD)Buf1 != 112 )
    {
LABEL_54:
      v27 = -1073741811;
LABEL_55:
      BaseSetLastNTError(v27);
LABEL_56:
      v132 = 0;
      goto LABEL_589;
    }
    v28 = *(int **)(v13 + 104);
    v248 = v28;
    if ( v28 )
    {
      *(_DWORD *)v131 = 22;
      v29 = BasepConvertWin32AttributeList(
              v28,
              0,
              &v185,
              (__int64)&v198,
              &v192,
              &v159,
              &ProcessHandle,
              (__int64)v280,
              v314,
              &v230,
              &v232,
              (__int64)v298,
              &v187,
              (__int64)v301,
              (__int64)v282,
              &v275,
              (__int64)&AttributeList,
              &v133,
              *(_QWORD *)v131);
      InformationProcess = v29;
      if ( v29 < 0 )
      {
LABEL_59:
        v27 = v29;
        goto LABEL_55;
      }
      if ( (*v28 & 0x100) != 0 && v192 )
        goto LABEL_54;
      v30 = v196;
      if ( (*v28 & 0x80000) != 0 )
        v30 = 1;
      v196 = v30;
      if ( (v185 & 4) != 0 )
        ProcessFlags |= 0x400u;
    }
  }
  if ( (v137 & 0x800) == 0 )
  {
    v31 = -1LL;
    if ( ProcessHandle )
      v31 = (__int64)ProcessHandle;
    if ( IsProcessInJob((HANDLE)v31, 0LL, &Result) && Result )
      v137 = v137 & 0xFFFFE7FF | 0x800;
  }
  if ( (WORD6(v286) & 0x100) != 0 && (WORD6(v286) & 0x600) != 0 )
    HIDWORD(v286) &= ~0x100u;
  if ( lpFileName )
  {
    lpBuffer = (LPWSTR)RtlAllocateHeap(ProcessHeap, 0, 0x206uLL);
    if ( !lpBuffer )
    {
      v27 = -1073741801;
      goto LABEL_55;
    }
    FullPathNameW = GetFullPathNameW(lpFileName, 0x103u, lpBuffer, &FilePart);
    if ( FullPathNameW >= 0x104 )
    {
      v33 = 267;
LABEL_80:
      RtlSetLastWin32Error(v33);
      goto LABEL_56;
    }
    if ( !FullPathNameW )
      goto LABEL_56;
    lpFileName = lpBuffer;
  }
  v29 = BaseFormatObjectAttributes((__int64)v303, v234, 0LL, &ProcessObjectAttributes);
  InformationProcess = v29;
  if ( v29 < 0 )
    goto LABEL_59;
  v29 = BaseFormatObjectAttributes((__int64)v304, v235, 0LL, &ThreadObjectAttributes);
  InformationProcess = v29;
  if ( v29 < 0 )
    goto LABEL_59;
  v243 = v133;
  v258 = v193;
  v273 = SourceEnvironment;
  while ( 1 )
  {
    v133 = v243;
    if ( !a6 || (v177 = 1, v159) )
      v177 = 0;
    v34 = v177;
    v160 = v177;
    PebAddressNative = (ULONGLONG)v258;
    v193 = v258;
    if ( !v158 || *((_DWORD *)v158 + 8) == 1 )
    {
      v35 = v258;
    }
    else
    {
      v35 = (void *)v158[2];
      PebAddressNative = (ULONGLONG)v35;
      v193 = v35;
    }
    SourceEnvironment = v273;
    if ( P )
    {
      RtlFreeHeap(ProcessHeap, 0, P);
      P = 0LL;
    }
    if ( v222 )
    {
      RtlFreeHeap(ProcessHeap, 0, v222);
      v222 = 0LL;
    }
    RtlFreeUnicodeString(&UnicodeString);
    if ( v190 )
    {
      RtlFreeHeap(ProcessHeap, 0, v190);
      v190 = 0LL;
    }
    if ( Handle )
    {
      NtClose(Handle);
      Handle = 0LL;
    }
    if ( v191 )
    {
      NtClose(v191);
      v191 = 0LL;
    }
    if ( v184 )
    {
      RtlDestroyEnvironment(v184);
      v184 = 0LL;
    }
    v36 = v161;
    if ( v161 )
    {
      if ( v227 )
      {
        BasepReleaseAppXContext();
        v36 = v161;
      }
      v227 = v36;
      v161 = 0LL;
    }
    v37 = 0;
    v166 = 0;
    v38 = 0;
    v171 = 0;
    v203 = 1;
    if ( !DosPathName )
    {
      P = RtlAllocateHeap(HeapHandle, 0, 0x208uLL);
      if ( !P )
      {
LABEL_111:
        v39 = -1073741801;
LABEL_112:
        BaseSetLastNTError(v39);
        goto LABEL_113;
      }
      LastError = 0;
      v244 = 0;
      v41 = pszSrc;
      DosPathName = pszSrc;
      v42 = pszSrc;
      v183 = pszSrc;
      v43 = pszSrc;
      v229 = pszSrc;
      if ( *pszSrc == 34 )
      {
        v44 = 0;
        v172 = 0;
        v43 = pszSrc + 1;
        v229 = pszSrc + 1;
        DosPathName = pszSrc + 1;
        while ( 1 )
        {
          if ( !*v43 )
            goto LABEL_128;
          if ( *v43 == 34 )
            break;
          v229 = ++v43;
          v42 = v43;
          v183 = v43;
        }
        v183 = v43;
        v203 = 0;
LABEL_127:
        v42 = v43;
        goto LABEL_128;
      }
      v44 = 1;
      v172 = 1;
      while ( 1 )
      {
        DosPathName = v41;
        while ( *v43 )
        {
          if ( *v43 == 32 || *v43 == 9 )
          {
            v183 = v43;
            goto LABEL_127;
          }
          v229 = ++v43;
          v42 = v43;
          v183 = v43;
        }
LABEL_128:
        v156 = *v42;
        *v42 = 0;
        if ( Path )
        {
          RtlReleasePath(Path);
          Path = 0LL;
        }
        ExePath = RtlGetExePath(DosPathName, &Path);
        InformationProcess = ExePath;
        if ( ExePath < 0 )
          goto LABEL_131;
        v46 = SearchPathW(Path, DosPathName, L".exe", 0x104u, (LPWSTR)P, 0LL);
        ReturnLength = v46;
        if ( v46 )
        {
          if ( v46 >= 0x104 )
          {
            v47 = -1073741562;
LABEL_135:
            BaseSetLastNTError(v47);
            goto LABEL_136;
          }
          FileAttributesW = GetFileAttributesW((LPCWSTR)P);
          if ( FileAttributesW != -1 )
          {
            if ( (FileAttributesW & 0x10) == 0 )
            {
              *v183 = v156;
              DosPathName = (PCWSTR)P;
              v49 = pszSrc;
              v34 = v160;
              v35 = (void *)PebAddressNative;
              goto LABEL_150;
            }
            v47 = -1073741638;
            goto LABEL_135;
          }
        }
LABEL_136:
        if ( !LastError )
        {
          LastError = GetLastError();
          v244 = LastError;
        }
        *v183 = v156;
        if ( !*v43 || !v44 )
        {
          v50 = LastError;
          goto LABEL_146;
        }
        v229 = ++v43;
        v42 = v43;
        v183 = v43;
        v37 = 1;
        v166 = 1;
        v203 = 0;
        v41 = pszSrc;
      }
    }
    v49 = pszSrc;
    if ( !pszSrc || !*pszSrc )
    {
      v38 = 1;
      v171 = 1;
      v49 = DosPathName;
      pszSrc = DosPathName;
    }
LABEL_150:
    if ( !v37 && !v38 )
      goto LABEL_160;
    v51 = -1LL;
    do
      ++v51;
    while ( v49[v51] );
    v52 = 2 * v51 + 6;
    v53 = HeapHandle;
    Heap = RtlAllocateHeap(HeapHandle, 0, v52);
    v190 = Heap;
    if ( Heap )
    {
      StringCbCopyW((STRSAFE_LPWSTR)Heap, v52, L"\"");
      v55 = (wchar_t *)v183;
      if ( v37 )
      {
        v156 = *v183;
        *v183 = 0;
      }
      StringCbCatW((STRSAFE_LPWSTR)v190, v52, pszSrc);
      StringCbCatW((STRSAFE_LPWSTR)v190, v52, L"\"");
      if ( v37 )
      {
        *v55 = v156;
        StringCbCatW((STRSAFE_LPWSTR)v190, v52, v55);
      }
      pszSrc = (STRSAFE_LPCWSTR)v190;
LABEL_160:
      v53 = HeapHandle;
    }
    if ( !RtlDosPathNameToNtPathName_U(DosPathName, &UnicodeString, 0LL, 0LL) )
    {
      v50 = 3;
      goto LABEL_146;
    }
    ExePath = RtlInitUnicodeStringEx(&DestinationString, DosPathName);
    v56 = ExePath;
    InformationProcess = ExePath;
    if ( ExePath < 0 )
      goto LABEL_131;
    v57 = RtlDetermineDosPathNameType_U(DosPathName);
    PathType = v57;
    if ( (unsigned int)(v57 - 1) > 1 && (unsigned int)(v57 - 6) > 1
      || !(unsigned int)BasepAdjustApplicationPath(&DestinationString.Length) )
    {
      *(_QWORD *)&DynamicString.Length = 0LL;
      DynamicString.Buffer = 0LL;
      ExePath = RtlGetFullPathName_UstrEx(&DestinationString, 0LL, &DynamicString, 0LL, 0LL, 0LL, &PathType, 0LL);
      v56 = ExePath;
      InformationProcess = ExePath;
      if ( ExePath < 0 )
        goto LABEL_131;
      DestinationString = DynamicString;
      v222 = (PVOID)_mm_srli_si128((__m128i)DynamicString, 8).m128i_u64[0];
      DynamicString.Buffer = 0LL;
    }
    if ( (v187 & 3) == 3 )
    {
      v39 = -1073741811;
      goto LABEL_112;
    }
    v58 = v221;
    if ( (v221->BitField & 0x10) != 0 && !v158 )
    {
      v201 = 720897;
      if ( (int)AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway(-6LL, &v201) >= 0
        && (v201 == 720896 && (v187 & 6) == 0 || v201 == 720898 && (v187 & 5) == 1) )
      {
        if ( (unsigned __int8)IsCheckAppXPackageBreakawayPresent() )
        {
          v56 = CheckAppXPackageBreakaway(DestinationString.Buffer, &NumberOfBytesToWrite_4);
          InformationProcess = v56;
          if ( v56 < 0 )
            NumberOfBytesToWrite_4 = 0;
        }
        else
        {
          v56 = -1073741823;
          InformationProcess = -1073741823;
        }
      }
      if ( v56 < 0 )
        goto LABEL_183;
      v215 = 2424832;
      if ( (int)AppModelPolicy_GetPolicy(-6LL, 37LL, &v215) < 0 )
      {
        v56 = -1073741823;
        InformationProcess = -1073741823;
      }
      else if ( v215 == 2424833 )
      {
        v216 = 1;
      }
      if ( v56 < 0 )
      {
LABEL_183:
        v39 = v56;
        goto LABEL_112;
      }
      v58 = v221;
    }
    if ( !NumberOfBytesToWrite_4 && (v198.Length || (v58->BitField & 0x10) != 0 && !v216) )
    {
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
        ExePath = BasepAppXExtension(v35, &v198, v192, SourceEnvironment, &v161, &v184);
      else
        ExePath = -1073741823;
      InformationProcess = ExePath;
      if ( ExePath < 0 )
      {
        v161 = 0LL;
        v184 = 0LL;
LABEL_131:
        v39 = ExePath;
        goto LABEL_112;
      }
      v59 = SourceEnvironment;
      if ( v184 )
        v59 = v184;
      SourceEnvironment = v59;
      if ( v161 )
      {
        RtlInitUnicodeString(&v198, *(PCWSTR *)(v161 + 32));
        v60 = v161;
        if ( *(_QWORD *)(v161 + 8) && (!*(_BYTE *)v161 || *(_BYTE *)(v161 + 1)) )
          v192 = *(_QWORD *)(v161 + 8);
        if ( *(_QWORD *)(v161 + 24) && !v158 )
        {
          if ( lpBuffer )
          {
            RtlFreeHeap(v53, 0, lpBuffer);
            lpBuffer = 0LL;
            v60 = v161;
          }
          lpFileName = *(LPCWSTR *)(v60 + 24);
        }
      }
      else
      {
        *(_QWORD *)&v198.Length = 0LL;
        v198.Buffer = 0LL;
      }
    }
    if ( v196 )
    {
      if ( v192 || (NtCurrentPeb()->BitField & 0x20) != 0 )
      {
        v39 = -1073741637;
        goto LABEL_112;
      }
      v61 = v193;
      PebAddressNative = (ULONGLONG)v193;
    }
    else
    {
      v61 = (HANDLE)PebAddressNative;
    }
    ExePath = GetEmbeddedImageMitigationPolicy(v301, v314, &v230, &v241);
    InformationProcess = ExePath;
    if ( v241 )
    {
      if ( ExePath < 0 )
        goto LABEL_131;
      v347 = 131088LL;
      v348 = 16LL;
      v350 = 0LL;
      v349 = v314;
      v62 = 1LL;
      v217 = 1;
      if ( HIDWORD(v230) )
      {
        v351 = 131094LL;
        v352 = 8LL;
        v354 = 0LL;
        v353 = &v230;
        v62 = 2LL;
        v217 = 2;
      }
      BasepAddToOrUpdateAttributesList(v346, v62, &AttributeList, &v133, 22);
    }
    if ( v192 )
    {
      v63 = BasepCreateLowBox(v61, v192, &v191);
      InformationProcess = v63;
      if ( v63 < 0
        || ((v247[0] = 0LL, !(unsigned __int8)IsBasepProcessInvalidImagePresent())
          ? (v63 = 0)
          : (v63 = BasepAppContainerEnvironmentExtension(*(_QWORD *)v192, SourceEnvironment, v247)),
            InformationProcess = v63,
            v63 < 0) )
      {
        v191 = 0LL;
LABEL_226:
        BaseSetLastNTError(v63);
LABEL_227:
        v132 = 0;
        ProcessHeap = HeapHandle;
        goto LABEL_589;
      }
      if ( v191 )
        v61 = v191;
      PebAddressNative = (ULONGLONG)v61;
      v193 = v61;
      v64 = (WCHAR *)v247[0];
      if ( v247[0] )
      {
        if ( v184 )
        {
          RtlDestroyEnvironment(v184);
          v64 = (WCHAR *)v247[0];
        }
        v184 = v64;
        SourceEnvironment = v64;
      }
    }
    if ( v196 )
    {
      v63 = BasepProcessBnoIsolationParameter(v61, v298);
      InformationProcess = v63;
      if ( v63 < 0 )
        goto LABEL_226;
    }
    if ( lpFileName )
    {
      v65 = GetFileAttributesW(lpFileName);
      if ( v65 == -1 || (v65 & 0x10) == 0 )
      {
        RtlSetLastWin32Error(0x10Bu);
        goto LABEL_227;
      }
    }
    if ( v61 )
    {
      AttributeList.Attributes[v133].Attribute = 393218LL;
      AttributeList.Attributes[v133].Size = 8LL;
      AttributeList.Attributes[v133].ReturnLength = 0LL;
      *(&AttributeList.Attributes[0].Value + 4 * v133++) = (ULONG_PTR)v61;
    }
    v66 = v161;
    if ( v161 && (*(_BYTE *)(v161 + 88) & 1) != 0 )
    {
      AttributeList.Attributes[v133].Attribute = 393233LL;
      AttributeList.Attributes[v133].Size = 1LL;
      AttributeList.Attributes[v133].ReturnLength = 0LL;
      *(&AttributeList.Attributes[0].Value + 4 * v133++) = 129LL;
      ProcessFlags |= 0x40u;
      v66 = v161;
    }
    if ( a6 )
      ProcessFlags |= 4u;
    else
      ProcessFlags &= ~4u;
    memset_0(&CreateInfo, 0, sizeof(CreateInfo));
    CreateInfo.Size = 88LL;
    v67 = v157;
    if ( !v157 )
    {
      if ( !v34 && (WORD6(v286) & 0x100) == 0 && !ProcessHandle && (v137 & 0x8000018) == 0 )
      {
        v195 = 3;
        v194 = v194 & 0xFFFFFFE0 | 1;
        AttributeList.Attributes[v133].Attribute = 131082LL;
        AttributeList.Attributes[v133].Size = 8LL;
        AttributeList.Attributes[v133].ReturnLength = 0LL;
        *(&AttributeList.Attributes[0].Value + 4 * v133++) = (ULONG_PTR)&v194;
        v67 = v157;
        v66 = v161;
      }
      if ( !v67 && !v34 && (WORD6(v286) & 0x100) != 0 && ProcessHandle )
      {
        v195 = 3;
        v194 = v194 & 0xFFFFFFE0 | 2;
        AttributeList.Attributes[v133].Attribute = 131082LL;
        AttributeList.Attributes[v133].Size = 8LL;
        AttributeList.Attributes[v133].ReturnLength = 0LL;
        *(&AttributeList.Attributes[0].Value + 4 * v133++) = (ULONG_PTR)&v194;
        v66 = v161;
      }
    }
    if ( (v137 & 3) == 0 || v221->ReadImageFileExecOptions )
    {
      if ( v150 )
      {
        v150 = 0;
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
    if ( !(_QWORD)v284 )
      *(_QWORD *)&v284 = v221->ProcessParameters->DesktopInfo.Buffer;
    if ( !v66 || (v68 = *(_WORD **)(v66 + 32)) == 0LL || !*v68 || *(_BYTE *)v66 || *(_BYTE *)(v66 + 1) )
      *(_BYTE *)&CreateInfo.InitState.1 |= 2u;
    RtlWow64GetProcessMachines((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMachine, &NativeMachine);
    if ( NativeMachine != 0xAA64
      || !(unsigned __int8)IsBasepProcessInvalidImagePresent()
      || (unsigned int)BasepQueryModuleChpeSettings(
                         &v305,
                         32LL,
                         DestinationString.Buffer,
                         &v278,
                         SourceEnvironment,
                         &v198,
                         &v212,
                         &v186,
                         &v224,
                         &v205) )
    {
      v305 = 0LL;
      v306 = 0x80000000;
      v307 = 0;
      v308 = 0;
      v309 = 0;
      v310 = 2;
      v311 = 84;
      v312 &= ~1u;
      v313 = 0LL;
    }
    if ( v161 )
      v69 = *(const WCHAR **)(v161 + 96);
    else
      v69 = 0LL;
    if ( v161 )
      v70 = *(const WCHAR **)(v161 + 16);
    else
      v70 = 0LL;
    ProcessParameters = BasepCreateProcessParameters(
                          DosPathName,
                          (__int128 *)&DestinationString,
                          lpFileName,
                          pszSrc,
                          v70,
                          v69,
                          v198.Length != 0,
                          (__int64)SourceEnvironment,
                          (__int64)&Buf1,
                          v137,
                          v177,
                          ProcessFlags | (NumberOfBytesToWrite_4 != 0 ? 0x10000 : 0),
                          (__int64)v280,
                          (__int64)ProcessHandle);
    v254 = (STRSAFE_LPCWSTR)ProcessParameters;
    if ( !ProcessParameters )
      goto LABEL_113;
    if ( v161 && (*(_BYTE *)(v161 + 88) & 2) != 0 )
      ProcessParameters->Flags |= 0x8000000u;
    if ( v158 && !lpFileName )
    {
      Length = ProcessParameters->CurrentDirectory.DosPath.Length;
      v73 = (WCHAR *)RtlAllocateHeap(HeapHandle, 0, Length + 2);
      lpBuffer = v73;
      if ( !v73 )
        goto LABEL_111;
      v74 = v73;
      StringCbCopyW(v73, Length + 2, ProcessParameters->CurrentDirectory.DosPath.Buffer);
      lpFileName = v74;
    }
    AttributeList.Attributes[v133].Attribute = 393242LL;
    AttributeList.Attributes[v133].Size = 1LL;
    AttributeList.Attributes[v133].ReturnLength = 0LL;
    v75 = QueryChpeConfiguration(&UnicodeString, (v311 >> 6) & 1);
    *(&AttributeList.Attributes[0].Value + 4 * v133++) = v75;
    AttributeList.Attributes[0].Value = (ULONG_PTR)UnicodeString.Buffer;
    AttributeList.Attributes[0].Size = UnicodeString.Length;
    AttributeList.TotalLength = 32LL * v133 + 8;
    if ( v158 )
    {
      if ( *((_DWORD *)v158 + 8) != 1 )
        break;
    }
LABEL_302:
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
    if ( v202 == 1 )
    {
      v202 = 0;
      if ( TokenHandle )
      {
        v79 = ImpersonateLoggedOnUser(TokenHandle);
        v77 = TokenHandle;
        if ( !v79 )
          goto LABEL_300;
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
LABEL_430:
      SectionHandle = CreateInfo.SuccessState.SectionHandle;
      v249 = CreateInfo.SuccessState.SectionHandle;
      Handle = CreateInfo.SuccessState.FileHandle;
      if ( (unsigned int)(v291 - 2) > 1 )
      {
        v50 = 129;
        goto LABEL_146;
      }
      if ( !BasepCheckImageVersion(v293, v292) )
      {
LABEL_328:
        v50 = 193;
        goto LABEL_146;
      }
      if ( (*(_BYTE *)&CreateInfo.InitState.1 & 8) != 0 )
      {
        ManifestAddress = CreateInfo.SuccessState.ManifestAddress;
        ManifestSize = CreateInfo.SuccessState.ManifestSize;
      }
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
        v111 = BasepCheckWebBladeHashes(Handle);
      else
        v111 = 0;
      if ( v111 == -1073741790 )
      {
        v112 = 1277;
LABEL_440:
        RtlSetLastWin32Error(v112);
LABEL_441:
        v132 = 0;
LABEL_442:
        ProcessHeap = HeapHandle;
        goto LABEL_589;
      }
      if ( v111 < 0 )
      {
        v112 = 1278;
        goto LABEL_440;
      }
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
        IsProcessAllowed = BasepIsProcessAllowed(DosPathName);
      else
        IsProcessAllowed = 0;
      InformationProcess = IsProcessAllowed;
      if ( IsProcessAllowed < 0 )
        goto LABEL_449;
      if ( !v151 && (v137 & 0x800) != 0 )
        v137 &= ~0x800u;
      if ( v157 )
      {
        v188 = Process;
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
          updated = BaseUpdateVDMEntry(1LL, &v188, v174, v157);
        else
          updated = 0;
        v132 = updated;
        if ( !updated )
        {
          v188 = 0LL;
          goto LABEL_442;
        }
        v154 |= 2u;
      }
      PebAddressNative = CreateInfo.SuccessState.PebAddressNative;
      if ( !v138 && (v137 & 0x2000000) == 0 )
      {
        IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent()
                         ? BasepCheckWinSaferRestrictions(v61, DosPathName, Handle, &v198)
                         : 0;
        if ( IsProcessAllowed < 0 )
          goto LABEL_449;
      }
      memset_0(v324, 0, 0xC0uLL);
      if ( v295 == 332 )
      {
        if ( (*(_BYTE *)&CreateInfo.InitState.1 & 2) != 0 )
        {
          v116 = MEMORY[0x7FFE026A];
          goto LABEL_479;
        }
      }
      else
      {
        if ( v295 == 452 )
        {
          v116 = 5;
          goto LABEL_479;
        }
        if ( v295 != 14948 )
        {
          if ( v295 == 34404 )
          {
            v116 = 9;
          }
          else if ( v295 == 43620 )
          {
            v116 = 12;
          }
          else
          {
            DbgPrint_0("Kernel32: No mapping for ImageInformation.Machine == %04x\n", v295);
            v116 = -1;
          }
LABEL_479:
          LOWORD(v160) = v116;
          if ( (v137 & 0x400000) == 0 )
          {
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) != 0 && v161 )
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
                v152 = 1;
              }
            }
            v170[0] = 0;
            if ( ((*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 || v152)
              && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
            {
              BasepQueryAppCompat(
                v290,
                (LOBYTE(CreateInfo.InitState.InitFlags) >> 1) & 1,
                (unsigned __int16)v160,
                Handle,
                Process,
                DestinationString.Buffer,
                SourceEnvironment,
                &v198,
                &v212,
                &v186,
                &v224,
                &v205,
                &v219,
                &v259,
                &v225,
                v170,
                &v232,
                (char *)&v206 + 4);
            }
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 || (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) != 0 )
            {
              LODWORD(v206) = CreateInfo.SuccessState.CurrentParameterFlags;
              CurrentParameterFlags = CreateInfo.SuccessState.CurrentParameterFlags;
              v327[0] = 0;
              v328 = 0LL;
              if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
              {
                v117 = !v161 || *(_BYTE *)v161 || *(_BYTE *)(v161 + 1) ? 0LL : *(_QWORD *)(v161 + 24);
                IsProcessAllowed = BasepConstructSxsCreateProcessMessage(
                                     &UnicodeString,
                                     &DestinationString,
                                     Handle,
                                     Process,
                                     SectionHandle,
                                     v61,
                                     (LOBYTE(CreateInfo.InitState.InitFlags) >> 2) & 1,
                                     v219,
                                     v224,
                                     v205,
                                     (v294 >> 9) & 1,
                                     v117,
                                     PebAddressNative,
                                     ManifestAddress,
                                     ManifestSize,
                                     &v206,
                                     v324,
                                     v302);
              }
              else
              {
                IsProcessAllowed = 0;
              }
              InformationProcess = IsProcessAllowed;
              if ( IsProcessAllowed < 0 )
                goto LABEL_449;
            }
            PebAddressWow64 = CreateInfo.SuccessState.PebAddressWow64;
            v330 = CreateInfo.SuccessState.PebAddressNative;
            v317 = (unsigned __int64)Process;
            v318 = (unsigned __int64)ThreadHandle;
            v319 = _mm_loadu_si128(&v266);
            v332 = v160;
            v320 = v137 & 0xFFFFFFFC;
            if ( v291 == 2 || v151 )
            {
              v317 |= 2uLL;
              ModuleHandleA = GetModuleHandleA(0LL);
              v119 = RtlImageNtHeader(ModuleHandleA);
              if ( v119 )
              {
                if ( v119->OptionalHeader.Subsystem == 2 )
                  v317 |= 1uLL;
              }
            }
            if ( v61 )
            {
              IsProcessAllowed = NtQueryInformationToken(v61, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
              InformationProcess = IsProcessAllowed;
              if ( IsProcessAllowed < 0 )
              {
LABEL_449:
                v114 = IsProcessAllowed;
LABEL_450:
                BaseSetLastNTError(v114);
                goto LABEL_441;
              }
              if ( TokenInformation != NtCurrentPeb()->SessionId )
                v318 |= 1uLL;
              v61 = v193;
            }
            if ( (BYTE12(v286) & 0x40) != 0 )
              v317 |= 1uLL;
            if ( SBYTE12(v286) < 0 )
              v317 &= ~1uLL;
            if ( (HIDWORD(v286) & 0x10000) != 0 )
              v317 &= 0xFFFFFFFFFFFFFFFCuLL;
            v321 = v157;
            if ( v157 )
            {
              v120 = v174;
              if ( v174 )
              {
                ConsoleHost = 0LL;
              }
              else
              {
                ConsoleHost = BasepGetConsoleHost();
                v120 = v174;
              }
              v323 = ConsoleHost;
              v322 = v120;
            }
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 && (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) == 0 )
              v318 |= 2uLL;
            IsProcessAllowed = BasepCsrCaptureSxsMessage((__int64)v324, &CaptureBuffer);
            InformationProcess = IsProcessAllowed;
            if ( IsProcessAllowed < 0 )
              goto LABEL_449;
            CsrClientCallServer(ApiMessage, CaptureBuffer, (CSR_API_NUMBER)0x10000, 0x110u);
            if ( v316 < 0 )
            {
              BaseSetLastNTError(v316);
              ExitStatus = v316;
              goto LABEL_441;
            }
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
            {
              LODWORD(v206) = CurrentParameterFlags;
              if ( CurrentParameterFlags != CreateInfo.SuccessState.CurrentParameterFlags )
              {
                IsProcessAllowed = BasepUpdateProcessParametersField(
                                     Process,
                                     &v206,
                                     4uLL,
                                     4LL,
                                     8LL,
                                     8,
                                     (__int64)&CreateInfo);
                InformationProcess = IsProcessAllowed;
                if ( IsProcessAllowed < 0 )
                  goto LABEL_449;
              }
            }
            if ( !v153 && (v185 & 2) == 0 && !v192 )
            {
              v173 |= 1u;
              if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
              {
                v122 = BaseCheckElevation(
                         Process,
                         Handle,
                         DestinationString.Buffer,
                         &v173,
                         v259,
                         v326,
                         v329,
                         v225,
                         v61,
                         0LL,
                         0LL);
                InformationProcess = v122;
              }
              else
              {
                v122 = 0;
                InformationProcess = 0;
              }
              if ( v122 < 0 )
              {
                if ( v122 == -1073740756 && (v185 & 1) == 0 && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
                  BaseWriteErrorElevationRequiredEvent();
LABEL_542:
                BaseSetLastNTError(v122);
                ExitStatus = v122;
                goto LABEL_441;
              }
            }
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 )
            {
              if ( v152 )
              {
                if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
                {
                  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
                  {
                    LOWORD(LengthNeeded) = v170[0];
                    BasepGetAppCompatData(
                      DestinationString.Buffer,
                      v198.Buffer,
                      &v173,
                      v326,
                      v327,
                      &v328,
                      v290,
                      (_DWORD)LengthNeeded,
                      v232,
                      HIDWORD(v206),
                      &v212,
                      &v186,
                      v209,
                      &NumberOfBytesToWrite);
                    if ( !(unsigned int)BasepInitAppCompatData(Process, v209[0], NumberOfBytesToWrite) )
                    {
                      InformationProcess = -1073741790;
                      v114 = -1073741790;
                      goto LABEL_450;
                    }
                  }
                }
              }
            }
            else
            {
              if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
              {
                LOWORD(LengthNeeded) = v170[0];
                BasepGetAppCompatData(
                  DestinationString.Buffer,
                  v198.Buffer,
                  &v173,
                  v326,
                  v327,
                  &v328,
                  v290,
                  (_DWORD)LengthNeeded,
                  v232,
                  HIDWORD(v206),
                  &v212,
                  &v186,
                  v209,
                  &NumberOfBytesToWrite);
              }
              if ( v209[0] )
              {
                BaseAddress = 0LL;
                RegionSize = NumberOfBytesToWrite;
                IsProcessAllowed = NtAllocateVirtualMemory(Process, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
                InformationProcess = IsProcessAllowed;
                if ( IsProcessAllowed < 0 )
                  goto LABEL_449;
                IsProcessAllowed = NtWriteVirtualMemory(Process, BaseAddress, v209[0], NumberOfBytesToWrite, 0LL);
                InformationProcess = IsProcessAllowed;
                if ( IsProcessAllowed < 0 )
                  goto LABEL_449;
                IsProcessAllowed = NtWriteVirtualMemory(
                                     Process,
                                     (PVOID)(PebAddressNative + 728),
                                     &BaseAddress,
                                     8uLL,
                                     0LL);
                InformationProcess = IsProcessAllowed;
                if ( IsProcessAllowed < 0 )
                  goto LABEL_449;
                if ( CreateInfo.SuccessState.PebAddressWow64 )
                {
                  v255[0] = (int)BaseAddress;
                  IsProcessAllowed = NtWriteVirtualMemory(
                                       Process,
                                       (PVOID)(CreateInfo.SuccessState.PebAddressWow64 + 488),
                                       v255,
                                       4uLL,
                                       0LL);
                  InformationProcess = IsProcessAllowed;
                }
                if ( IsProcessAllowed < 0 )
                  goto LABEL_449;
              }
            }
            if ( !v153 && (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
            {
              IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent()
                               ? BaseElevationPostProcessing(v173, (unsigned __int16)v160, Process)
                               : 0;
              InformationProcess = IsProcessAllowed;
              if ( IsProcessAllowed < 0 )
              {
LABEL_564:
                ExitStatus = IsProcessAllowed;
                goto LABEL_449;
              }
            }
            if ( v161 )
            {
              IsProcessAllowed = BasepPostSuccessAppXExtension(Process);
              InformationProcess = IsProcessAllowed;
              if ( IsProcessAllowed >= 0 && *(_QWORD *)(v161 + 80) )
              {
                IsProcessAllowed = BasepUpdateProcessParametersField(
                                     Process,
                                     (__int64 *)(v161 + 80),
                                     8uLL,
                                     4LL,
                                     1024LL,
                                     664,
                                     (__int64)&CreateInfo);
                InformationProcess = IsProcessAllowed;
              }
              if ( v158 )
              {
                v123 = *((unsigned int *)v158 + 8);
                if ( (_DWORD)v123 != 1 )
                {
                  v139 = 1;
                  v226 = 0;
                  IsProcessAllowed = CompleteAppExecutionAliasProcessCreationEx(
                                       Process,
                                       ThreadHandle,
                                       v123,
                                       lpFileName,
                                       pszSrc,
                                       v61,
                                       &v226);
                  InformationProcess = IsProcessAllowed;
                  if ( IsProcessAllowed < 0 )
                    goto LABEL_564;
                  if ( (v226 & 1) != 0 )
                    v137 |= 4u;
                }
              }
              if ( IsProcessAllowed < 0 )
                goto LABEL_564;
            }
          }
          if ( (v137 & 4) != 0 || (v122 = NtResumeThread(ThreadHandle, 0LL), InformationProcess = v122, v122 >= 0) )
          {
LABEL_577:
            v132 = 1;
            if ( v154 )
              v154 |= 8u;
            v124 = v233;
            if ( v188 )
            {
              if ( v157 == 32 )
              {
                *v233 = (unsigned __int64)v188 | 2;
                if ( (v154 & 4) != 0 )
                  v266 = 0LL;
              }
              else
              {
                *v233 = (unsigned __int64)v188 | 1;
              }
              if ( Process )
                NtClose(Process);
            }
            else
            {
              *v233 = Process;
            }
            v124[1] = ThreadHandle;
            *((_DWORD *)v124 + 4) = v266.m128i_i32[0];
            *((_DWORD *)v124 + 5) = v266.m128i_i32[2];
            Process = 0LL;
            ThreadHandle = 0LL;
            ProcessHeap = HeapHandle;
            goto LABEL_589;
          }
          goto LABEL_542;
        }
      }
      v116 = 10;
      goto LABEL_479;
    }
    Process = 0LL;
    ThreadHandle = 0LL;
    switch ( CreateInfo.State )
    {
      case PsCreateInitialState:
        goto LABEL_309;
      case PsCreateFailOnFileOpen:
        if ( v158
          || v78 != -1073741191 && v78 != -1073741790
          || !(unsigned __int8)IsLoadAppExecutionAliasInfoExPresent() )
        {
          goto LABEL_428;
        }
        v90 = 0LL;
        v265 = 0LL;
        v91 = 0;
        v175 = 0;
        if ( v78 != -1073741790 )
        {
          v92 = 0;
          v90 = DestinationString.Buffer;
          v265 = DestinationString.Buffer;
LABEL_401:
          if ( v91 >= 0 )
          {
            v100 = PebAddressNative;
            if ( v192 )
              v100 = (ULONGLONG)v258;
            v91 = LoadAppExecutionAliasInfoEx(v90, v100, &v158);
            v175 = v91;
          }
          goto LABEL_405;
        }
        v92 = 1;
        v177 = 1;
        v93 = ExpandEnvironmentStringsW(L"%localappdata%\\Microsoft\\WindowsApps\\", 0LL, 0);
        v94 = v93;
        if ( !v93 )
        {
          if ( (int)GetLastError() > 0 )
            v91 = (unsigned __int16)GetLastError() | 0xC0070000;
          else
            v91 = GetLastError();
          v175 = v91;
        }
        if ( v91 >= 0 )
        {
          FileName = (const wchar_t *)PathFindFileName(DestinationString.Buffer);
          v254 = FileName;
          v96 = -1LL;
          do
            ++v96;
          while ( FileName[v96] );
          v97 = 2 * (v94 + v96);
          v98 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v97);
          v99 = v98;
          v250 = v98;
          if ( v98 )
          {
            if ( !ExpandEnvironmentStringsW(L"%localappdata%\\Microsoft\\WindowsApps\\", v98, 0x104u) )
            {
              if ( (int)GetLastError() > 0 )
                v91 = (unsigned __int16)GetLastError() | 0xC0070000;
              else
                v91 = GetLastError();
              v175 = v91;
            }
            if ( v91 >= 0 )
            {
              v91 = (unsigned __int16)StringCbCatW(v99, v97, v254);
              if ( v91 )
                v91 |= 0xC0070000;
              v175 = v91;
            }
            v90 = v99;
            v265 = v99;
          }
          else
          {
            v91 = -1073283058;
            v175 = -1073283058;
          }
          v92 = v177;
          goto LABEL_401;
        }
LABEL_405:
        if ( v92 && v91 >= 0 )
        {
          v101 = v158;
          if ( !v158 )
            goto LABEL_410;
          v91 = ValidateAppXAliasFallback(DestinationString.Buffer);
          v175 = v91;
        }
        v101 = v158;
LABEL_410:
        if ( v91 < 0 || !v101 )
        {
          if ( v91 == -1073267456 )
            v78 = -1073267456;
          InformationProcess = v78;
LABEL_428:
          if ( !RtlIsDosDeviceName_U(DosPathName) )
          {
LABEL_309:
            v39 = v78;
            goto LABEL_112;
          }
          v50 = 1200;
LABEL_146:
          RtlSetLastWin32Error(v50);
          goto LABEL_113;
        }
        DosPathName = (PCWSTR)v101[1];
        v193 = (HANDLE)v101[2];
        if ( *((_DWORD *)v101 + 8) == 1 )
        {
          v102 = -1LL;
          do
            ++v102;
          while ( *(_WORD *)(v101[3] + 2 * v102) );
          v103 = -1LL;
          do
            ++v103;
          while ( pszSrc[v103] );
          v104 = 2 * ((int)v103 + (int)v102) + 4;
          ProcessHeap = HeapHandle;
          v105 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v104);
          v106 = v105;
          v237 = v105;
          if ( v105 )
          {
            StringCbCopyW(v105, v104, (STRSAFE_LPCWSTR)v158[3]);
            StringCbCatW(v106, v104, L" ");
            StringCbCatW(v106, v104, pszSrc);
            goto LABEL_423;
          }
        }
        else
        {
          RtlInitUnicodeString(&v198, (PCWSTR)*v101);
          NumberOfBytesToWrite_4 = 0;
          v107 = -1LL;
          do
            ++v107;
          while ( pszSrc[v107] );
          v108 = 2 * (int)v107 + 2;
          ProcessHeap = HeapHandle;
          v109 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v108);
          v106 = v109;
          v237 = v109;
          if ( v109 )
          {
            StringCbCopyExW(v109, v108, pszSrc, 0LL, 0LL, 0x900u);
LABEL_423:
            pszSrc = v106;
          }
        }
        break;
      case PsCreateFailOnSectionCreate:
        Handle = CreateInfo.FailSection.FileHandle;
        if ( v78 == -1073741790 )
        {
          RtlSetLastWin32Error(5u);
          v132 = 0;
          ProcessHeap = HeapHandle;
          goto LABEL_589;
        }
        if ( v138 )
          goto LABEL_309;
        if ( v78 != -1073741521
          || UnicodeString.Length < 8u
          || (v83 = &UnicodeString.Buffer[((unsigned __int64)UnicodeString.Length >> 1) - 4],
              _wcsnicmp(v83, L".bat", 4uLL))
          && _wcsnicmp(v83, L".cmd", 4uLL) )
        {
          if ( (v137 & 0x2000000) == 0 )
          {
            v87 = 1;
            v167 = 1;
            if ( v78 != -1073741541 )
            {
              if ( v78 == -1073741521 )
              {
                if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent()
                  || !(unsigned int)BaseIsDosApplication(&UnicodeString, 3221225775LL) )
                {
LABEL_354:
                  v87 = 0;
                  v167 = 0;
                }
              }
              else if ( (unsigned int)(v78 + 1073741520) > 1 && v78 != -1073741209 )
              {
                goto LABEL_354;
              }
            }
            if ( v87 )
            {
              ExePath = (unsigned __int8)IsBasepProcessInvalidImagePresent()
                      ? BasepCheckWinSaferRestrictions(v61, DosPathName, Handle, &v198)
                      : 0;
              if ( ExePath < 0 )
                goto LABEL_131;
            }
          }
          if ( v78 == -1073741519 )
          {
            if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
              ProcessInternalW = NtVdm64CreateProcessInternalW(
                                   v61,
                                   DosPathName,
                                   pszSrc,
                                   v234,
                                   v235,
                                   a6,
                                   v137,
                                   SourceEnvironment,
                                   lpFileName,
                                   v276,
                                   v233,
                                   0LL);
            else
              ProcessInternalW = 0;
            v132 = ProcessInternalW;
            if ( !ProcessInternalW && GetLastError() == 216 && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
              RaiseInvalid16BitExeError(&UnicodeString);
            goto LABEL_588;
          }
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
            v89 = BasepProcessInvalidImage(
                    (unsigned int)v78,
                    v61,
                    DestinationString.Buffer,
                    &DosPathName,
                    &pszSrc,
                    lpFileName,
                    &v137,
                    &a6,
                    &UnicodeString,
                    &v151,
                    &SourceEnvironment,
                    &Buf1,
                    ApiMessage,
                    &v174,
                    &v251,
                    v260,
                    v263,
                    &v154,
                    &v157,
                    &v238,
                    &v188);
          else
            v89 = 0;
          v132 = v89;
          if ( !v89 )
            goto LABEL_588;
          if ( v188 )
            goto LABEL_577;
          goto LABEL_344;
        }
        v153 = 1;
        v84 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20EuLL);
        v85 = v84;
        v223 = v84;
        if ( !v84 )
          goto LABEL_111;
        EnvironmentVariableW = GetEnvironmentVariableW(L"ComSpec", v84, 0x104u);
        if ( EnvironmentVariableW >= 0x104 )
        {
          v39 = -1073741809;
          goto LABEL_112;
        }
        if ( !EnvironmentVariableW )
        {
          if ( GetEnvironmentVariableW(L"SystemRoot", v85, 0xF3u) - 1 > 0xF1 )
          {
            v39 = -1073741565;
            goto LABEL_112;
          }
          RtlStringCchCatW(v85, 260LL, (char *)L"\\system32\\cmd.exe");
        }
        RtlStringCchCatW(v85, 263LL, (char *)L" /c");
        if ( !(unsigned int)BuildSubSysCommandLine(v203, v85, 0LL, pszSrc, &v251) )
          goto LABEL_113;
        pszSrc = v251.Buffer;
        DosPathName = 0LL;
LABEL_344:
        v138 = 1;
        ProcessHeap = HeapHandle;
        break;
      case PsCreateFailExeFormat:
        goto LABEL_328;
      case PsCreateFailMachineMismatch:
        if ( NativeMachine != 0xAA64 )
        {
          Response = 6;
          Parameters = (unsigned __int64)&UnicodeString;
          NtRaiseHardError(1073741859, 1u, 1u, &Parameters, 1u, &Response);
        }
        v50 = 193;
        if ( v221->ImageSubsystemMajorVersion > 3 )
          v50 = 216;
        goto LABEL_146;
      case PsCreateFailExeName:
        FileHandle = CreateInfo.FailSection.FileHandle;
        ProcessHeap = HeapHandle;
        if ( !Buffer )
        {
          Buffer = RtlAllocateHeap(HeapHandle, 0, 0x20AuLL);
          if ( !Buffer )
          {
            NtClose(FileHandle);
            v33 = 8;
            goto LABEL_80;
          }
        }
        v81 = Buffer;
        v82 = LdrQueryImageFileKeyOption(FileHandle, L"Debugger", 1u, Buffer, 0x208u, &ReturnedLength);
        InformationProcess = v82;
        NtClose(FileHandle);
        if ( v82 >= 0 && ReturnedLength >= 2 && *v81 )
        {
          v81[260] = 0;
          if ( !(unsigned int)BuildSubSysCommandLine(3LL, v81, 0LL, pszSrc, &v251) )
            goto LABEL_56;
          pszSrc = v251.Buffer;
          DosPathName = 0LL;
        }
        else
        {
          RtlFreeHeap(ProcessHeap, 0, Buffer);
          Buffer = 0LL;
          v150 = 1;
        }
        break;
      default:
        goto LABEL_430;
    }
  }
  if ( NtCurrentTeb()->IsImpersonating )
  {
    CurrentThread = GetCurrentThread();
    if ( !OpenThreadToken(CurrentThread, 0xCu, 1, &TokenHandle) )
      goto LABEL_113;
  }
  if ( ImpersonateLoggedOnUser((HANDLE)v158[2]) )
  {
    v202 = 1;
    ProcessParameters = (_RTL_USER_PROCESS_PARAMETERS *)v254;
    v61 = v193;
    PebAddressNative = (ULONGLONG)v193;
    goto LABEL_302;
  }
  v77 = TokenHandle;
  if ( TokenHandle )
LABEL_300:
    NtClose(v77);
LABEL_113:
  v132 = 0;
LABEL_588:
  ProcessHeap = HeapHandle;
LABEL_589:
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  if ( Buffer )
    RtlFreeHeap(ProcessHeap, 0, Buffer);
  if ( v222 )
    RtlFreeHeap(ProcessHeap, 0, v222);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v157 && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
    BasepReleaseSxsCreateProcessUtilityStruct(v302);
  if ( Environment )
    RtlDestroyEnvironment((PWSTR)Environment);
  if ( v158 )
  {
    memset_0(v300, 0, 0x64uLL);
    Buf2 = 104;
    if ( dword_18026A228 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18026A228, 0x400000000000uLL) )
    {
      v140 = 1;
      v207 = LastErrorValue;
      v141 = v139;
      v126 = (const WCHAR *)*v158;
      if ( v158[1] )
        v127 = (const WCHAR *)CentennialActivationRemovePIIfromFilePath_Kernel();
      else
        v127 = &word_1801ADD88;
      v142 = v132 == 1;
      v143 = v234 != 0;
      v144 = v235 != 0;
      v145 = a6 == 1;
      v208 = v137;
      v146 = SourceEnvironment != 0LL;
      v147 = memcmp_0(&Buf1, &Buf2, 0x68uLL) == 0;
      v148 = v248 == 0LL;
      v356 = &v140;
      v357 = 1LL;
      v358 = &v207;
      v359 = 4LL;
      v360 = &v141;
      v361 = 1LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v362, v126);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v363, v127);
      v364 = &v142;
      v365 = 1LL;
      *(_QWORD *)cData = &v143;
      pData = (EVENT_DATA_DESCRIPTOR *)1;
      v368 = &v144;
      v369 = 1LL;
      v370 = &v145;
      v371 = 1LL;
      v372 = &v208;
      v373 = 4LL;
      v374 = &v146;
      v375 = 1LL;
      v376 = &v147;
      v377 = 1LL;
      v378 = &v148;
      v379 = 1LL;
      TlgWrite((TraceLoggingHProvider)&dword_18026A228, &unk_1802396D5, 0LL, 0LL, 0xFu, (EVENT_DATA_DESCRIPTOR *)v355);
    }
    if ( !v132 )
      PerformAppxLicenseRundownEx(*v158, v158[2]);
    FreeAppExecutionAliasInfoEx(v158);
    v158 = 0LL;
  }
  if ( v161 )
  {
    BasepReleaseAppXContext();
    v161 = 0LL;
  }
  if ( v227 )
    BasepReleaseAppXContext();
  if ( v191 )
    NtClose(v191);
  if ( v184 )
    RtlDestroyEnvironment(v184);
  if ( v190 )
    RtlFreeHeap(ProcessHeap, 0, v190);
  if ( P )
    RtlFreeHeap(ProcessHeap, 0, P);
  if ( v223 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v223);
  if ( lpBuffer )
    RtlFreeHeap(ProcessHeap, 0, lpBuffer);
  if ( Handle )
    NtClose(Handle);
  if ( v249 )
    NtClose(v249);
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
    BasepFreeAppCompatData(v209[0], v224, v212);
  RtlFreeUnicodeString(&v251);
  if ( (v261 || v264) && (unsigned __int8)IsBasepProcessInvalidImagePresent() )
    BaseDestroyVDMEnvironment(v260, v263);
  if ( v154 && (v154 & 8) == 0 )
  {
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent() )
      BaseUpdateVDMEntry(0LL, &v174, v154, v157);
    if ( v188 )
      NtClose(v188);
  }
  if ( Path )
    RtlReleasePath(Path);
  if ( CaptureBuffer )
  {
    CsrFreeCaptureBuffer(CaptureBuffer);
    CaptureBuffer = 0LL;
  }
  if ( v237 )
    RtlFreeHeap(ProcessHeap, 0, v237);
  if ( v250 )
    RtlFreeHeap(ProcessHeap, 0, v250);
  BasepFreeBnoIsolationParameter((__int64)v298);
  NtCurrentTeb()->LastErrorValue = LastErrorValue;
  return v132;
}
