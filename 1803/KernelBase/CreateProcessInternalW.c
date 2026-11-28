/*
 * XREFs of CreateProcessInternalW @ 0x18003A830
 * Callers:
 *     CreateProcessInternalA @ 0x18005F680 (CreateProcessInternalA.c)
 *     CreateProcessW @ 0x1800690C0 (CreateProcessW.c)
 *     CreateProcessAsUserW @ 0x18006EA90 (CreateProcessAsUserW.c)
 * Callees:
 *     BuildSubSysCommandLine @ 0x1800051BC (BuildSubSysCommandLine.c)
 *     StringCbCopyW @ 0x180006E70 (StringCbCopyW.c)
 *     BasepCreateLowBox @ 0x18001F4BC (BasepCreateLowBox.c)
 *     _TlgWrite @ 0x180028768 (_TlgWrite.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180029C58 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetFileAttributesW @ 0x18002E930 (GetFileAttributesW.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     GetEnvironmentVariableW @ 0x180032D70 (GetEnvironmentVariableW.c)
 *     GetFullPathNameW @ 0x180038B20 (GetFullPathNameW.c)
 *     BaseFormatObjectAttributes @ 0x180039F80 (BaseFormatObjectAttributes.c)
 *     QueryChpeConfiguration @ 0x18003E480 (QueryChpeConfiguration.c)
 *     BasepCreateProcessParameters @ 0x18003E580 (BasepCreateProcessParameters.c)
 *     ExpandEnvironmentStringsW @ 0x1800555F0 (ExpandEnvironmentStringsW.c)
 *     SearchPathW @ 0x180059D00 (SearchPathW.c)
 *     GetModuleHandleA @ 0x18005A460 (GetModuleHandleA.c)
 *     BasepAdjustApplicationPath @ 0x18005C604 (BasepAdjustApplicationPath.c)
 *     RevertToSelf @ 0x18005D790 (RevertToSelf.c)
 *     ImpersonateLoggedOnUser @ 0x18005FED0 (ImpersonateLoggedOnUser.c)
 *     BasepConvertWin32AttributeList @ 0x180064ECC (BasepConvertWin32AttributeList.c)
 *     _TlgCreateWsz @ 0x1800654E4 (_TlgCreateWsz.c)
 *     IsProcessInJob @ 0x180066080 (IsProcessInJob.c)
 *     BasepCsrCaptureSxsMessage @ 0x1800666D4 (BasepCsrCaptureSxsMessage.c)
 *     BasepFreeBnoIsolationParameter @ 0x180069C40 (BasepFreeBnoIsolationParameter.c)
 *     AppModelPolicy_GetPolicy_Internal @ 0x1800706E4 (AppModelPolicy_GetPolicy_Internal.c)
 *     BasepUpdateProcessParametersField @ 0x18007179C (BasepUpdateProcessParametersField.c)
 *     StringCbCatW @ 0x180075590 (StringCbCatW.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x18007AD70 (DbgPrint_0.c)
 *     IsCheckAppXPackageBreakawayPresent @ 0x18007CB44 (IsCheckAppXPackageBreakawayPresent.c)
 *     IsBasepProcessInvalidImagePresent @ 0x18007CED4 (IsBasepProcessInvalidImagePresent.c)
 *     IsLoadAppExecutionAliasInfoExPresent @ 0x18007D400 (IsLoadAppExecutionAliasInfoExPresent.c)
 *     CentennialActivationRemovePIIfromFilePath_Kernel @ 0x18007E958 (CentennialActivationRemovePIIfromFilePath_Kernel.c)
 *     _local_unwind_1 @ 0x18007EA2B (_local_unwind_1.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     BasepIsRealtimeAllowed @ 0x1800BAE7C (BasepIsRealtimeAllowed.c)
 *     BasepCreateBnoIsolationObjectDirectories @ 0x1800E32DC (BasepCreateBnoIsolationObjectDirectories.c)
 *     BasepGetConsoleHost @ 0x1800E8134 (BasepGetConsoleHost.c)
 *     PathFindFileName @ 0x1800E8688 (PathFindFileName.c)
 *     StringCbCopyExW @ 0x1800E88B8 (StringCbCopyExW.c)
 *     ValidateAppXAliasFallback @ 0x1800E8960 (ValidateAppXAliasFallback.c)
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
  char v19; // al
  unsigned int v20; // r8d
  int v21; // edx
  int v22; // ecx
  ULONG v23; // ebx
  NTSTATUS v24; // eax
  HANDLE ThreadDebugObject; // rax
  unsigned int v26; // ecx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  int v30; // eax
  NTSTATUS v31; // ecx
  _DWORD *v32; // rbx
  int v33; // eax
  int v34; // eax
  __int64 v35; // rcx
  DWORD FullPathNameW; // eax
  unsigned int v37; // r15d
  __int64 v38; // rax
  char v39; // r12
  char v40; // r13
  NTSTATUS v41; // ecx
  ULONG LastErrorValue; // r14d
  const WCHAR *v43; // rax
  STRSAFE_LPCWSTR v44; // rbx
  char v45; // r15
  NTSTATUS ExePath; // eax
  ULONG v47; // eax
  NTSTATUS v48; // ecx
  DWORD FileAttributesW; // eax
  STRSAFE_LPCWSTR v50; // rax
  ULONG v51; // ecx
  __int64 v52; // r14
  SIZE_T v53; // r14
  PVOID v54; // r13
  PVOID Heap; // rax
  wchar_t *v56; // rbx
  const wchar_t *v57; // r8
  NTSTATUS v58; // ebx
  RTL_PATH_TYPE v59; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx
  struct _PEB *v62; // r14
  int Policy_Internal; // eax
  int v64; // ecx
  void *v65; // rax
  __int64 v66; // rax
  HANDLE v67; // r12
  __int64 v68; // rdx
  __int64 v69; // rcx
  WCHAR *v70; // rax
  DWORD v71; // eax
  __int64 v72; // rax
  __int64 v73; // rax
  int v74; // eax
  int v75; // ecx
  __int64 v76; // rax
  __int64 v77; // rax
  _WORD *v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rcx
  const WCHAR *v81; // r8
  __int64 v82; // rax
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // r14
  unsigned int v84; // r15d
  WCHAR *v85; // rax
  const WCHAR *v86; // rbx
  __int64 v87; // rbx
  int IsProcessAllowed; // eax
  NTSTATUS v89; // ecx
  HANDLE v90; // rcx
  BOOL v91; // eax
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rcx
  HANDLE FileHandle; // r15
  const WCHAR *v96; // r14
  NTSTATUS v97; // ebx
  __int64 v98; // r8
  ULONG v99; // ecx
  const wchar_t *v100; // r14
  WCHAR *v101; // rax
  WCHAR *v102; // rbx
  DWORD EnvironmentVariableW; // eax
  __int64 v104; // r8
  char v105; // r14
  unsigned int ProcessInternalW; // eax
  unsigned int v107; // eax
  PWCH v108; // r13
  signed int v109; // r14d
  int v110; // r15d
  struct _TEB *v111; // rcx
  const wchar_t *FileName; // rax
  __int64 v113; // r10
  __int64 v114; // r12
  SIZE_T v115; // r12
  wchar_t *v116; // rax
  wchar_t *v117; // r15
  struct _TEB *v118; // rax
  HANDLE v119; // rdx
  __int64 v120; // rdx
  __int64 v121; // rax
  __int64 v122; // rcx
  SIZE_T v123; // r14
  wchar_t *v124; // rax
  wchar_t *v125; // rbx
  __int64 v126; // rax
  SIZE_T v127; // r14
  wchar_t *v128; // rax
  STRSAFE_LPWSTR *v129; // r9
  HANDLE SectionHandle; // r14
  int v131; // eax
  __int64 v132; // rdx
  __int64 v133; // rcx
  int v134; // eax
  __int64 v135; // rdx
  __int64 v136; // rcx
  unsigned int updated; // eax
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int16 v140; // ax
  __int64 v141; // r8
  HMODULE ModuleHandleA; // rax
  PIMAGE_NT_HEADERS v143; // rax
  unsigned int v144; // eax
  __int64 ConsoleHost; // rcx
  __int64 v146; // rdx
  __int64 v147; // rcx
  int v148; // ebx
  __int64 v149; // r8
  _QWORD *v150; // rbx
  ULONG v151; // ebx
  __int64 v152; // rdx
  __int64 v153; // rcx
  _QWORD *v154; // r8
  char v155; // al
  const WCHAR *v156; // r14
  LPCWSTR v157; // r10
  HANDLE v158; // rcx
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v162; // [rsp+0h] [rbp-C88h] BYREF
  LPWSTR v163; // [rsp+20h] [rbp-C68h]
  LPWSTR *lpFilePart; // [rsp+28h] [rbp-C60h]
  RTL_PATH_TYPE *PathType; // [rsp+30h] [rbp-C58h]
  __int64 v166; // [rsp+70h] [rbp-C18h]
  unsigned int v167; // [rsp+B0h] [rbp-BD8h]
  NTSTATUS v168; // [rsp+B4h] [rbp-BD4h]
  PVOID HeapHandle; // [rsp+B8h] [rbp-BD0h]
  int v170; // [rsp+C0h] [rbp-BC8h] BYREF
  char v171; // [rsp+C8h] [rbp-BC0h]
  int v172; // [rsp+CCh] [rbp-BBCh]
  char v173; // [rsp+D0h] [rbp-BB8h]
  char v174; // [rsp+D1h] [rbp-BB7h] BYREF
  char v175; // [rsp+D2h] [rbp-BB6h]
  char v176; // [rsp+D3h] [rbp-BB5h]
  char v177; // [rsp+D4h] [rbp-BB4h]
  char v178; // [rsp+D5h] [rbp-BB3h] BYREF
  char v179; // [rsp+D6h] [rbp-BB2h] BYREF
  bool v180; // [rsp+D7h] [rbp-BB1h] BYREF
  HANDLE Process; // [rsp+D8h] [rbp-BB0h] BYREF
  int v182; // [rsp+E0h] [rbp-BA8h] BYREF
  unsigned int v183; // [rsp+E4h] [rbp-BA4h] BYREF
  ULONG ProcessFlags; // [rsp+E8h] [rbp-BA0h]
  char v185; // [rsp+ECh] [rbp-B9Ch] BYREF
  _BYTE v186[11]; // [rsp+EDh] [rbp-B9Bh] BYREF
  __int64 v187; // [rsp+F8h] [rbp-B90h] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+100h] [rbp-B88h] BYREF
  PCWSTR DosPathName; // [rsp+108h] [rbp-B80h] BYREF
  __int64 v190; // [rsp+110h] [rbp-B78h] BYREF
  NTSTATUS ExitStatus; // [rsp+118h] [rbp-B70h]
  char v192; // [rsp+11Ch] [rbp-B6Ch]
  USHORT NativeMachine[2]; // [rsp+120h] [rbp-B68h] BYREF
  __int16 v194; // [rsp+124h] [rbp-B64h] BYREF
  char ProcessInformation; // [rsp+128h] [rbp-B60h] BYREF
  char v196; // [rsp+129h] [rbp-B5Fh]
  PVOID SourceEnvironment; // [rsp+130h] [rbp-B58h] BYREF
  HANDLE ThreadHandle; // [rsp+138h] [rbp-B50h] BYREF
  unsigned int v199; // [rsp+140h] [rbp-B48h] BYREF
  unsigned int v200; // [rsp+144h] [rbp-B44h] BYREF
  int v201; // [rsp+148h] [rbp-B40h]
  HANDLE v202; // [rsp+150h] [rbp-B38h]
  HANDLE v203; // [rsp+158h] [rbp-B30h]
  HANDLE Handle; // [rsp+160h] [rbp-B28h]
  SIZE_T NumberOfBytesToWrite; // [rsp+168h] [rbp-B20h] BYREF
  LPCWSTR lpFileName; // [rsp+170h] [rbp-B18h]
  int v207; // [rsp+178h] [rbp-B10h]
  STRSAFE_LPCWSTR v208; // [rsp+180h] [rbp-B08h]
  int v209; // [rsp+188h] [rbp-B00h] BYREF
  __int64 v210; // [rsp+190h] [rbp-AF8h] BYREF
  PWSTR v211; // [rsp+198h] [rbp-AF0h] BYREF
  int v212; // [rsp+1A0h] [rbp-AE8h] BYREF
  int v213; // [rsp+1A4h] [rbp-AE4h] BYREF
  int v214; // [rsp+1A8h] [rbp-AE0h] BYREF
  int v215; // [rsp+1ACh] [rbp-ADCh] BYREF
  int v216; // [rsp+1B0h] [rbp-AD8h]
  unsigned int v217; // [rsp+1B8h] [rbp-AD0h] BYREF
  int v218; // [rsp+1BCh] [rbp-ACCh]
  LPWSTR lpBuffer; // [rsp+1C0h] [rbp-AC8h]
  HANDLE v220; // [rsp+1C8h] [rbp-AC0h] BYREF
  HANDLE v221; // [rsp+1D0h] [rbp-AB8h] BYREF
  PVOID P; // [rsp+1D8h] [rbp-AB0h]
  _UNICODE_STRING v223; // [rsp+1E0h] [rbp-AA8h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+1F0h] [rbp-A98h] BYREF
  PVOID v225; // [rsp+200h] [rbp-A88h] BYREF
  int v226; // [rsp+208h] [rbp-A80h]
  ULONG v227; // [rsp+20Ch] [rbp-A7Ch] BYREF
  int v228; // [rsp+210h] [rbp-A78h] BYREF
  ULONG CurrentParameterFlags; // [rsp+214h] [rbp-A74h] BYREF
  int v230; // [rsp+218h] [rbp-A70h] BYREF
  int v231; // [rsp+21Ch] [rbp-A6Ch]
  int v232; // [rsp+220h] [rbp-A68h]
  PVOID Buffer; // [rsp+228h] [rbp-A60h]
  _UNICODE_STRING DestinationString; // [rsp+230h] [rbp-A58h] BYREF
  PVOID v235; // [rsp+240h] [rbp-A48h]
  USHORT ProcessMachine; // [rsp+248h] [rbp-A40h] BYREF
  HANDLE ProcessHandle; // [rsp+250h] [rbp-A38h] BYREF
  __int64 v238; // [rsp+258h] [rbp-A30h] BYREF
  PWSTR Path; // [rsp+260h] [rbp-A28h] BYREF
  PCSR_CAPTURE_BUFFER CaptureBuffer; // [rsp+268h] [rbp-A20h] BYREF
  int v241; // [rsp+270h] [rbp-A18h] BYREF
  int v242; // [rsp+274h] [rbp-A14h]
  ULONG ManifestSize; // [rsp+278h] [rbp-A10h]
  int v244; // [rsp+27Ch] [rbp-A0Ch] BYREF
  STRSAFE_LPCWSTR v245; // [rsp+280h] [rbp-A08h]
  HANDLE TokenHandle; // [rsp+288h] [rbp-A00h] BYREF
  PVOID v247; // [rsp+290h] [rbp-9F8h]
  PVOID v248; // [rsp+298h] [rbp-9F0h]
  __int64 v249; // [rsp+2A0h] [rbp-9E8h] BYREF
  int v250; // [rsp+2A8h] [rbp-9E0h] BYREF
  int v251; // [rsp+2ACh] [rbp-9DCh] BYREF
  __int64 v252; // [rsp+2B0h] [rbp-9D8h]
  PVOID v253; // [rsp+2B8h] [rbp-9D0h]
  PVOID v254; // [rsp+2C0h] [rbp-9C8h]
  PVOID BaseAddress; // [rsp+2C8h] [rbp-9C0h] BYREF
  __int64 v256; // [rsp+2D0h] [rbp-9B8h] BYREF
  _QWORD *v257; // [rsp+2D8h] [rbp-9B0h]
  PVOID Environment; // [rsp+2E0h] [rbp-9A8h] BYREF
  HANDLE DebugObject; // [rsp+2E8h] [rbp-9A0h]
  int TokenInformation; // [rsp+2F0h] [rbp-998h] BYREF
  ULONG ReturnLength; // [rsp+2F4h] [rbp-994h] BYREF
  signed int v262; // [rsp+2F8h] [rbp-990h]
  int v263; // [rsp+2FCh] [rbp-98Ch] BYREF
  ULONG Response; // [rsp+300h] [rbp-988h] BYREF
  ULONG ReturnedLength; // [rsp+304h] [rbp-984h] BYREF
  RTL_PATH_TYPE v266; // [rsp+308h] [rbp-980h] BYREF
  ULONG v267; // [rsp+30Ch] [rbp-97Ch]
  int v268; // [rsp+310h] [rbp-978h]
  _QWORD v269[2]; // [rsp+318h] [rbp-970h] BYREF
  HANDLE v270; // [rsp+328h] [rbp-960h]
  BOOL Result; // [rsp+330h] [rbp-958h] BYREF
  int v272; // [rsp+334h] [rbp-954h] BYREF
  int v273; // [rsp+338h] [rbp-950h] BYREF
  _UNICODE_STRING v274; // [rsp+340h] [rbp-948h] BYREF
  _PS_CREATE_INFO CreateInfo; // [rsp+350h] [rbp-938h] BYREF
  PWCH v276; // [rsp+3B0h] [rbp-8D8h]
  HANDLE v277; // [rsp+3B8h] [rbp-8D0h]
  __int64 v278; // [rsp+3C0h] [rbp-8C8h] BYREF
  __int64 v279; // [rsp+3C8h] [rbp-8C0h] BYREF
  ULONGLONG PebAddressNative; // [rsp+3D0h] [rbp-8B8h]
  struct _PEB *v281; // [rsp+3D8h] [rbp-8B0h]
  __int64 v282; // [rsp+3E0h] [rbp-8A8h]
  ULONGLONG ManifestAddress; // [rsp+3E8h] [rbp-8A0h]
  __int64 v284; // [rsp+3F0h] [rbp-898h]
  _UNICODE_STRING DynamicString; // [rsp+400h] [rbp-888h] BYREF
  char v286[8]; // [rsp+410h] [rbp-878h] BYREF
  __int64 v287; // [rsp+418h] [rbp-870h]
  char v288[8]; // [rsp+420h] [rbp-868h] BYREF
  __int64 v289; // [rsp+428h] [rbp-860h]
  __m128i v290; // [rsp+430h] [rbp-858h] BYREF
  ULONG_PTR RegionSize; // [rsp+440h] [rbp-848h] BYREF
  __int64 v292; // [rsp+448h] [rbp-840h] BYREF
  LPWSTR FilePart; // [rsp+450h] [rbp-838h] BYREF
  PVOID v294; // [rsp+458h] [rbp-830h]
  __int64 v295; // [rsp+460h] [rbp-828h] BYREF
  _RTL_USER_PROCESS_PARAMETERS *v296; // [rsp+468h] [rbp-820h]
  POBJECT_ATTRIBUTES ThreadObjectAttributes; // [rsp+470h] [rbp-818h] BYREF
  POBJECT_ATTRIBUTES ProcessObjectAttributes; // [rsp+478h] [rbp-810h] BYREF
  __int64 v299; // [rsp+480h] [rbp-808h]
  int v300; // [rsp+488h] [rbp-800h] BYREF
  const WCHAR *v301; // [rsp+490h] [rbp-7F8h]
  STRSAFE_LPCWSTR v302; // [rsp+498h] [rbp-7F0h]
  __int64 v303[4]; // [rsp+4A0h] [rbp-7E8h] BYREF
  char v304; // [rsp+4C0h] [rbp-7C8h]
  __int64 v305[2]; // [rsp+4D0h] [rbp-7B8h] BYREF
  __int128 v306; // [rsp+4E0h] [rbp-7A8h]
  __int128 v307; // [rsp+4F0h] [rbp-798h]
  __int128 v308; // [rsp+500h] [rbp-788h]
  __int128 v309; // [rsp+510h] [rbp-778h]
  __int128 v310; // [rsp+520h] [rbp-768h]
  __int64 v311; // [rsp+530h] [rbp-758h]
  _BYTE v312[32]; // [rsp+540h] [rbp-748h] BYREF
  int v313; // [rsp+560h] [rbp-728h]
  unsigned __int16 v314; // [rsp+564h] [rbp-724h]
  unsigned __int16 v315; // [rsp+566h] [rbp-722h]
  unsigned __int16 v316; // [rsp+56Eh] [rbp-71Ah]
  unsigned __int16 v317; // [rsp+570h] [rbp-718h]
  char v318[8]; // [rsp+580h] [rbp-708h] BYREF
  char v319; // [rsp+588h] [rbp-700h] BYREF
  __int64 *v320; // [rsp+590h] [rbp-6F8h]
  unsigned __int64 Parameters; // [rsp+598h] [rbp-6F0h] BYREF
  char v322[8]; // [rsp+5A8h] [rbp-6E0h] BYREF
  _BYTE v323[96]; // [rsp+5B0h] [rbp-6D8h] BYREF
  char v324[48]; // [rsp+610h] [rbp-678h] BYREF
  char v325[48]; // [rsp+640h] [rbp-648h] BYREF
  __int64 v326; // [rsp+670h] [rbp-618h] BYREF
  unsigned int v327; // [rsp+678h] [rbp-610h]
  int v328; // [rsp+67Ch] [rbp-60Ch]
  __int16 v329; // [rsp+680h] [rbp-608h]
  char v330; // [rsp+682h] [rbp-606h]
  char v331; // [rsp+683h] [rbp-605h]
  unsigned __int8 v332; // [rsp+684h] [rbp-604h]
  char v333; // [rsp+685h] [rbp-603h]
  __int64 v334; // [rsp+688h] [rbp-600h]
  _BYTE ApiMessage[52]; // [rsp+690h] [rbp-5F8h] BYREF
  NTSTATUS v336; // [rsp+6C4h] [rbp-5C4h]
  unsigned __int64 v337; // [rsp+6D0h] [rbp-5B8h]
  unsigned __int64 v338; // [rsp+6D8h] [rbp-5B0h]
  __m128i v339; // [rsp+6E0h] [rbp-5A8h]
  unsigned int v340; // [rsp+6F0h] [rbp-598h]
  int v341; // [rsp+6F4h] [rbp-594h]
  unsigned int v342; // [rsp+6F8h] [rbp-590h]
  __int64 v343; // [rsp+700h] [rbp-588h]
  _BYTE v344[4]; // [rsp+708h] [rbp-580h] BYREF
  ULONG v345; // [rsp+70Ch] [rbp-57Ch]
  _BYTE v346[12]; // [rsp+7A0h] [rbp-4E8h] BYREF
  _WORD v347[2]; // [rsp+7ACh] [rbp-4DCh] BYREF
  char v348[16]; // [rsp+7B0h] [rbp-4D8h] BYREF
  ULONGLONG v349; // [rsp+7C0h] [rbp-4C8h]
  __int64 PebAddressWow64; // [rsp+7C8h] [rbp-4C0h]
  __int16 v351; // [rsp+7D0h] [rbp-4B8h]
  __int64 v352; // [rsp+840h] [rbp-448h] BYREF
  __int64 AttributeList; // [rsp+850h] [rbp-438h] BYREF
  __int64 v354; // [rsp+858h] [rbp-430h]
  __int64 Length; // [rsp+860h] [rbp-428h]
  PWCH v356; // [rsp+868h] [rbp-420h]
  __m128i si128; // [rsp+870h] [rbp-418h]
  __int64 v358; // [rsp+880h] [rbp-408h]
  __m128i *v359; // [rsp+888h] [rbp-400h]
  __int64 v360; // [rsp+890h] [rbp-3F8h]
  __int64 v361; // [rsp+898h] [rbp-3F0h]
  __int64 v362; // [rsp+8A0h] [rbp-3E8h]
  _BYTE *v363; // [rsp+8A8h] [rbp-3E0h]
  __int64 v364; // [rsp+8B0h] [rbp-3D8h]
  __int64 v365; // [rsp+8B8h] [rbp-3D0h]
  __int64 v366; // [rsp+8C0h] [rbp-3C8h]
  HANDLE v367; // [rsp+8C8h] [rbp-3C0h]
  __int64 v368; // [rsp+8D0h] [rbp-3B8h]
  char v369[16]; // [rsp+BC0h] [rbp-C8h] BYREF
  char *v370; // [rsp+BE0h] [rbp-A8h]
  __int64 v371; // [rsp+BE8h] [rbp-A0h]
  ULONG *v372; // [rsp+BF0h] [rbp-98h]
  __int64 v373; // [rsp+BF8h] [rbp-90h]
  char *v374; // [rsp+C00h] [rbp-88h]
  __int64 v375; // [rsp+C08h] [rbp-80h]
  char v376[16]; // [rsp+C10h] [rbp-78h] BYREF
  char v377[16]; // [rsp+C20h] [rbp-68h] BYREF
  bool *v378; // [rsp+C30h] [rbp-58h]
  __int64 v379; // [rsp+C38h] [rbp-50h]

  v320 = &v162;
  v284 = a4;
  v12 = a7;
  v203 = a1;
  DosPathName = a2;
  pszSrc = a3;
  v282 = a5;
  v170 = a7;
  SourceEnvironment = a8;
  lpFileName = a9;
  v13 = a10;
  v299 = a10;
  v14 = a11;
  v257 = a11;
  v167 = 0;
  v208 = 0LL;
  *(_WORD *)&v186[7] = 0;
  v200 = 0;
  v183 = 0;
  *(_DWORD *)&v186[3] = 0;
  Environment = 0LL;
  v247 = 0LL;
  Path = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v300 = 1310738;
  v301 = L"ntdll.dll";
  ProcessMachine = 0;
  NativeMachine[0] = 0;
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
  v220 = 0LL;
  Handle = 0LL;
  v270 = 0LL;
  Process = 0LL;
  ThreadHandle = 0LL;
  DebugObject = 0LL;
  P = 0LL;
  Buffer = 0LL;
  CaptureBuffer = 0LL;
  v263 = 0;
  lpBuffer = 0LL;
  FilePart = 0LL;
  v248 = 0LL;
  v274.Buffer = 0LL;
  v174 = 0;
  v176 = 0;
  v171 = 0;
  v173 = 0;
  ProcessHandle = 0LL;
  v235 = 0LL;
  v225 = 0LL;
  LODWORD(NumberOfBytesToWrite) = 0;
  v249 = 0LL;
  v230 = 0;
  v238 = 0LL;
  v215 = 0;
  v199 = 0;
  v244 = 0;
  v279 = 0LL;
  v250 = 0;
  v256 = 0LL;
  v228 = 0;
  ExitStatus = 0;
  v214 = 0;
  ManifestAddress = 0LL;
  ManifestSize = 0;
  v289 = 0LL;
  v287 = 0LL;
  v278 = 0LL;
  v216 = 0;
  v212 = 0;
  v175 = 0;
  v292 = 0LL;
  memset_0(v323, 0, 0x58uLL);
  memset_0(v303, 0, 0x28uLL);
  v281 = NtCurrentPeb();
  ProcessHeap = v281->ProcessHeap;
  HeapHandle = ProcessHeap;
  v269[1] = ProcessHeap;
  *(_DWORD *)&v223.Length = 0;
  v223.Buffer = 0LL;
  v211 = 0LL;
  v221 = 0LL;
  v210 = 0LL;
  v190 = 0LL;
  v252 = 0LL;
  v186[0] = 0;
  v209 = 0;
  v187 = 0LL;
  v232 = 0;
  TokenHandle = 0LL;
  v177 = 0;
  v253 = 0LL;
  v254 = 0LL;
  v242 = 0;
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
    if ( (v12 & 0x1000) == 0 && *(_BYTE *)(BaseStaticServerData + 2392) )
    {
      v18 = v12 | 0x800;
      v170 = v12 | 0x800;
    }
  }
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
  v185 = v19;
  v20 = v170 & 0xFFFF3E1F;
  v170 = v20;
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
      goto LABEL_656;
    }
    ThreadDebugObject = DbgUiGetThreadDebugObject();
    DebugObject = ThreadDebugObject;
    ProcessFlags = v23;
    if ( (v170 & 2) != 0 )
      ProcessFlags = v23 | 2;
  }
  else
  {
    ThreadDebugObject = DebugObject;
  }
  v354 = 131077LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v358 = 16LL;
  v360 = 0LL;
  v359 = &v290;
  v361 = 6LL;
  v362 = 64LL;
  v364 = 0LL;
  v363 = v312;
  v182 = 3;
  v26 = 3;
  if ( ThreadDebugObject )
  {
    v365 = 393217LL;
    v366 = 8LL;
    v368 = 0LL;
    v367 = ThreadDebugObject;
    v182 = 4;
    v26 = 4;
  }
  if ( v185 )
  {
    v27 = 4LL * v26;
    *(__int64 *)((char *)&v354 + v27 * 8) = 131080LL;
    *(__int64 *)((char *)&Length + v27 * 8) = 1LL;
    si128.m128i_i64[v27] = 0LL;
    (&v356)[v27] = (PWCH)&v185;
    v182 = ++v26;
  }
  if ( (v170 & 0x4000000) != 0 )
  {
    v272 = 1;
    v28 = 4LL * v26;
    *(__int64 *)((char *)&v354 + v28 * 8) = 131081LL;
    *(__int64 *)((char *)&Length + v28 * 8) = 4LL;
    si128.m128i_i64[v28] = 0LL;
    (&v356)[v28] = (PWCH)&v272;
    v182 = ++v26;
  }
  if ( (v170 & 0x400000) != 0 )
  {
    v29 = 4LL * v26;
    *(__int64 *)((char *)&v354 + v29 * 8) = 131090LL;
    *(__int64 *)((char *)&Length + v29 * 8) = 8LL;
    si128.m128i_i64[v29] = 0LL;
    (&v356)[v29] = (PWCH)&v292;
    v182 = v26 + 1;
  }
  *v14 = 0LL;
  v14[1] = 0LL;
  v14[2] = 0LL;
  if ( SourceEnvironment && (v170 & 0x400) == 0 )
  {
    v30 = RtlCreateEnvironmentEx(SourceEnvironment, &Environment, 1u);
    v168 = v30;
    if ( v30 < 0 )
    {
      BaseSetLastNTError(v30);
      local_unwind_1(v320, &loc_18003E1BD);
    }
    SourceEnvironment = Environment;
    v170 |= 0x400u;
  }
  *(_OWORD *)v305 = *(_OWORD *)v13;
  v306 = *(_OWORD *)(v13 + 16);
  v307 = *(_OWORD *)(v13 + 32);
  v308 = *(_OWORD *)(v13 + 48);
  v309 = *(_OWORD *)(v13 + 64);
  v310 = *(_OWORD *)(v13 + 80);
  v311 = *(_QWORD *)(v13 + 96);
  if ( (v170 & 0x80000) != 0 )
  {
    if ( LODWORD(v305[0]) != 112 )
    {
LABEL_54:
      v31 = -1073741811;
LABEL_55:
      BaseSetLastNTError(v31);
LABEL_56:
      v167 = 0;
      goto LABEL_587;
    }
    v32 = *(_DWORD **)(v13 + 104);
    if ( v32 )
    {
      v33 = BasepConvertWin32AttributeList(
              (int)v32,
              0,
              (int)&v214,
              (int)&v223,
              (__int64)&v210,
              (__int64)v186,
              (__int64)&ProcessHandle,
              (__int64)&v278,
              (__int64)&v352,
              (__int64)&v256,
              (__int64)v303,
              (__int64)&v212,
              (__int64)&AttributeList,
              (__int64)&v182,
              v166);
      v168 = v33;
      if ( v33 < 0 )
      {
LABEL_59:
        v31 = v33;
        goto LABEL_55;
      }
      if ( (*v32 & 0x100) != 0 && v210 )
        goto LABEL_54;
      v34 = v216;
      if ( (*v32 & 0x80000) != 0 )
        v34 = 1;
      v216 = v34;
      if ( (v214 & 4) != 0 )
        ProcessFlags |= 0x400u;
    }
  }
  if ( (v170 & 0x800) == 0 )
  {
    v35 = -1LL;
    if ( ProcessHandle )
      v35 = (__int64)ProcessHandle;
    if ( IsProcessInJob((HANDLE)v35, 0LL, &Result) && Result )
      v170 = v170 & 0xFFFFE7FF | 0x800;
  }
  if ( (WORD6(v308) & 0x100) != 0 && (WORD6(v308) & 0x600) != 0 )
    HIDWORD(v308) &= ~0x100u;
  if ( lpFileName )
  {
    lpBuffer = (LPWSTR)RtlAllocateHeap(ProcessHeap, 0, 0x206uLL);
    if ( !lpBuffer )
    {
      v31 = -1073741801;
      goto LABEL_55;
    }
    FullPathNameW = GetFullPathNameW(lpFileName, 0x103u, lpBuffer, &FilePart);
    if ( FullPathNameW >= 0x104 )
    {
      RtlSetLastWin32Error(0x10Bu);
      goto LABEL_56;
    }
    if ( !FullPathNameW )
      goto LABEL_56;
    lpFileName = lpBuffer;
  }
  v33 = BaseFormatObjectAttributes((__int64)v324, v284, 0LL, &ProcessObjectAttributes);
  v168 = v33;
  if ( v33 < 0 )
    goto LABEL_59;
  v33 = BaseFormatObjectAttributes((__int64)v325, v282, 0LL, &ThreadObjectAttributes);
  v168 = v33;
  if ( v33 < 0 )
    goto LABEL_59;
  v268 = v182;
  v277 = v203;
  v294 = SourceEnvironment;
  while ( 1 )
  {
    v37 = v268;
    v172 = v268;
    v182 = v268;
    if ( !a6 || (v226 = 1, v186[0]) )
      v226 = 0;
    v207 = v226;
    v202 = v277;
    v203 = v277;
    if ( v187 && *(_DWORD *)(v187 + 32) != 1 )
    {
      v202 = *(HANDLE *)(v187 + 16);
      v203 = v202;
    }
    SourceEnvironment = v294;
    if ( P )
    {
      RtlFreeHeap(ProcessHeap, 0, P);
      P = 0LL;
    }
    if ( v247 )
    {
      RtlFreeHeap(ProcessHeap, 0, v247);
      v247 = 0LL;
    }
    RtlFreeUnicodeString(&UnicodeString);
    if ( v235 )
    {
      RtlFreeHeap(ProcessHeap, 0, v235);
      v235 = 0LL;
    }
    if ( Handle )
    {
      NtClose(Handle);
      Handle = 0LL;
    }
    if ( v221 )
    {
      NtClose(v221);
      v221 = 0LL;
    }
    if ( v211 )
    {
      RtlDestroyEnvironment(v211);
      v211 = 0LL;
    }
    v38 = v190;
    if ( v190 )
    {
      if ( v252 )
      {
        BasepReleaseAppXContext();
        v38 = v190;
      }
      v252 = v38;
      v190 = 0LL;
    }
    v39 = 0;
    v192 = 0;
    v40 = 0;
    v186[2] = 0;
    v231 = 1;
    if ( !DosPathName )
    {
      P = RtlAllocateHeap(HeapHandle, 0, 0x208uLL);
      if ( !P )
      {
LABEL_109:
        v41 = -1073741801;
LABEL_110:
        BaseSetLastNTError(v41);
LABEL_111:
        v167 = 0;
        goto LABEL_586;
      }
      LastErrorValue = 0;
      v267 = 0;
      v43 = pszSrc;
      DosPathName = pszSrc;
      v208 = pszSrc;
      v44 = pszSrc;
      v245 = pszSrc;
      if ( *pszSrc == 34 )
      {
        v45 = 0;
        v186[1] = 0;
        v44 = pszSrc + 1;
        v245 = pszSrc + 1;
        DosPathName = pszSrc + 1;
        while ( 1 )
        {
          if ( !*v44 )
            goto LABEL_125;
          if ( *v44 == 34 )
            break;
          v245 = ++v44;
          v208 = v44;
        }
        v208 = v44;
        v231 = 0;
        goto LABEL_125;
      }
      v45 = 1;
      v186[1] = 1;
      while ( 1 )
      {
        DosPathName = v43;
        while ( *v44 )
        {
          if ( *v44 == 32 || *v44 == 9 )
          {
            v208 = v44;
            break;
          }
          v245 = ++v44;
          v208 = v44;
        }
LABEL_125:
        *(_WORD *)&v186[7] = *v208;
        *v208 = 0;
        if ( Path )
        {
          RtlReleasePath(Path);
          Path = 0LL;
        }
        ExePath = RtlGetExePath(DosPathName, &Path);
        v168 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_128;
        v47 = SearchPathW(Path, DosPathName, L".exe", 0x104u, (LPWSTR)P, 0LL);
        ReturnLength = v47;
        if ( v47 )
        {
          if ( v47 >= 0x104 )
          {
            v48 = -1073741562;
LABEL_132:
            BaseSetLastNTError(v48);
            goto LABEL_133;
          }
          FileAttributesW = GetFileAttributesW((LPCWSTR)P);
          if ( FileAttributesW != -1 )
          {
            if ( (FileAttributesW & 0x10) == 0 )
            {
              *v208 = *(_WORD *)&v186[7];
              DosPathName = (PCWSTR)P;
              v50 = pszSrc;
              v37 = v172;
              goto LABEL_147;
            }
            v48 = -1073741638;
            goto LABEL_132;
          }
        }
LABEL_133:
        if ( !LastErrorValue )
        {
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
          v267 = LastErrorValue;
          v172 = v182;
          v40 = v186[2];
          v44 = v245;
          v45 = v186[1];
          v202 = v203;
        }
        *v208 = *(_WORD *)&v186[7];
        if ( !*v44 || !v45 )
        {
          v51 = LastErrorValue;
          goto LABEL_143;
        }
        v245 = ++v44;
        v208 = v44;
        v39 = 1;
        v192 = 1;
        v231 = 0;
        v43 = pszSrc;
      }
    }
    v50 = pszSrc;
    if ( !pszSrc || !*pszSrc )
    {
      v40 = 1;
      v186[2] = 1;
      v50 = DosPathName;
      pszSrc = DosPathName;
    }
LABEL_147:
    if ( v39 || v40 )
    {
      v52 = -1LL;
      do
        ++v52;
      while ( v50[v52] );
      v53 = 2 * v52 + 6;
      v54 = HeapHandle;
      Heap = RtlAllocateHeap(HeapHandle, 0, v53);
      v235 = Heap;
      if ( Heap )
      {
        StringCbCopyW((STRSAFE_LPWSTR)Heap, v53, L"\"");
        if ( v39 )
        {
          *(_WORD *)&v186[7] = *v208;
          *v208 = 0;
        }
        v56 = (wchar_t *)v235;
        StringCbCatW((STRSAFE_LPWSTR)v235, v53, pszSrc);
        StringCbCatW(v56, v53, L"\"");
        if ( v39 )
        {
          v57 = v208;
          *v208 = *(_WORD *)&v186[7];
          StringCbCatW(v56, v53, v57);
        }
        pszSrc = (STRSAFE_LPCWSTR)v235;
      }
    }
    else
    {
      v54 = HeapHandle;
    }
    if ( !RtlDosPathNameToNtPathName_U(DosPathName, &UnicodeString, 0LL, 0LL) )
    {
      v51 = 3;
      goto LABEL_143;
    }
    ExePath = RtlInitUnicodeStringEx(&DestinationString, DosPathName);
    v58 = ExePath;
    v168 = ExePath;
    if ( ExePath < 0 )
      goto LABEL_128;
    v59 = RtlDetermineDosPathNameType_U(DosPathName);
    v266 = v59;
    if ( (unsigned int)(v59 - 1) > 1 && (unsigned int)(v59 - 6) > 1
      || !(unsigned int)BasepAdjustApplicationPath(&DestinationString) )
    {
      *(_DWORD *)&DynamicString.Length = 0;
      DynamicString.Buffer = 0LL;
      ExePath = RtlGetFullPathName_UstrEx(&DestinationString, 0LL, &DynamicString, 0LL, 0LL, 0LL, &v266, 0LL);
      v58 = ExePath;
      v168 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_128;
      DestinationString = DynamicString;
      v247 = (PVOID)_mm_srli_si128((__m128i)DynamicString, 8).m128i_u64[0];
      DynamicString.Buffer = 0LL;
    }
    if ( (v212 & 3) == 3 )
    {
      v41 = -1073741811;
      goto LABEL_110;
    }
    v62 = v281;
    if ( (v281->BitField & 0x10) != 0 && !v187 )
    {
      v213 = 720897;
      Policy_Internal = AppModelPolicy_GetPolicy_Internal(
                          -6,
                          11,
                          (unsigned int)&v213,
                          (unsigned int)&v295,
                          (__int64)v322);
      v64 = v213;
      if ( Policy_Internal >= 0 )
      {
        if ( v213 == 720896 )
        {
          if ( (v295 & 0x24) == 0x24 )
            v64 = 720898;
          v213 = v64;
          if ( v64 == 720896 && (v212 & 6) == 0 )
            goto LABEL_660;
        }
        if ( v64 == 720898 && (v212 & 5) == 1 )
        {
LABEL_660:
          if ( (unsigned __int8)IsCheckAppXPackageBreakawayPresent() )
          {
            v58 = CheckAppXPackageBreakaway(DestinationString.Buffer, &v209);
            v168 = v58;
            if ( v58 < 0 )
              v209 = 0;
          }
          else
          {
            v58 = -1073741823;
            v168 = -1073741823;
          }
        }
      }
      if ( v58 < 0 )
        goto LABEL_183;
      v241 = 2424832;
      if ( (int)AppModelPolicy_GetPolicy_Internal(-6, 37, (unsigned int)&v241, (unsigned int)&v319, (__int64)v318) < 0 )
      {
        v58 = -1073741823;
        v168 = -1073741823;
      }
      else if ( v241 == 2424833 )
      {
        v242 = 1;
      }
      if ( v58 < 0 )
        goto LABEL_183;
    }
    if ( !v209 && (v223.Length || (v62->BitField & 0x10) != 0 && !v242) )
    {
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v61, v60) )
        ExePath = BasepAppXExtension(v202, &v223, v210, SourceEnvironment, &v190, &v211);
      else
        ExePath = -1073741823;
      v168 = ExePath;
      if ( ExePath < 0 )
      {
        v190 = 0LL;
        v211 = 0LL;
LABEL_128:
        v41 = ExePath;
        goto LABEL_110;
      }
      v65 = SourceEnvironment;
      if ( v211 )
        v65 = v211;
      SourceEnvironment = v65;
      if ( v190 )
      {
        RtlInitUnicodeString(&v223, *(PCWSTR *)(v190 + 32));
        if ( *(_QWORD *)(v190 + 8) )
        {
          v66 = v210;
          if ( !*(_BYTE *)v190 )
            v66 = *(_QWORD *)(v190 + 8);
          v210 = v66;
        }
        if ( *(_QWORD *)(v190 + 24) && !v187 )
        {
          if ( lpBuffer )
          {
            RtlFreeHeap(v54, 0, lpBuffer);
            lpBuffer = 0LL;
          }
          lpFileName = *(LPCWSTR *)(v190 + 24);
        }
      }
      else
      {
        *(_DWORD *)&v223.Length = 0;
        v223.Buffer = 0LL;
      }
    }
    if ( v216 )
    {
      if ( v210 || (NtCurrentPeb()->BitField & 0x20) != 0 )
      {
        v41 = -1073741637;
        goto LABEL_110;
      }
      v37 = v182;
      v172 = v182;
      v67 = v203;
      v202 = v203;
    }
    else
    {
      v67 = v202;
    }
    if ( v210 )
    {
      ExePath = BasepCreateLowBox(v67, v210, &v221);
      v168 = ExePath;
      if ( ExePath < 0
        || ((v269[0] = 0LL, !(unsigned __int8)IsBasepProcessInvalidImagePresent(v69, v68))
          ? (ExePath = 0)
          : (ExePath = BasepAppContainerEnvironmentExtension(*(_QWORD *)v210, SourceEnvironment, v269)),
            v168 = ExePath,
            ExePath < 0) )
      {
        v221 = 0LL;
        goto LABEL_128;
      }
      if ( v221 )
        v67 = v221;
      v202 = v67;
      v203 = v67;
      v70 = (WCHAR *)v269[0];
      if ( v269[0] )
      {
        if ( v211 )
        {
          RtlDestroyEnvironment(v211);
          v70 = (WCHAR *)v269[0];
        }
        v211 = v70;
        SourceEnvironment = v70;
      }
    }
    if ( v216 )
    {
      if ( v303[3] )
      {
        ExePath = -1073741811;
      }
      else
      {
        if ( !v304 )
        {
          v168 = 0;
          goto LABEL_239;
        }
        if ( !v303[1] )
        {
          ExePath = -1073741811;
          v168 = -1073741811;
          goto LABEL_128;
        }
        ExePath = BasepCreateBnoIsolationObjectDirectories(v67);
      }
      v168 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_128;
    }
LABEL_239:
    if ( lpFileName )
    {
      v71 = GetFileAttributesW(lpFileName);
      if ( v71 == -1 || (v71 & 0x10) == 0 )
      {
        v51 = 267;
        goto LABEL_143;
      }
    }
    if ( v67 )
    {
      v72 = 4LL * v37;
      *(__int64 *)((char *)&v354 + v72 * 8) = 393218LL;
      *(__int64 *)((char *)&Length + v72 * 8) = 8LL;
      si128.m128i_i64[v72] = 0LL;
      (&v356)[v72] = (PWCH)v67;
      v172 = ++v37;
      v182 = v37;
    }
    if ( v190 && (*(_BYTE *)(v190 + 88) & 1) != 0 )
    {
      v73 = 4LL * v37;
      *(__int64 *)((char *)&v354 + v73 * 8) = 393233LL;
      *(__int64 *)((char *)&Length + v73 * 8) = 1LL;
      si128.m128i_i64[v73] = 0LL;
      (&v356)[v73] = (PWCH)129;
      v172 = ++v37;
      v182 = v37;
      ProcessFlags |= 0x40u;
    }
    if ( a6 )
      ProcessFlags |= 4u;
    else
      ProcessFlags &= ~4u;
    memset_0(&CreateInfo, 0, sizeof(CreateInfo));
    CreateInfo.Size = 88LL;
    v74 = *(_DWORD *)&v186[3];
    v75 = v207;
    if ( !*(_DWORD *)&v186[3] )
    {
      if ( !v207 && (WORD6(v308) & 0x100) == 0 && !ProcessHandle && (v170 & 0x8000018) == 0 )
      {
        v218 = 3;
        v217 = v217 & 0xFFFFFFE0 | 1;
        v76 = 4LL * v37;
        *(__int64 *)((char *)&v354 + v76 * 8) = 131082LL;
        *(__int64 *)((char *)&Length + v76 * 8) = 8LL;
        si128.m128i_i64[v76] = 0LL;
        (&v356)[v76] = (PWCH)&v217;
        v172 = ++v37;
        v182 = v37;
        v74 = *(_DWORD *)&v186[3];
      }
      if ( !v74 && !v75 && (WORD6(v308) & 0x100) != 0 && ProcessHandle )
      {
        v218 = 3;
        v217 = v217 & 0xFFFFFFE0 | 2;
        v77 = 4LL * v37;
        *(__int64 *)((char *)&v354 + v77 * 8) = 131082LL;
        *(__int64 *)((char *)&Length + v77 * 8) = 8LL;
        si128.m128i_i64[v77] = 0LL;
        (&v356)[v77] = (PWCH)&v217;
        v172 = ++v37;
        v182 = v37;
      }
    }
    if ( (v170 & 3) == 0 || v62->ReadImageFileExecOptions )
    {
      if ( v173 )
      {
        v173 = 0;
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
    if ( !(_QWORD)v306 )
      *(_QWORD *)&v306 = v62->ProcessParameters->DesktopInfo.Buffer;
    if ( !v190 || (v78 = *(_WORD **)(v190 + 32)) == 0LL || !*v78 || *(_BYTE *)v190 )
      *(_BYTE *)&CreateInfo.InitState.1 |= 2u;
    RtlWow64GetProcessMachines((HANDLE)0xFFFFFFFFFFFFFFFFLL, &ProcessMachine, NativeMachine);
    if ( NativeMachine[0] != 0xAA64
      || !(unsigned __int8)IsBasepProcessInvalidImagePresent(v80, v79)
      || (unsigned int)BasepQueryModuleChpeSettings(
                         &v326,
                         32LL,
                         DestinationString.Buffer,
                         &v300,
                         SourceEnvironment,
                         &v223,
                         &v238,
                         &v215,
                         &v249,
                         &v230) )
    {
      v326 = 0LL;
      v327 = 0x80000000;
      v328 = 0;
      v329 = 0;
      v330 = 0;
      v331 = 2;
      v332 = 84;
      v333 &= ~1u;
      v334 = 0LL;
    }
    if ( v190 )
      v81 = *(const WCHAR **)(v190 + 16);
    else
      v81 = 0LL;
    v82 = BasepCreateProcessParameters(
            DosPathName,
            &DestinationString,
            lpFileName,
            pszSrc,
            v81,
            v223.Length != 0,
            SourceEnvironment,
            (__int64)v305,
            v170,
            v226,
            (v209 != 0 ? 0x10000 : 0) | ProcessFlags,
            v278,
            (__int64)ProcessHandle);
    ProcessParameters = (_RTL_USER_PROCESS_PARAMETERS *)v82;
    v296 = (_RTL_USER_PROCESS_PARAMETERS *)v82;
    if ( !v82 )
      goto LABEL_111;
    if ( v187 && !lpFileName )
    {
      v84 = *(unsigned __int16 *)(v82 + 56) + 2;
      v85 = (WCHAR *)RtlAllocateHeap(HeapHandle, 0, v84);
      lpBuffer = v85;
      if ( !v85 )
        goto LABEL_109;
      v86 = v85;
      StringCbCopyW(v85, v84, ProcessParameters->CurrentDirectory.DosPath.Buffer);
      lpFileName = v86;
      v37 = v172;
    }
    v87 = 4LL * v37;
    *(__int64 *)((char *)&v354 + v87 * 8) = 393242LL;
    *(__int64 *)((char *)&Length + v87 * 8) = 1LL;
    si128.m128i_i64[v87] = 0LL;
    (&v356)[v87] = (PWCH)(int)QueryChpeConfiguration(&UnicodeString, (v332 >> 6) & 1);
    v182 = v37 + 1;
    v356 = UnicodeString.Buffer;
    Length = UnicodeString.Length;
    AttributeList = 32LL * (v37 + 1) + 8;
    if ( v187 )
    {
      if ( *(_DWORD *)(v187 + 32) != 1 )
        break;
    }
LABEL_297:
    v58 = NtCreateUserProcess(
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
            (PPS_ATTRIBUTE_LIST)&AttributeList);
    v168 = v58;
    if ( v232 == 1 )
    {
      v232 = 0;
      if ( TokenHandle )
      {
        v91 = ImpersonateLoggedOnUser(TokenHandle);
        v90 = TokenHandle;
        if ( !v91 )
          goto LABEL_295;
        NtClose(TokenHandle);
      }
      else
      {
        RevertToSelf();
      }
    }
    RtlDestroyProcessParameters(ProcessParameters);
    if ( v58 >= 0 )
    {
LABEL_427:
      SectionHandle = CreateInfo.SuccessState.SectionHandle;
      v270 = CreateInfo.SuccessState.SectionHandle;
      Handle = CreateInfo.SuccessState.FileHandle;
      if ( (unsigned int)(v313 - 2) > 1 )
      {
        v99 = 129;
        goto LABEL_323;
      }
      if ( v315 < 3u || v315 == 3 && v314 < 0xAu )
      {
        v131 = 0;
      }
      else
      {
        v93 = MEMORY[0x7FFE026C];
        if ( (unsigned int)v315 > MEMORY[0x7FFE026C]
          || v315 == MEMORY[0x7FFE026C] && (unsigned int)v314 > MEMORY[0x7FFE0270] )
        {
          goto LABEL_324;
        }
        v131 = 1;
      }
      if ( v131 )
      {
        if ( (*(_BYTE *)&CreateInfo.InitState.1 & 8) != 0 )
        {
          ManifestAddress = CreateInfo.SuccessState.ManifestAddress;
          ManifestSize = CreateInfo.SuccessState.ManifestSize;
        }
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v93, v314) )
          v134 = BasepCheckWebBladeHashes(Handle);
        else
          v134 = 0;
        if ( v134 == -1073741790 )
        {
          v99 = 1277;
          goto LABEL_323;
        }
        if ( v134 < 0 )
        {
          v99 = 1278;
          goto LABEL_323;
        }
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v133, v132) )
          IsProcessAllowed = BasepIsProcessAllowed(DosPathName);
        else
          IsProcessAllowed = 0;
        v168 = IsProcessAllowed;
        if ( IsProcessAllowed < 0 )
          goto LABEL_290;
        if ( !v174 && (v170 & 0x800) != 0 )
          v170 &= ~0x800u;
        if ( *(_DWORD *)&v186[3] )
        {
          v220 = Process;
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v136, v135) )
            updated = BaseUpdateVDMEntry(1LL, &v220, v200, *(unsigned int *)&v186[3]);
          else
            updated = 0;
          v167 = updated;
          if ( !updated )
          {
            v220 = 0LL;
            goto LABEL_586;
          }
          v183 |= 2u;
        }
        PebAddressNative = CreateInfo.SuccessState.PebAddressNative;
        if ( !v171 && (v170 & 0x2000000) == 0 )
        {
          IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(v136, v135)
                           ? BasepCheckWinSaferRestrictions(v67, DosPathName, Handle, &v223)
                           : 0;
          if ( IsProcessAllowed < 0 )
            goto LABEL_290;
        }
        memset_0(v344, 0, 0xB8uLL);
        v138 = v317;
        v139 = (unsigned int)v317 - 332;
        if ( v317 == 332 )
        {
          if ( (*(_BYTE *)&CreateInfo.InitState.1 & 2) != 0 )
          {
            v140 = MEMORY[0x7FFE026A];
            goto LABEL_473;
          }
        }
        else
        {
          v139 = (unsigned int)v317 - 452;
          if ( v317 == 452 )
          {
            v140 = 5;
            goto LABEL_473;
          }
          v139 = (unsigned int)v317 - 14948;
          if ( v317 != 14948 )
          {
            v139 = (unsigned int)v317 - 34404;
            if ( v317 == 34404 )
            {
              v140 = 9;
            }
            else
            {
              if ( v317 == 43620 )
              {
                LOWORD(v172) = 12;
                goto LABEL_480;
              }
              DbgPrint_0("Kernel32: No mapping for ImageInformation.Machine == %04x\n", v317);
              v140 = -1;
            }
LABEL_473:
            LOWORD(v172) = v140;
LABEL_480:
            if ( (v170 & 0x400000) != 0 )
              goto LABEL_573;
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) != 0 && v190 )
            {
              v168 = NtQueryInformationProcess(Process, ProcessProtectionInformation, &ProcessInformation, 1u, 0LL);
              if ( v168 < 0 )
              {
                v168 = 0;
              }
              else if ( ProcessInformation == -127 )
              {
                v175 = 1;
              }
            }
            v194 = 0;
            if ( ((*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 || v175)
              && (unsigned __int8)IsBasepProcessInvalidImagePresent(v139, v138) )
            {
              BasepQueryAppCompat(
                v312,
                (LOBYTE(CreateInfo.InitState.InitFlags) >> 1) & 1,
                (unsigned __int16)v172,
                Handle,
                Process,
                DestinationString.Buffer,
                SourceEnvironment,
                &v223,
                &v238,
                &v215,
                &v249,
                &v230,
                &v244,
                &v279,
                &v250,
                &v194,
                &v256,
                &v228);
            }
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 || (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) != 0 )
            {
              CurrentParameterFlags = CreateInfo.SuccessState.CurrentParameterFlags;
              v345 = CreateInfo.SuccessState.CurrentParameterFlags;
              v347[0] = 0;
              if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v139, v138) )
              {
                v141 = !v190 || *(_BYTE *)v190 ? 0LL : *(_QWORD *)(v190 + 24);
                IsProcessAllowed = BasepConstructSxsCreateProcessMessage(
                                     &UnicodeString,
                                     &DestinationString,
                                     Handle,
                                     Process,
                                     SectionHandle,
                                     v67,
                                     (LOBYTE(CreateInfo.InitState.InitFlags) >> 2) & 1,
                                     v244,
                                     v249,
                                     v230,
                                     (v316 >> 9) & 1,
                                     v141,
                                     PebAddressNative,
                                     ManifestAddress,
                                     ManifestSize,
                                     &CurrentParameterFlags,
                                     v344,
                                     v323);
              }
              else
              {
                IsProcessAllowed = 0;
              }
              v168 = IsProcessAllowed;
              if ( IsProcessAllowed < 0 )
                goto LABEL_290;
            }
            PebAddressWow64 = CreateInfo.SuccessState.PebAddressWow64;
            v349 = CreateInfo.SuccessState.PebAddressNative;
            v337 = (unsigned __int64)Process;
            v338 = (unsigned __int64)ThreadHandle;
            v339 = _mm_loadu_si128(&v290);
            v351 = v172;
            v340 = v170 & 0xFFFFFFFC;
            if ( v313 == 2 || v174 )
            {
              v337 |= 2uLL;
              ModuleHandleA = GetModuleHandleA(0LL);
              v143 = RtlImageNtHeader(ModuleHandleA);
              if ( v143 )
              {
                if ( v143->OptionalHeader.Subsystem == 2 )
                  v337 |= 1uLL;
              }
            }
            if ( v67 )
            {
              IsProcessAllowed = NtQueryInformationToken(v67, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
              v168 = IsProcessAllowed;
              if ( IsProcessAllowed < 0 )
                goto LABEL_290;
              if ( TokenInformation != NtCurrentPeb()->SessionId )
                v338 |= 1uLL;
              v67 = v203;
            }
            if ( (BYTE12(v308) & 0x40) != 0 )
              v337 |= 1uLL;
            if ( SBYTE12(v308) < 0 )
              v337 &= ~1uLL;
            v341 = *(_DWORD *)&v186[3];
            if ( *(_DWORD *)&v186[3] )
            {
              v144 = v200;
              if ( v200 )
              {
                ConsoleHost = 0LL;
              }
              else
              {
                ConsoleHost = BasepGetConsoleHost();
                v144 = v200;
              }
              v343 = ConsoleHost;
              v342 = v144;
            }
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 && (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) == 0 )
              v338 |= 2uLL;
            IsProcessAllowed = BasepCsrCaptureSxsMessage(v344, &CaptureBuffer);
            v168 = IsProcessAllowed;
            if ( IsProcessAllowed < 0 )
              goto LABEL_290;
            CsrClientCallServer(ApiMessage, CaptureBuffer, (CSR_API_NUMBER)0x10000, 0x108u);
            v147 = (unsigned int)v336;
            if ( v336 < 0 )
            {
              BaseSetLastNTError(v336);
              ExitStatus = v336;
              goto LABEL_292;
            }
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
            {
              CurrentParameterFlags = v345;
              if ( v345 != CreateInfo.SuccessState.CurrentParameterFlags )
              {
                IsProcessAllowed = BasepUpdateProcessParametersField(Process, 8LL, 8, (__int64)&CreateInfo);
                v168 = IsProcessAllowed;
                if ( IsProcessAllowed < 0 )
                  goto LABEL_290;
              }
            }
            if ( !v176 && (v214 & 2) == 0 && !v210 )
            {
              v199 |= 1u;
              if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v147, v146) )
              {
                v148 = BaseCheckElevation(
                         Process,
                         Handle,
                         DestinationString.Buffer,
                         &v199,
                         v279,
                         v346,
                         v348,
                         v250,
                         v67,
                         0LL,
                         0LL);
                v168 = v148;
              }
              else
              {
                v148 = 0;
                v168 = 0;
              }
              if ( v148 < 0 )
              {
                if ( v148 == -1073740756
                  && (v214 & 1) == 0
                  && (unsigned __int8)IsBasepProcessInvalidImagePresent(v147, v146) )
                {
                  BaseWriteErrorElevationRequiredEvent();
                }
                goto LABEL_540;
              }
            }
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
            {
              if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v147, v146) )
              {
                LOWORD(PathType) = v194;
                BasepGetAppCompatData(
                  DestinationString.Buffer,
                  v223.Buffer,
                  &v199,
                  v346,
                  v347,
                  v312,
                  (_DWORD)PathType,
                  v256,
                  v228,
                  &v238,
                  &v215,
                  &v225,
                  &NumberOfBytesToWrite);
              }
              if ( v225 )
              {
                BaseAddress = 0LL;
                RegionSize = (unsigned int)NumberOfBytesToWrite;
                IsProcessAllowed = NtAllocateVirtualMemory(Process, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
                v168 = IsProcessAllowed;
                if ( IsProcessAllowed < 0 )
                  goto LABEL_290;
                IsProcessAllowed = NtWriteVirtualMemory(
                                     Process,
                                     BaseAddress,
                                     v225,
                                     (unsigned int)NumberOfBytesToWrite,
                                     0LL);
                v168 = IsProcessAllowed;
                if ( IsProcessAllowed < 0 )
                  goto LABEL_290;
                IsProcessAllowed = NtWriteVirtualMemory(
                                     Process,
                                     (PVOID)(PebAddressNative + 728),
                                     &BaseAddress,
                                     8uLL,
                                     0LL);
                v168 = IsProcessAllowed;
                if ( IsProcessAllowed < 0 )
                  goto LABEL_290;
                v147 = CreateInfo.SuccessState.PebAddressWow64;
                if ( CreateInfo.SuccessState.PebAddressWow64 )
                {
                  v273 = (int)BaseAddress;
                  IsProcessAllowed = NtWriteVirtualMemory(
                                       Process,
                                       (PVOID)(CreateInfo.SuccessState.PebAddressWow64 + 488),
                                       &v273,
                                       4uLL,
                                       0LL);
                  v168 = IsProcessAllowed;
                }
                if ( IsProcessAllowed < 0 )
                  goto LABEL_290;
              }
LABEL_551:
              if ( !v176 && (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
              {
                IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(v147, v146)
                                 ? BaseElevationPostProcessing(v199, (unsigned __int16)v172, Process)
                                 : 0;
                v168 = IsProcessAllowed;
                if ( IsProcessAllowed < 0 )
                  goto LABEL_562;
              }
              if ( v190 )
              {
                IsProcessAllowed = BasepPostSuccessAppXExtension(Process);
                v168 = IsProcessAllowed;
                if ( IsProcessAllowed >= 0 && *(_QWORD *)(v190 + 80) )
                {
                  IsProcessAllowed = BasepUpdateProcessParametersField(Process, 1024LL, 664, (__int64)&CreateInfo);
                  v168 = IsProcessAllowed;
                }
                if ( v187 )
                {
                  v149 = *(unsigned int *)(v187 + 32);
                  if ( (_DWORD)v149 != 1 )
                  {
                    v177 = 1;
                    v251 = 0;
                    IsProcessAllowed = CompleteAppExecutionAliasProcessCreationEx(
                                         Process,
                                         ThreadHandle,
                                         v149,
                                         lpFileName,
                                         pszSrc,
                                         v67,
                                         &v251);
                    v168 = IsProcessAllowed;
                    if ( IsProcessAllowed < 0 )
                      goto LABEL_562;
                    if ( (v251 & 1) != 0 )
                      v170 |= 4u;
                  }
                }
                if ( IsProcessAllowed >= 0 )
                  goto LABEL_573;
LABEL_562:
                ExitStatus = IsProcessAllowed;
                goto LABEL_290;
              }
LABEL_573:
              if ( (v170 & 4) != 0 || (v148 = NtResumeThread(ThreadHandle, 0LL), v168 = v148, v148 >= 0) )
              {
LABEL_575:
                v167 = 1;
                if ( v183 )
                  v183 |= 8u;
                v150 = v257;
                if ( v220 )
                {
                  if ( *(_DWORD *)&v186[3] == 32 )
                  {
                    *v257 = (unsigned __int64)v220 | 2;
                    if ( (v183 & 4) != 0 )
                      v290 = 0LL;
                  }
                  else
                  {
                    *v257 = (unsigned __int64)v220 | 1;
                  }
                  if ( Process )
                    NtClose(Process);
                }
                else
                {
                  *v257 = Process;
                }
                v150[1] = ThreadHandle;
                *((_DWORD *)v150 + 4) = v290.m128i_i32[0];
                *((_DWORD *)v150 + 5) = v290.m128i_i32[2];
                Process = 0LL;
                ThreadHandle = 0LL;
                ProcessHeap = HeapHandle;
                goto LABEL_587;
              }
LABEL_540:
              BaseSetLastNTError(v148);
              ExitStatus = v148;
              goto LABEL_292;
            }
            if ( !v175 )
              goto LABEL_551;
            if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v147, v146) )
              goto LABEL_551;
            if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v147, v146) )
              goto LABEL_551;
            LOWORD(PathType) = v194;
            BasepGetAppCompatData(
              DestinationString.Buffer,
              v223.Buffer,
              &v199,
              v346,
              v347,
              v312,
              (_DWORD)PathType,
              v256,
              v228,
              &v238,
              &v215,
              &v225,
              &NumberOfBytesToWrite);
            if ( (unsigned int)BasepInitAppCompatData(Process, v225, (unsigned int)NumberOfBytesToWrite) )
              goto LABEL_551;
            IsProcessAllowed = -1073741790;
            v168 = -1073741790;
LABEL_290:
            v89 = IsProcessAllowed;
LABEL_291:
            BaseSetLastNTError(v89);
            goto LABEL_292;
          }
        }
        LOWORD(v172) = 10;
        goto LABEL_480;
      }
LABEL_324:
      v99 = 193;
LABEL_323:
      RtlSetLastWin32Error(v99);
      goto LABEL_292;
    }
    Process = 0LL;
    ThreadHandle = 0LL;
    if ( CreateInfo.State == PsCreateInitialState )
      goto LABEL_304;
    if ( CreateInfo.State == PsCreateFailOnFileOpen )
    {
      if ( v187 || v58 != -1073741191 && v58 != -1073741790 || !(unsigned __int8)IsLoadAppExecutionAliasInfoExPresent() )
        goto LABEL_425;
      v108 = 0LL;
      v276 = 0LL;
      v109 = 0;
      v201 = 0;
      if ( v58 != -1073741790 )
      {
        v110 = 0;
        v108 = DestinationString.Buffer;
        v276 = DestinationString.Buffer;
LABEL_398:
        if ( v109 >= 0 )
        {
          v119 = v202;
          if ( v210 )
            v119 = v277;
          v109 = LoadAppExecutionAliasInfoEx(v108, v119, &v187);
          v201 = v109;
        }
        goto LABEL_402;
      }
      v110 = 1;
      v207 = 1;
      if ( !ExpandEnvironmentStringsW(L"%localappdata%\\Microsoft\\WindowsApps\\", 0LL, 0) )
      {
        v262 = NtCurrentTeb()->LastErrorValue;
        v111 = NtCurrentTeb();
        if ( v262 > 0 )
          v109 = LOWORD(v111->LastErrorValue) | 0xC0070000;
        else
          v109 = v111->LastErrorValue;
        v201 = v109;
        v58 = v168;
        v202 = v203;
      }
      if ( v109 >= 0 )
      {
        FileName = (const wchar_t *)PathFindFileName(DestinationString.Buffer);
        v302 = FileName;
        v114 = -1LL;
        do
          ++v114;
        while ( FileName[v114] );
        v115 = 2 * (v113 + v114);
        v116 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v115);
        v117 = v116;
        v254 = v116;
        if ( v116 )
        {
          if ( !ExpandEnvironmentStringsW(L"%localappdata%\\Microsoft\\WindowsApps\\", v116, 0x104u) )
          {
            LODWORD(v202) = NtCurrentTeb()->LastErrorValue;
            v118 = NtCurrentTeb();
            if ( (int)v202 > 0 )
              v109 = LOWORD(v118->LastErrorValue) | 0xC0070000;
            else
              v109 = v118->LastErrorValue;
            v201 = v109;
            v58 = v168;
            v117 = (wchar_t *)v254;
            v202 = v203;
          }
          if ( v109 >= 0 )
          {
            v109 = (unsigned __int16)StringCbCatW(v117, v115, v302);
            if ( v109 )
              v109 |= 0xC0070000;
            v201 = v109;
          }
          v108 = v117;
          v276 = v117;
        }
        else
        {
          v109 = -1073283058;
          v201 = -1073283058;
        }
        v110 = v207;
        goto LABEL_398;
      }
LABEL_402:
      if ( v110 && v109 >= 0 )
      {
        v120 = v187;
        if ( !v187 )
          goto LABEL_407;
        v109 = ValidateAppXAliasFallback(DestinationString.Buffer);
        v201 = v109;
      }
      v120 = v187;
LABEL_407:
      if ( v109 < 0 || !v120 )
      {
        if ( v109 == -1073267456 )
          v58 = -1073267456;
        v168 = v58;
LABEL_425:
        if ( !RtlIsDosDeviceName_U(DosPathName) )
        {
LABEL_183:
          v41 = v58;
          goto LABEL_110;
        }
        v51 = 1200;
LABEL_143:
        RtlSetLastWin32Error(v51);
        goto LABEL_111;
      }
      DosPathName = *(PCWSTR *)(v120 + 8);
      v203 = *(HANDLE *)(v120 + 16);
      if ( *(_DWORD *)(v120 + 32) == 1 )
      {
        v121 = -1LL;
        do
          ++v121;
        while ( *(_WORD *)(*(_QWORD *)(v120 + 24) + 2 * v121) );
        v122 = -1LL;
        do
          ++v122;
        while ( pszSrc[v122] );
        v123 = 2 * ((int)v122 + (int)v121) + 4;
        ProcessHeap = HeapHandle;
        v124 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v123);
        v125 = v124;
        v253 = v124;
        if ( v124 )
        {
          StringCbCopyW(v124, v123, *(STRSAFE_LPCWSTR *)(v187 + 24));
          StringCbCatW(v125, v123, L" ");
          StringCbCatW(v125, v123, pszSrc);
          goto LABEL_420;
        }
      }
      else
      {
        RtlInitUnicodeString(&v223, *(PCWSTR *)v120);
        v209 = 0;
        v126 = -1LL;
        do
          ++v126;
        while ( pszSrc[v126] );
        v127 = 2 * (int)v126 + 2;
        ProcessHeap = HeapHandle;
        v128 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v127);
        v125 = v128;
        v253 = v128;
        if ( v128 )
        {
          StringCbCopyExW(v128, v127, pszSrc, v129, (size_t *)v163, (DWORD)lpFilePart);
LABEL_420:
          pszSrc = v125;
        }
      }
    }
    else
    {
      v94 = (unsigned int)(CreateInfo.State - 2);
      if ( CreateInfo.State == PsCreateFailOnSectionCreate )
      {
        Handle = CreateInfo.FailSection.FileHandle;
        if ( v58 == -1073741790 )
        {
          RtlSetLastWin32Error(5u);
          v167 = 0;
          ProcessHeap = HeapHandle;
          goto LABEL_587;
        }
        if ( v171 )
        {
LABEL_304:
          v89 = v58;
          goto LABEL_291;
        }
        if ( v58 != -1073741521
          || UnicodeString.Length < 8u
          || (v100 = &UnicodeString.Buffer[((unsigned __int64)UnicodeString.Length >> 1) - 4],
              _wcsnicmp(v100, L".bat", 4uLL))
          && _wcsnicmp(v100, L".cmd", 4uLL) )
        {
          if ( (v170 & 0x2000000) == 0 )
          {
            v105 = 1;
            v196 = 1;
            if ( v58 != -1073741541 )
            {
              if ( v58 == -1073741521 )
              {
                if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v94, v92)
                  || !(unsigned int)BaseIsDosApplication(&UnicodeString, 3221225775LL) )
                {
LABEL_351:
                  v105 = 0;
                  v196 = 0;
                }
              }
              else if ( (unsigned int)(v58 + 1073741520) > 1 && v58 != -1073741209 )
              {
                goto LABEL_351;
              }
            }
            if ( v105 )
            {
              IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(v94, v92)
                               ? BasepCheckWinSaferRestrictions(v67, DosPathName, Handle, &v223)
                               : 0;
              if ( IsProcessAllowed < 0 )
                goto LABEL_290;
            }
          }
          if ( v58 == -1073741519 )
          {
            if ( (unsigned __int8)((__int64 (*)(void))IsBasepProcessInvalidImagePresent)() )
              ProcessInternalW = NtVdm64CreateProcessInternalW(
                                   v67,
                                   DosPathName,
                                   pszSrc,
                                   v284,
                                   v282,
                                   a6,
                                   v170,
                                   SourceEnvironment,
                                   lpFileName,
                                   v299,
                                   v257,
                                   0LL);
            else
              ProcessInternalW = 0;
            v167 = ProcessInternalW;
            if ( !ProcessInternalW
              && NtCurrentTeb()->LastErrorValue == 216
              && (unsigned __int8)((__int64 (*)(void))IsBasepProcessInvalidImagePresent)() )
            {
              RaiseInvalid16BitExeError(&UnicodeString);
            }
            goto LABEL_586;
          }
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v94, v92) )
            v107 = BasepProcessInvalidImage(
                     (unsigned int)v58,
                     v67,
                     DestinationString.Buffer,
                     &DosPathName,
                     &pszSrc,
                     lpFileName,
                     &v170,
                     &a6,
                     &UnicodeString,
                     &v174,
                     &SourceEnvironment,
                     v305,
                     ApiMessage,
                     &v200,
                     &v274,
                     v288,
                     v286,
                     &v183,
                     &v186[3],
                     &v263,
                     &v220);
          else
            v107 = 0;
          v167 = v107;
          if ( !v107 )
            goto LABEL_586;
          if ( v220 )
            goto LABEL_575;
          goto LABEL_341;
        }
        v176 = 1;
        v101 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20EuLL);
        v102 = v101;
        v248 = v101;
        if ( !v101 )
        {
          v89 = -1073741801;
          goto LABEL_291;
        }
        EnvironmentVariableW = GetEnvironmentVariableW(L"ComSpec", v101, 0x104u);
        if ( EnvironmentVariableW >= 0x104 )
        {
          v89 = -1073741809;
          goto LABEL_291;
        }
        if ( !EnvironmentVariableW )
        {
          if ( GetEnvironmentVariableW(L"SystemRoot", v102, 0xF3u) - 1 > 0xF1 )
          {
            v89 = -1073741565;
            goto LABEL_291;
          }
          RtlStringCchCatW(v102, 260LL, (char *)L"\\system32\\cmd.exe");
        }
        RtlStringCchCatW(v102, 263LL, (char *)L" /c");
        if ( !(unsigned int)BuildSubSysCommandLine(v231, v102, v104, pszSrc, &v274) )
          goto LABEL_292;
        pszSrc = v274.Buffer;
        DosPathName = 0LL;
LABEL_341:
        v171 = 1;
        ProcessHeap = HeapHandle;
      }
      else
      {
        if ( CreateInfo.State == PsCreateFailExeFormat )
          goto LABEL_324;
        v93 = (unsigned int)(CreateInfo.State - 4);
        if ( CreateInfo.State == PsCreateFailMachineMismatch )
        {
          if ( NativeMachine[0] != 0xAA64 )
          {
            Response = 6;
            Parameters = (unsigned __int64)&UnicodeString;
            NtRaiseHardError(1073741859, 1u, 1u, &Parameters, 1u, &Response);
          }
          v99 = 193;
          if ( v281->ImageSubsystemMajorVersion > 3 )
            v99 = 216;
          goto LABEL_323;
        }
        if ( CreateInfo.State != PsCreateFailExeName )
          goto LABEL_427;
        FileHandle = CreateInfo.FailSection.FileHandle;
        ProcessHeap = HeapHandle;
        if ( !Buffer )
        {
          Buffer = RtlAllocateHeap(HeapHandle, 0, 0x20AuLL);
          if ( !Buffer )
          {
            NtClose(FileHandle);
            RtlSetLastWin32Error(8u);
            v167 = 0;
            goto LABEL_587;
          }
        }
        v96 = (const WCHAR *)Buffer;
        v97 = LdrQueryImageFileKeyOption(FileHandle, L"Debugger", 1u, Buffer, 0x208u, &ReturnedLength);
        v168 = v97;
        NtClose(FileHandle);
        if ( v97 >= 0 && ReturnedLength >= 2 && *v96 )
        {
          *((_WORD *)v96 + 260) = 0;
          if ( !(unsigned int)BuildSubSysCommandLine(3, v96, v98, pszSrc, &v274) )
            goto LABEL_56;
          pszSrc = v274.Buffer;
          DosPathName = 0LL;
        }
        else
        {
          RtlFreeHeap(ProcessHeap, 0, Buffer);
          Buffer = 0LL;
          v173 = 1;
        }
      }
    }
  }
  if ( NtCurrentTeb()->IsImpersonating )
  {
    IsProcessAllowed = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
    if ( IsProcessAllowed < 0 )
      goto LABEL_290;
  }
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v187 + 16)) )
  {
    v232 = 1;
    ProcessParameters = v296;
    v67 = v203;
    v202 = v203;
    goto LABEL_297;
  }
  v90 = TokenHandle;
  if ( TokenHandle )
LABEL_295:
    NtClose(v90);
LABEL_292:
  v167 = 0;
LABEL_586:
  ProcessHeap = HeapHandle;
LABEL_587:
  v151 = NtCurrentTeb()->LastErrorValue;
  if ( Buffer )
    RtlFreeHeap(ProcessHeap, 0, Buffer);
  if ( v247 )
    RtlFreeHeap(ProcessHeap, 0, v247);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !*(_DWORD *)&v186[3] && (unsigned __int8)IsBasepProcessInvalidImagePresent(v153, v152) )
    BasepReleaseSxsCreateProcessUtilityStruct(v323);
  if ( Environment )
    RtlDestroyEnvironment((PWSTR)Environment);
  v154 = (_QWORD *)v187;
  if ( v187 )
  {
    if ( dword_18023C210 > 5u )
    {
      if ( (qword_18023C220 & 0x400000000000LL) == 0
        || (v155 = 1, (qword_18023C228 & 0x400000000000LL) != qword_18023C228) )
      {
        v155 = 0;
      }
      if ( v155 )
      {
        v178 = 1;
        v227 = v151;
        v179 = v177;
        v156 = *(const WCHAR **)v187;
        if ( *(_QWORD *)(v187 + 8) )
          CentennialActivationRemovePIIfromFilePath_Kernel();
        v180 = v167 == 1;
        v370 = &v178;
        v371 = 1LL;
        v372 = &v227;
        v373 = 4LL;
        v374 = &v179;
        v375 = 1LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v376, v156);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v377, v157);
        v378 = &v180;
        v379 = 1LL;
        TlgWrite((TraceLoggingHProvider)&dword_18023C210, &unk_18020B0E7, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)v369);
        v154 = (_QWORD *)v187;
      }
    }
    if ( !v167 )
    {
      PerformAppxLicenseRundownEx(*v154, v154[2]);
      v154 = (_QWORD *)v187;
    }
    FreeAppExecutionAliasInfoEx(v154);
    v187 = 0LL;
  }
  if ( v190 )
  {
    BasepReleaseAppXContext();
    v190 = 0LL;
  }
  if ( v252 )
    BasepReleaseAppXContext();
  if ( v221 )
    NtClose(v221);
  if ( v211 )
    RtlDestroyEnvironment(v211);
  if ( v235 )
    RtlFreeHeap(ProcessHeap, 0, v235);
  if ( P )
    RtlFreeHeap(ProcessHeap, 0, P);
  if ( v248 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v248);
  if ( lpBuffer )
    RtlFreeHeap(ProcessHeap, 0, lpBuffer);
  if ( Handle )
    NtClose(Handle);
  if ( v270 )
    NtClose(v270);
  if ( ThreadHandle )
  {
    if ( DebugObject )
      NtRemoveProcessDebug(Process, DebugObject);
    NtTerminateProcess(Process, ExitStatus);
    NtWaitForSingleObject(Process, 0, 0LL);
    NtClose(ThreadHandle);
  }
  v158 = Process;
  if ( Process )
    NtClose(Process);
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v158, v152) )
    BasepFreeAppCompatData(v225, v249, v238);
  RtlFreeUnicodeString(&v274);
  if ( (v289 || v287) && (unsigned __int8)IsBasepProcessInvalidImagePresent(v160, v159) )
    BaseDestroyVDMEnvironment(v288, v286);
  if ( v183 && (v183 & 8) == 0 )
  {
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v160, v159) )
      BaseUpdateVDMEntry(0LL, &v200, v183, *(unsigned int *)&v186[3]);
    if ( v220 )
      NtClose(v220);
  }
  if ( Path )
    RtlReleasePath(Path);
  if ( CaptureBuffer )
  {
    CsrFreeCaptureBuffer(CaptureBuffer);
    CaptureBuffer = 0LL;
  }
  if ( v253 )
    RtlFreeHeap(ProcessHeap, 0, v253);
  if ( v254 )
    RtlFreeHeap(ProcessHeap, 0, v254);
  BasepFreeBnoIsolationParameter(v303);
  NtCurrentTeb()->LastErrorValue = v151;
  return v167;
}
