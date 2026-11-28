/*
 * XREFs of BasepCopyFileExW @ 0x180067940
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x180064A60 (MoveFileWithProgressTransactedW.c)
 *     CopyFile2 @ 0x180067680 (CopyFile2.c)
 *     CopyFileExW @ 0x180067820 (CopyFileExW.c)
 *     PrivCopyFileExW @ 0x180091520 (PrivCopyFileExW.c)
 * Callees:
 *     CreateEventA @ 0x18002AF80 (CreateEventA.c)
 *     CreateEventW @ 0x18002B9C0 (CreateEventW.c)
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     DeleteFileW @ 0x18002F280 (DeleteFileW.c)
 *     WriteFile @ 0x1800352B0 (WriteFile.c)
 *     ReadFile @ 0x180035710 (ReadFile.c)
 *     DeviceIoControl @ 0x1800358B0 (DeviceIoControl.c)
 *     GetOverlappedResult @ 0x180035AA0 (GetOverlappedResult.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     CreateFileW @ 0x180035F80 (CreateFileW.c)
 *     CloseHandle @ 0x180036740 (CloseHandle.c)
 *     BasepCopyFileCallback @ 0x18003F440 (BasepCopyFileCallback.c)
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 *     SetFilePointer @ 0x180052D80 (SetFilePointer.c)
 *     BasepGetSecurityToPrefetchSource @ 0x18006AC38 (BasepGetSecurityToPrefetchSource.c)
 *     BasepCopyCheckNoBuffering @ 0x18006AC78 (BasepCopyCheckNoBuffering.c)
 *     BasepCloudFileCopy @ 0x18006AD30 (BasepCloudFileCopy.c)
 *     BasepProcessNameGrafting @ 0x18006B104 (BasepProcessNameGrafting.c)
 *     GetFileInformationByHandleEx @ 0x18006B1D0 (GetFileInformationByHandleEx.c)
 *     ResetEvent @ 0x18006B3E0 (ResetEvent.c)
 *     SetFileAttributesW @ 0x18007ECC0 (SetFileAttributesW.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     FeatureServicing_40524482_EnableKey @ 0x180098E78 (FeatureServicing_40524482_EnableKey.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800E1D40 (BaseMarkFileForDelete.c)
 *     BasepDisableLocalFileBuffering @ 0x1800E2CB8 (BasepDisableLocalFileBuffering.c)
 *     BasepRemotePrefetchSource @ 0x1800E408C (BasepRemotePrefetchSource.c)
 *     CopyNameGraftNow @ 0x1800E4944 (CopyNameGraftNow.c)
 */

__int64 __fastcall BasepCopyFileExW(
        const WCHAR *a1,
        const WCHAR *a2,
        __int64 *a3,
        __int64 a4,
        int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        HANDLE *a10,
        HANDLE *a11,
        HANDLE TransactionHandle)
{
  HANDLE v13; // r13
  unsigned int v14; // esi
  int v15; // edx
  int v16; // ecx
  int v17; // r8d
  int v18; // r9d
  __int64 result; // rax
  int *v20; // rax
  int v21; // ecx
  int v22; // eax
  unsigned int v23; // r13d
  DWORD v24; // ebx
  int v25; // r15d
  DWORD v26; // r14d
  DWORD v27; // r12d
  int v28; // r15d
  NTSTATUS v29; // ecx
  unsigned int *v30; // r14
  HANDLE v31; // rax
  void *v32; // r14
  char v33; // dl
  NTSTATUS v34; // eax
  unsigned int v35; // ebx
  unsigned int *v36; // rax
  NTSTATUS v37; // eax
  int v38; // ebx
  const WCHAR *v39; // r15
  unsigned int v40; // eax
  int v41; // ebx
  int v42; // r8d
  __int64 v43; // rdx
  unsigned int *v44; // rcx
  unsigned int v45; // r12d
  char v46; // bl
  char v47; // r13
  unsigned int *v48; // r15
  int v49; // r14d
  __int64 v50; // rcx
  __int64 v51; // rax
  int v52; // eax
  bool v53; // sf
  ULONG CreateOptions; // ebx
  unsigned __int64 v55; // rcx
  WCHAR v56; // bx
  HANDLE v57; // rcx
  DWORD v58; // r14d
  DWORD v59; // r15d
  DWORD v60; // ebx
  DWORD v61; // r12d
  __int64 v62; // rdx
  struct _TEB *v63; // rax
  BOOL v64; // eax
  BOOL OverlappedResult; // esi
  DWORD v66; // r8d
  __int128 *p_Buffer; // rdx
  int v68; // ecx
  HANDLE v69; // rax
  ULONG v70; // r14d
  int v71; // ebx
  int v72; // edx
  int v73; // ecx
  int v74; // r8d
  int v75; // r9d
  int *v76; // rax
  unsigned int v77; // edx
  int v78; // eax
  unsigned int v79; // r13d
  ULONG v80; // r14d
  int v81; // eax
  unsigned int *v82; // r15
  unsigned int v83; // ebx
  ULONG v84; // r12d
  int v85; // eax
  int v86; // eax
  int v87; // r15d
  __int64 v88; // rax
  ULONG v89; // ecx
  int v90; // r15d
  NTSTATUS v91; // ecx
  HANDLE EventW; // rax
  void *v93; // r14
  char v94; // dl
  NTSTATUS v95; // eax
  unsigned int v96; // ebx
  unsigned int *Heap; // rax
  int LastStatusValue; // r14d
  int v99; // r13d
  const WCHAR *v100; // r12
  unsigned int v101; // eax
  int v102; // ebx
  int v103; // r8d
  __int64 v104; // rdx
  unsigned int *v105; // rcx
  unsigned int v106; // r12d
  char v107; // bl
  char v108; // r13
  __int64 v109; // rcx
  __int64 v110; // rax
  int v111; // eax
  bool v112; // sf
  ULONG v113; // ebx
  unsigned __int64 v114; // rcx
  WCHAR v115; // bx
  HANDLE v116; // rcx
  ULONG v117; // r15d
  ULONG v118; // ebx
  HANDLE EventA; // r12
  __int64 v120; // rdx
  struct _TEB *v121; // rax
  NTSTATUS v122; // ebx
  NTSTATUS v123; // eax
  int v124; // ebx
  int v125; // ecx
  HANDLE FileW; // rax
  ULONG LastError; // r14d
  int v128; // ebx
  int dwCreationDisposition; // [rsp+20h] [rbp-B88h]
  int dwCreationDispositiona; // [rsp+20h] [rbp-B88h]
  int dwFlagsAndAttributes; // [rsp+28h] [rbp-B80h]
  int dwFlagsAndAttributesa; // [rsp+28h] [rbp-B80h]
  int hTemplateFile; // [rsp+30h] [rbp-B78h]
  int hTemplateFilea; // [rsp+30h] [rbp-B78h]
  int v135; // [rsp+90h] [rbp-B18h]
  int v136; // [rsp+94h] [rbp-B14h]
  NTSTATUS v137; // [rsp+94h] [rbp-B14h]
  unsigned int v138; // [rsp+98h] [rbp-B10h]
  unsigned int v139; // [rsp+9Ch] [rbp-B0Ch]
  HANDLE hObject; // [rsp+A0h] [rbp-B08h] BYREF
  int v141; // [rsp+A8h] [rbp-B00h] BYREF
  HANDLE FileHandle; // [rsp+B0h] [rbp-AF8h] BYREF
  HANDLE SourceHandle; // [rsp+B8h] [rbp-AF0h] BYREF
  int v144; // [rsp+C0h] [rbp-AE8h]
  HANDLE DestinationHandle; // [rsp+C8h] [rbp-AE0h] BYREF
  PVOID v146; // [rsp+D0h] [rbp-AD8h]
  char v147; // [rsp+D8h] [rbp-AD0h]
  char v148; // [rsp+D9h] [rbp-ACFh]
  PVOID P; // [rsp+E0h] [rbp-AC8h]
  _QWORD *v150; // [rsp+E8h] [rbp-AC0h] BYREF
  _QWORD *v151; // [rsp+F0h] [rbp-AB8h] BYREF
  DWORD v152; // [rsp+F8h] [rbp-AB0h]
  char v153; // [rsp+FCh] [rbp-AACh]
  char v154; // [rsp+FDh] [rbp-AABh]
  unsigned int v155; // [rsp+100h] [rbp-AA8h]
  unsigned int v156; // [rsp+104h] [rbp-AA4h]
  int v157; // [rsp+108h] [rbp-AA0h] BYREF
  ULONG v158; // [rsp+10Ch] [rbp-A9Ch]
  int v159; // [rsp+110h] [rbp-A98h]
  int v160; // [rsp+114h] [rbp-A94h] BYREF
  int v161; // [rsp+118h] [rbp-A90h]
  int v162; // [rsp+11Ch] [rbp-A8Ch]
  LPCWSTR lpFileName; // [rsp+120h] [rbp-A88h]
  _IO_STATUS_BLOCK v164; // [rsp+128h] [rbp-A80h] BYREF
  DWORD BytesReturned; // [rsp+138h] [rbp-A70h] BYREF
  int v166; // [rsp+13Ch] [rbp-A6Ch] BYREF
  DWORD v167; // [rsp+140h] [rbp-A68h] BYREF
  int v168; // [rsp+144h] [rbp-A64h]
  DWORD NumberOfBytesTransferred; // [rsp+148h] [rbp-A60h] BYREF
  void *lpBuffer; // [rsp+150h] [rbp-A58h]
  int v171; // [rsp+158h] [rbp-A50h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+160h] [rbp-A48h] BYREF
  LPCWSTR v173; // [rsp+170h] [rbp-A38h]
  int v174; // [rsp+178h] [rbp-A30h] BYREF
  int v175; // [rsp+17Ch] [rbp-A2Ch]
  int v176; // [rsp+180h] [rbp-A28h]
  int v177; // [rsp+184h] [rbp-A24h] BYREF
  int v178; // [rsp+188h] [rbp-A20h]
  unsigned int v179; // [rsp+18Ch] [rbp-A1Ch] BYREF
  DWORD v180; // [rsp+190h] [rbp-A18h]
  DWORD v181; // [rsp+194h] [rbp-A14h]
  DWORD v182; // [rsp+198h] [rbp-A10h] BYREF
  __int64 v183; // [rsp+19Ch] [rbp-A0Ch] BYREF
  ULONG v184; // [rsp+1A4h] [rbp-A04h]
  int v185; // [rsp+1A8h] [rbp-A00h]
  int v186; // [rsp+1ACh] [rbp-9FCh] BYREF
  int v187; // [rsp+1B0h] [rbp-9F8h] BYREF
  int v188; // [rsp+1B4h] [rbp-9F4h]
  int SecurityToPrefetchSource; // [rsp+1B8h] [rbp-9F0h]
  unsigned int v190; // [rsp+1BCh] [rbp-9ECh] BYREF
  __int64 v191; // [rsp+1C0h] [rbp-9E8h] BYREF
  int v192; // [rsp+1C8h] [rbp-9E0h]
  DWORD v193; // [rsp+1CCh] [rbp-9DCh]
  unsigned int *j; // [rsp+1D0h] [rbp-9D8h]
  unsigned int *i; // [rsp+1D8h] [rbp-9D0h]
  int v196; // [rsp+1E0h] [rbp-9C8h]
  int v197; // [rsp+1E4h] [rbp-9C4h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+1E8h] [rbp-9C0h] BYREF
  __int64 *v199; // [rsp+1F8h] [rbp-9B0h]
  _WORD v200[4]; // [rsp+200h] [rbp-9A8h] BYREF
  const WCHAR *v201; // [rsp+208h] [rbp-9A0h]
  int v202; // [rsp+210h] [rbp-998h] BYREF
  DWORD v203; // [rsp+214h] [rbp-994h] BYREF
  unsigned int v204; // [rsp+218h] [rbp-990h]
  unsigned int v205; // [rsp+21Ch] [rbp-98Ch]
  int v206; // [rsp+220h] [rbp-988h] BYREF
  unsigned int v207; // [rsp+224h] [rbp-984h]
  int v208[2]; // [rsp+228h] [rbp-980h] BYREF
  HANDLE Handle; // [rsp+230h] [rbp-978h] BYREF
  HANDLE v210; // [rsp+238h] [rbp-970h] BYREF
  int v211[2]; // [rsp+240h] [rbp-968h] BYREF
  HANDLE v212; // [rsp+248h] [rbp-960h] BYREF
  HANDLE v213; // [rsp+250h] [rbp-958h] BYREF
  LARGE_INTEGER DestOffset; // [rsp+258h] [rbp-950h] BYREF
  LARGE_INTEGER SourceOffset; // [rsp+260h] [rbp-948h] BYREF
  DWORD v216; // [rsp+268h] [rbp-940h] BYREF
  unsigned int v217; // [rsp+26Ch] [rbp-93Ch]
  char FsInformation[4]; // [rsp+270h] [rbp-938h] BYREF
  int v219; // [rsp+274h] [rbp-934h]
  char v220[4]; // [rsp+278h] [rbp-930h] BYREF
  int v221; // [rsp+27Ch] [rbp-92Ch]
  HANDLE *v222; // [rsp+280h] [rbp-928h]
  HANDLE *v223; // [rsp+288h] [rbp-920h]
  __int64 v224; // [rsp+290h] [rbp-918h]
  __int64 v225; // [rsp+298h] [rbp-910h]
  struct _OVERLAPPED Overlapped; // [rsp+2A0h] [rbp-908h] BYREF
  _QWORD EaBuffer[2]; // [rsp+2C0h] [rbp-8E8h] BYREF
  int v228; // [rsp+2D0h] [rbp-8D8h]
  int v229; // [rsp+2D4h] [rbp-8D4h]
  struct _OVERLAPPED hEvent; // [rsp+2D8h] [rbp-8D0h] BYREF
  struct _OVERLAPPED v231; // [rsp+2F8h] [rbp-8B0h] BYREF
  _OBJECT_ATTRIBUTES v232; // [rsp+318h] [rbp-890h] BYREF
  __int64 v233; // [rsp+348h] [rbp-860h]
  __int64 Information_low; // [rsp+350h] [rbp-858h] BYREF
  __int64 v235; // [rsp+358h] [rbp-850h]
  __int64 v236; // [rsp+360h] [rbp-848h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+368h] [rbp-840h] BYREF
  _QWORD v238[6]; // [rsp+3A0h] [rbp-808h] BYREF
  int v239; // [rsp+3D0h] [rbp-7D8h]
  int *v240; // [rsp+410h] [rbp-798h]
  __int64 v241; // [rsp+418h] [rbp-790h]
  __int64 v242; // [rsp+420h] [rbp-788h]
  __int64 v243; // [rsp+428h] [rbp-780h]
  __int64 v244; // [rsp+430h] [rbp-778h]
  __int64 v245; // [rsp+438h] [rbp-770h]
  _QWORD v246[6]; // [rsp+440h] [rbp-768h] BYREF
  int v247; // [rsp+470h] [rbp-738h]
  int *v248; // [rsp+4B0h] [rbp-6F8h]
  __int64 v249; // [rsp+4B8h] [rbp-6F0h]
  __int64 v250; // [rsp+4C0h] [rbp-6E8h]
  __int64 v251; // [rsp+4C8h] [rbp-6E0h]
  __int64 v252; // [rsp+4D0h] [rbp-6D8h]
  __int64 v253; // [rsp+4D8h] [rbp-6D0h]
  __int128 Buffer; // [rsp+4E0h] [rbp-6C8h] BYREF
  __int128 v255; // [rsp+4F0h] [rbp-6B8h]
  __int128 v256; // [rsp+500h] [rbp-6A8h]
  __int64 v257; // [rsp+510h] [rbp-698h]
  __int128 v258; // [rsp+518h] [rbp-690h] BYREF
  __int128 v259; // [rsp+528h] [rbp-680h]
  __int128 v260; // [rsp+538h] [rbp-670h]
  __int64 v261; // [rsp+548h] [rbp-660h]
  char FileInformation[8]; // [rsp+550h] [rbp-658h] BYREF
  DWORD nNumberOfBytesToRead[2]; // [rsp+558h] [rbp-650h] BYREF
  char v264[8]; // [rsp+568h] [rbp-640h] BYREF
  ULONG Length[2]; // [rsp+570h] [rbp-638h] BYREF
  __int128 v266; // [rsp+580h] [rbp-628h] BYREF
  __int64 v267; // [rsp+590h] [rbp-618h]
  int v268; // [rsp+5A0h] [rbp-608h]
  __int128 v269; // [rsp+5A8h] [rbp-600h] BYREF
  __int64 v270; // [rsp+5B8h] [rbp-5F0h]
  ULONG v271; // [rsp+5C8h] [rbp-5E0h]
  _BYTE v272[20]; // [rsp+5D0h] [rbp-5D8h] BYREF
  DWORD Size; // [rsp+5E4h] [rbp-5C4h]
  _BYTE Size_4[20]; // [rsp+5E8h] [rbp-5C0h] BYREF
  ULONG v275; // [rsp+5FCh] [rbp-5ACh]
  __int128 InBuffer; // [rsp+600h] [rbp-5A8h] BYREF
  __int128 v277; // [rsp+610h] [rbp-598h] BYREF
  _BYTE v278[4]; // [rsp+620h] [rbp-588h] BYREF
  int v279; // [rsp+624h] [rbp-584h]
  _BYTE v280[4]; // [rsp+6A0h] [rbp-508h] BYREF
  int v281; // [rsp+6A4h] [rbp-504h]
  _DWORD v282[136]; // [rsp+720h] [rbp-488h] BYREF
  _DWORD v283[136]; // [rsp+940h] [rbp-268h] BYREF

  v199 = a3;
  v173 = a2;
  lpFileName = a1;
  v222 = a10;
  v225 = (__int64)a10;
  v223 = a11;
  v224 = (__int64)a11;
  v13 = TransactionHandle;
  if ( EnableFeatureServicing_40524482 == 1
    || EnableFeatureServicing_40524482 && (unsigned __int8)FeatureServicing_40524482_EnableKey() )
  {
    SourceHandle = (HANDLE)-1LL;
    DestinationHandle = (HANDLE)-1LL;
    v166 = 0;
    v14 = 0;
    v139 = 0;
    v186 = 0;
    v187 = 0;
    v141 = 0;
    v146 = 0LL;
    v206 = 0;
    memset_0(v246, 0, 0xA0uLL);
    v150 = 0LL;
    v258 = 0LL;
    v259 = 0LL;
    v260 = 0LL;
    v261 = 0LL;
    v191 = 0xFFFFFFFFLL;
    *(_QWORD *)v211 = 0LL;
    HIDWORD(v183) = 1;
    v229 = 0;
    if ( (a8 & 0xE11B0770) != 0 || (a9 & 0xFEC4780F) != 0 || (a8 & 0x4002) == 0x4002 )
      goto LABEL_447;
    LODWORD(a8) = a9 | a8;
    if ( RtlGetCurrentTransaction() )
      goto LABEL_8;
    result = BasepCloudFileCopy(v73, v72, v74, v75);
    if ( !(_DWORD)result )
      return result;
    EaBuffer[1] = 0LL;
    v228 = 0;
    EaBuffer[0] = 1LL;
    if ( v199 || a5 || a6 )
    {
      v76 = &v206;
      if ( a5 )
        v76 = a5;
      v248 = v76;
      v249 = a4;
      v250 = a6;
      v251 = a7;
      if ( v199 )
      {
        v252 = *v199;
        v253 = v199[1];
      }
      v150 = v246;
    }
    RtlSetCurrentTransaction(v13);
    v247 = 1;
    v77 = a8;
    if ( (a8 & 0x1000) == 0 )
    {
      v78 = BasepCopyCheckNoBuffering();
      v77 = a8;
      if ( v78 )
      {
        v77 = a8 | 0x1000;
        LODWORD(a8) = a8 | 0x1000;
      }
    }
    if ( (v77 & 2) != 0 )
    {
      v77 &= 0xFFFEEFFF;
      LODWORD(a8) = v77;
    }
    v171 = v77 & 0x180;
    v168 = v171 != 0 ? 0x4000 : 0;
    v79 = ((v77 & 0xFC | 0xFFFFFFF8) << 28) | ((v77 & 0x2020) != 0 ? 0x1000000 : 0);
    v205 = v79;
    v80 = (v171 == 0 ? 0x40 : 0) | (v77 >> 9) & 8 | v168 | 0x10200004;
    v144 = v80;
    v185 = 0;
    v81 = 5;
    v188 = 5;
    if ( (v77 & 0x20000) != 0 )
      v81 = 7;
    v188 = v81;
    v82 = (unsigned int *)v146;
LABEL_249:
    v158 = v81;
    v83 = v79;
    v156 = v79;
    v84 = v81;
    v184 = v81;
    v85 = RtlDosPathNameToNtPathName_U_WithStatus(lpFileName, &NtFileName, 0LL, 0LL);
    if ( v85 < 0 )
    {
      if ( v85 == -1073741801 || v85 == -1073741670 )
        BaseSetLastNTError(v85);
      else
        RtlSetLastWin32Error(3u);
      goto LABEL_439;
    }
    v232.Length = 48;
    v232.RootDirectory = 0LL;
    v232.Attributes = 64;
    v232.ObjectName = &NtFileName;
    *(_OWORD *)&v232.SecurityDescriptor = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        v86 = NtCreateFile(&SourceHandle, v83 | 0x100080, &v232, &v164, 0LL, 0, v84, 1u, v80, EaBuffer, 0x18u);
        v87 = v86;
        if ( v86 < 0 )
          break;
        if ( v185 )
          goto LABEL_289;
        v247 = 6;
        v185 = 1;
        v90 = BasepProcessNameGrafting((int)SourceHandle, (int)&v186, (int)&v187, (int)&v141, v211, (__int64)&v191, a8);
        if ( v90 < 0 )
        {
          CloseHandle(SourceHandle);
          SourceHandle = (HANDLE)-1LL;
          v91 = v90;
          goto LABEL_281;
        }
        if ( v186 )
        {
          EventW = CreateEventW(0LL, 0, 0, 0LL);
          v93 = EventW;
          if ( EventW )
          {
            v135 = CopyNameGraftNow(
                     SourceHandle,
                     lpFileName,
                     v173,
                     dwCreationDispositiona,
                     dwFlagsAndAttributesa,
                     hTemplateFilea,
                     (__int64)&a8,
                     EventW);
            CloseHandle(v93);
            CloseHandle(SourceHandle);
            SourceHandle = (HANDLE)-1LL;
            v14 = v135 != 0;
            v139 = v14;
          }
          else
          {
            CloseHandle(SourceHandle);
            SourceHandle = (HANDLE)-1LL;
          }
          goto LABEL_282;
        }
        if ( v187 )
        {
LABEL_289:
          SecurityToPrefetchSource = BasepGetSecurityToPrefetchSource(v83, (unsigned int)a8);
          if ( (v94 & 2) == 0 && (v80 & 8) == 0 )
          {
            v95 = NtQueryVolumeInformationFile(SourceHandle, &v164, v220, 8u, FileFsDeviceInformation);
            if ( v95 < 0 )
            {
LABEL_292:
              v91 = v95;
              goto LABEL_281;
            }
            if ( (v221 & 0x10) != 0 && (v221 & 0x1000) == 0 )
            {
              BasepDisableLocalFileBuffering(SourceHandle);
              BasepRemotePrefetchSource(SourceHandle);
            }
          }
          v95 = NtQueryInformationFile(SourceHandle, &v164, v264, 0x18u, FileStandardInformation);
          if ( v95 < 0 )
            goto LABEL_292;
          v95 = NtQueryInformationFile(SourceHandle, &v164, &v269, 0x28u, FileBasicInformation);
          if ( v95 < 0 )
            goto LABEL_292;
          v158 = v271;
          v246[0] = *(_QWORD *)Length;
          v96 = 4096;
          v162 = 4096;
          while ( 2 )
          {
            Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v96);
            v82 = Heap;
            v146 = Heap;
            if ( !Heap )
            {
              BaseSetLastNTError(-1073741801);
              v14 = v139;
              goto LABEL_439;
            }
            v96 = v162;
            LastStatusValue = NtQueryInformationFile(SourceHandle, &v164, Heap, v162 - 2, FileStreamInformation);
            if ( LastStatusValue < 0 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v146);
              v146 = 0LL;
              v96 = 2 * v162;
              v162 *= 2;
              goto LABEL_304;
            }
            if ( !v164.Information )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v146);
              v146 = 0LL;
              v96 = v162;
LABEL_304:
              v82 = 0LL;
            }
            if ( LastStatusValue != -2147483643 && LastStatusValue != -1073741789 )
            {
              if ( v199 || (a8 & 0x4002) != 0 )
              {
                LOWORD(v258) = (a8 & 2) != 0 ? 31387 : 19139;
                WORD1(v258) = 56;
                *((_QWORD *)&v258 + 1) = v269;
                *(_QWORD *)&v259 = v270;
                *((_QWORD *)&v259 + 1) = *(_QWORD *)Length;
                v260 = *(unsigned __int64 *)Length;
                v103 = 0;
                DWORD1(v258) = 0;
                LODWORD(v261) = 0;
                if ( v82 )
                {
                  v104 = 0LL;
                  v235 = 0LL;
                  v105 = v82;
                  for ( i = v82; ; i = v105 )
                  {
                    v104 += *((_QWORD *)v105 + 1);
                    v235 = v104;
                    DWORD1(v258) = ++v103;
                    if ( !*v105 )
                      break;
                    v105 = (unsigned int *)((char *)v105 + *v105);
                  }
                  v246[0] = v104;
                  *(_QWORD *)&v260 = v104;
                  DWORD1(v258) = v103 - 1;
                }
              }
              v269 = 0LL;
              v271 = 0;
              if ( (a8 & 2) != 0 && ((__int64)v260 < 0x80000 || (v158 & 0x10) != 0) )
              {
                LODWORD(a8) = a8 & 0xFFFFFFFD;
                LOWORD(v258) = 19139;
              }
              v99 = v141;
              v100 = v173;
              v101 = BaseCopyStream(
                       (wchar_t *)lpFileName,
                       &SourceHandle,
                       v156,
                       v173,
                       0LL,
                       0,
                       (PVOID *)Length,
                       (unsigned int *)&a8,
                       &DestinationHandle,
                       &v166,
                       &v203,
                       (__int64 *)&v150,
                       &v258,
                       v141,
                       v211[1],
                       SecurityToPrefetchSource,
                       (_DWORD *)&v191 + 1);
              v14 = v101;
              v139 = v101;
              if ( !v99 )
                goto LABEL_331;
              if ( !v101 )
              {
                if ( GetLastError() != 80 || (a8 & 1) == 0 )
                {
                  v102 = v158 & 1;
                  if ( (v158 & 1) == 0 )
                    BaseMarkFileForDelete(DestinationHandle);
                  if ( DestinationHandle != (HANDLE)-1LL )
                  {
                    CloseHandle(DestinationHandle);
                    DestinationHandle = (HANDLE)-1LL;
                  }
                  if ( v102 )
                  {
                    SetFileAttributesW(v100, 0x80u);
                    DeleteFileW(v100);
                  }
                  if ( SourceHandle != (HANDLE)-1LL )
                  {
                    CloseHandle(SourceHandle);
                    SourceHandle = (HANDLE)-1LL;
                  }
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v146);
                  v82 = 0LL;
                  v146 = 0LL;
                  v80 = v144 & 0xFFDFFFFF;
                  v144 &= ~0x200000u;
                  v141 = 0;
                  v14 = v139;
                  v81 = v188;
                  v79 = v205;
                  goto LABEL_249;
                }
LABEL_331:
                if ( !v14 )
                  goto LABEL_282;
              }
              if ( (a8 & 0x8000) != 0 )
                goto LABEL_376;
              v247 = 1;
              if ( !v82 )
                goto LABEL_376;
              v106 = 0;
              v204 = 0;
              v107 = 0;
              v148 = 0;
              v108 = 0;
              v154 = 0;
              i = v82;
              while ( 2 )
              {
                while ( 1 )
                {
                  LastStatusValue = 0;
                  v247 = 1;
                  if ( v82[1] > 2 && *((_WORD *)v82 + 13) != 58 )
                    break;
                  if ( !*v82 )
                    goto LABEL_375;
                  v82 = (unsigned int *)((char *)v82 + *v82);
                  i = v82;
                }
                v204 = ++v106;
                if ( v14 == 2 )
                {
                  v109 = (__int64)v150;
                  if ( v150 )
                  {
                    if ( v106 >= (unsigned int)v261 )
                    {
                      v109 = (__int64)v150;
                      v110 = *((_QWORD *)&v260 + 1);
                    }
                    else
                    {
                      v110 = *((_QWORD *)v82 + 1);
                    }
                    *(_QWORD *)(v109 + 8) += v110;
                  }
                }
                if ( !v107 )
                {
                  v148 = 1;
                  v111 = NtQueryVolumeInformationFile(
                           DestinationHandle,
                           &v164,
                           v283,
                           0x218u,
                           FileFsAttributeInformation);
                  v112 = v111 < 0;
                  if ( v111 >= 0 )
                  {
                    if ( (v283[0] & 0x40000) != 0 )
                      v111 = NtQueryVolumeInformationFile(SourceHandle, &v164, v283, 0x218u, FileFsAttributeInformation);
                    v112 = v111 < 0;
                    if ( v111 >= 0 )
                    {
                      if ( (v283[0] & 0x40000) != 0 )
                      {
                        v108 = 1;
                        v154 = 1;
                        goto LABEL_350;
                      }
                      v112 = v111 < 0;
                    }
                  }
                  if ( !v112 )
                    v111 = -1073741637;
                  if ( (a8 & 0x13B87F0) != 0 )
                  {
                    v120 = (__int64)v150;
                    if ( v150 )
                    {
                      *((_DWORD *)v150 + 5) = 1;
                      *((_DWORD *)v150 + 6) = RtlNtStatusToDosError(v111);
                      v150[8] = 0LL;
                      v150[4] = SourceHandle;
                      v150[5] = DestinationHandle;
                      v120 = (__int64)v150;
                    }
                    if ( !(unsigned int)BasepCopyFileCallback(8u, v120) )
                    {
                      v121 = NtCurrentTeb();
                      if ( v121 )
                        LastStatusValue = v121->LastStatusValue;
                      else
                        LastStatusValue = -1073741811;
                      v14 = 0;
                      v139 = 0;
                      v82 = i;
                      goto LABEL_367;
                    }
                  }
LABEL_350:
                  LastStatusValue = 0;
                }
                if ( v14 != 1 && (v14 != 2 || (_DWORD)v261 != v106) )
                  goto LABEL_367;
                if ( v14 != 2 )
                {
                  LODWORD(v261) = v106;
                  *((_QWORD *)&v260 + 1) = 0LL;
                }
                NtFileName.Buffer = (PWCH)(v82 + 6);
                NtFileName.Length = *((_WORD *)v82 + 2);
                NtFileName.MaximumLength = NtFileName.Length;
                v232.Length = 48;
                v232.RootDirectory = SourceHandle;
                v232.Attributes = 0;
                v232.ObjectName = &NtFileName;
                *(_OWORD *)&v232.SecurityDescriptor = 0LL;
                v113 = 268435460;
                v144 = 268435460;
                if ( v171 )
                  v113 = 268451844;
                v144 = v113;
                if ( v141 )
                {
                  v113 |= 0x200000u;
                  v144 = v113;
                }
                LastStatusValue = NtCreateFile(&v212, 0x80100000, &v232, &v164, 0LL, 0, 5u, 1u, v113, EaBuffer, 0x18u);
                if ( LastStatusValue == -1073741757 )
                  LastStatusValue = NtCreateFile(&v212, 0x80100000, &v232, &v164, 0LL, 0, 7u, 1u, v113, EaBuffer, 0x18u);
                if ( LastStatusValue < 0 )
                  goto LABEL_368;
                v114 = (unsigned __int64)NtFileName.Length >> 1;
                v115 = NtFileName.Buffer[v114];
                NtFileName.Buffer[v114] = 0;
                v213 = 0LL;
                v190 = a8 & 0xFFFEEFFE;
                v14 = BaseCopyStream(
                        (wchar_t *)lpFileName,
                        &v212,
                        v156,
                        NtFileName.Buffer,
                        DestinationHandle,
                        v166,
                        (PVOID *)v82 + 1,
                        &v190,
                        &v213,
                        0LL,
                        &v203,
                        (__int64 *)&v150,
                        &v258,
                        v141,
                        v211[1],
                        SecurityToPrefetchSource,
                        (_DWORD *)&v191 + 1);
                v139 = v14;
                NtFileName.Buffer[(unsigned __int64)NtFileName.Length >> 1] = v115;
                NtClose(v212);
                v116 = v213;
                if ( v213 )
                {
                  if ( v14 )
                  {
                    LastStatusValue = NtSetInformationFile(v213, &v164, &v269, 0x28u, FileBasicInformation);
                    v116 = v213;
                  }
                  NtClose(v116);
                }
LABEL_367:
                if ( LastStatusValue < 0 )
                {
LABEL_368:
                  v14 = 0;
                  v139 = 0;
                  BaseSetLastNTError(LastStatusValue);
                }
                if ( !v14 )
                {
                  if ( v108 )
                  {
                    if ( (!v150 || !*((_DWORD *)v150 + 26)) && (a8 & 2) == 0 )
                      BaseMarkFileForDelete(DestinationHandle);
LABEL_375:
                    v99 = v141;
LABEL_376:
                    if ( v14 )
                    {
                      if ( (a8 & 0x4002) == 0 )
                        goto LABEL_417;
                      v117 = 0;
                      SourceOffset.QuadPart = 0LL;
                      DestOffset.QuadPart = 0LL;
                      v118 = 56;
                      if ( *(_QWORD *)Length < 0x38uLL )
                        v118 = Length[0];
                      if ( !v118 )
                        goto LABEL_417;
                      EventA = CreateEventA(0LL, 1, 0, 0LL);
                      if ( !EventA )
                      {
                        v14 = 0;
                        v139 = 0;
                        v91 = LastStatusValue;
                        goto LABEL_281;
                      }
                      v247 = 4;
                      if ( !v166 )
                      {
                        v123 = NtCopyFileChunk(
                                 SourceHandle,
                                 DestinationHandle,
                                 0LL,
                                 &v164,
                                 v118,
                                 &SourceOffset,
                                 &DestOffset,
                                 0LL,
                                 0LL,
                                 0);
                        goto LABEL_407;
                      }
                      v14 = 0;
                      v139 = 0;
                      v122 = NtQueryVolumeInformationFile(SourceHandle, &v164, Size_4, 0x18u, FileFsSizeInformation);
                      if ( v122 < 0
                        || (v117 = v275,
                            v122 = NtQueryVolumeInformationFile(
                                     DestinationHandle,
                                     &v164,
                                     Size_4,
                                     0x18u,
                                     FileFsSizeInformation),
                            v122 < 0) )
                      {
                        CloseHandle(EventA);
                        v91 = v122;
LABEL_281:
                        BaseSetLastNTError(v91);
                      }
                      else
                      {
                        if ( v275 > v117 )
                          v117 = v275;
                        v123 = NtCopyFileChunk(
                                 SourceHandle,
                                 DestinationHandle,
                                 0LL,
                                 &v164,
                                 v117,
                                 &SourceOffset,
                                 &DestOffset,
                                 0LL,
                                 0LL,
                                 0);
LABEL_407:
                        v124 = v123;
                        if ( v123 == 259 )
                          v124 = NtWaitForSingleObject(EventA, 0, 0LL);
                        if ( v124 < 0 )
                        {
                          BaseMarkFileForDelete(DestinationHandle);
                          v14 = 0;
                          v139 = 0;
                          BaseSetLastNTError(v124);
                        }
                        else
                        {
                          if ( LODWORD(v164.Information) < 0x38 || LODWORD(v164.Information) < v117 )
                          {
                            Information_low = LODWORD(v164.Information);
                            if ( NtSetInformationFile(
                                   DestinationHandle,
                                   &v164,
                                   &Information_low,
                                   8u,
                                   FileEndOfFileInformation) < 0 )
                              BaseMarkFileForDelete(DestinationHandle);
                          }
                          v14 = 1;
                          v139 = 1;
                        }
                        CloseHandle(EventA);
LABEL_417:
                        if ( v14 )
                        {
                          if ( (_DWORD)v191 != -1 )
                          {
                            memset(&v231, 0, sizeof(v231));
                            v277 = 0LL;
                            v231.hEvent = CreateEventA(0LL, 1, 0, 0LL);
                            if ( v231.hEvent )
                            {
                              if ( !DeviceIoControl(DestinationHandle, 0x900C4u, 0LL, 0, 0LL, 0, &v167, &v231)
                                && GetLastError() == 997 )
                              {
                                GetOverlappedResult(DestinationHandle, &v231, &v167, 1);
                              }
                              ResetEvent(&v231.hEvent);
                              *((_QWORD *)&v277 + 1) = *(_QWORD *)Length;
                              if ( !DeviceIoControl(DestinationHandle, 0x980C8u, &v277, 0x10u, 0LL, 0, &v167, &v231)
                                && GetLastError() == 997 )
                              {
                                GetOverlappedResult(DestinationHandle, &v231, &v167, 1);
                              }
                              CloseHandle(v231.hEvent);
                            }
                          }
                          v247 = 4;
                          if ( NtSetInformationFile(DestinationHandle, &v164, &v269, 0x28u, FileBasicInformation) == -1073741757 )
                          {
                            CloseHandle(DestinationHandle);
                            DestinationHandle = (HANDLE)-1LL;
                            v125 = 128;
                            v144 = 128;
                            if ( v99 )
                              v125 = 2097280;
                            v144 = v125;
                            FileW = CreateFileW(v173, 0x100u, 0, 0LL, 3u, v125 | (unsigned int)v168, 0LL);
                            DestinationHandle = FileW;
                            if ( FileW != (HANDLE)-1LL )
                              NtSetInformationFile(FileW, &v164, &v269, 0x28u, FileBasicInformation);
                          }
                          memset_0(v280, 0, 0x74uLL);
                          LastError = GetLastError();
                          if ( GetFileInformationByHandleEx(DestinationHandle, FileRemoteProtocolInfo, v280, 0x74u) )
                          {
                            if ( v281 == 3014656 )
                            {
                              v128 = NtFsControlFile(
                                       DestinationHandle,
                                       0LL,
                                       0LL,
                                       0LL,
                                       &v164,
                                       0x400007Fu,
                                       0LL,
                                       0,
                                       0LL,
                                       0);
                              if ( v128 < 0 )
                              {
                                BaseMarkFileForDelete(DestinationHandle);
                                v14 = 0;
                                v139 = 0;
                                BaseSetLastNTError(v128);
                              }
                            }
                          }
                          if ( v14 )
                            RtlSetLastWin32Error(LastError);
                        }
                      }
                    }
LABEL_282:
                    v82 = (unsigned int *)v146;
LABEL_439:
                    if ( !v14 && v150 && GetLastError() != 1235 && GetLastError() != 3050 )
                    {
                      *((_DWORD *)v150 + 23) = GetLastError();
                      BasepCopyFileCallback(6u, (__int64)v150);
                    }
                    *v222 = SourceHandle;
                    *v223 = DestinationHandle;
                    RtlSetCurrentTransaction(0LL);
                    if ( v82 )
                    {
                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v146);
                      return v139;
                    }
                    return v14;
                  }
                  LastStatusValue = 0;
                  v14 = 1;
                  v139 = 1;
                }
                if ( !*v82 )
                  goto LABEL_375;
                v82 = (unsigned int *)((char *)v82 + *v82);
                i = v82;
                v107 = v148;
                continue;
              }
            }
            continue;
          }
        }
        v80 &= ~0x200000u;
        v144 = v80;
        CloseHandle(SourceHandle);
        SourceHandle = (HANDLE)-1LL;
      }
      BaseSetLastNTError(v86);
      if ( v87 == -1073741638 )
      {
        v88 = -1LL;
        do
          ++v88;
        while ( lpFileName[v88] );
        if ( (int)v88 <= 1 || (v89 = 3, lpFileName[(int)v88 - 1] != 92) )
          v89 = 5;
        RtlSetLastWin32Error(v89);
      }
      SourceHandle = (HANDLE)-1LL;
      if ( (GetLastError() == 1314 || GetLastError() == 5) && (v83 & 0x1000000) != 0 )
        break;
      if ( (GetLastError() == 5 || GetLastError() == 32) && (v83 & 0x40000000) != 0 )
      {
        v83 &= ~0x40000000u;
        v156 = v83;
        if ( (v79 & 0x1000000) != 0 )
        {
          v83 |= 0x1000000u;
LABEL_272:
          v156 = v83;
        }
      }
      else if ( (v84 & 2) != 0 )
      {
        if ( (v80 & 0x200000) == 0 )
          goto LABEL_282;
        v80 &= ~0x200000u;
        v144 = v80;
        v83 = v79;
        v156 = v79;
        v84 = v158;
        v184 = v158;
      }
      else
      {
        v84 |= 2u;
        v184 = v84;
        v83 = v79;
        v156 = v79;
        v80 &= ~8u;
        v144 = v80;
        LODWORD(a8) = a8 & 0xFFFFEFFF;
      }
    }
    v83 &= ~0x1000000u;
    goto LABEL_272;
  }
  hObject = (HANDLE)-1LL;
  FileHandle = (HANDLE)-1LL;
  v160 = 0;
  v14 = 0;
  v138 = 0;
  v197 = 0;
  v174 = 0;
  v157 = 0;
  P = 0LL;
  v202 = 0;
  memset_0(v238, 0, 0xA0uLL);
  v151 = 0LL;
  Buffer = 0LL;
  v255 = 0LL;
  v256 = 0LL;
  v257 = 0LL;
  v177 = 0;
  LODWORD(v183) = -1;
  *(_QWORD *)v208 = 0LL;
  lpBuffer = 0LL;
  v192 = 1;
  if ( (a8 & 0xE11B0770) != 0 || (a9 & 0xFEC4780F) != 0 || (a8 & 0x4002) == 0x4002 )
  {
LABEL_447:
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  LODWORD(a8) = a9 | a8;
  if ( RtlGetCurrentTransaction() )
  {
LABEL_8:
    RtlSetLastWin32Error(0x1A45u);
    return 0LL;
  }
  result = BasepCloudFileCopy(v16, v15, v17, v18);
  if ( !(_DWORD)result )
    return result;
  if ( v199 || a5 || a6 )
  {
    v20 = &v202;
    if ( a5 )
      v20 = a5;
    v240 = v20;
    v241 = a4;
    v242 = a6;
    v243 = a7;
    if ( v199 )
    {
      v244 = *v199;
      v245 = v199[1];
    }
    v151 = v238;
  }
  RtlSetCurrentTransaction(v13);
  v239 = 1;
  v21 = a8;
  if ( (a8 & 0x1000) == 0 )
  {
    v22 = BasepCopyCheckNoBuffering();
    v21 = a8;
    if ( v22 )
    {
      v21 = a8 | 0x1000;
      LODWORD(a8) = a8 | 0x1000;
    }
  }
  if ( (v21 & 2) != 0 )
  {
    v21 &= 0xFFFEEFFF;
    LODWORD(a8) = v21;
    dword_1802B6EC0 = 0;
  }
  v168 = v21 & 0x180;
  v171 = v168 != 0 ? 0x2000000 : 0;
  v23 = ((v21 & 0xFC | 0xFFFFFFF8) << 28) | ((v21 & 0x2020) != 0 ? 0x1000000 : 0);
  v207 = v23;
  v24 = ((v21 & 0x1000) << 17) | dword_1802B6EC0 | v171 | 0x8200000;
  v152 = v24;
  v196 = 0;
  v176 = 5;
  v25 = 5;
  if ( (v21 & 0x20000) != 0 )
    v25 = 7;
  v176 = v25;
  while ( 2 )
  {
    v141 = v25;
    v26 = v23;
    v155 = v23;
    v27 = v25;
    v193 = v25;
    while ( 1 )
    {
      while ( 1 )
      {
        hObject = CreateFileW(lpFileName, v26, v27, 0LL, 3u, v24, 0LL);
        if ( hObject != (HANDLE)-1LL )
          break;
        if ( (GetLastError() == 1314 || GetLastError() == 5) && (v26 & 0x1000000) != 0 )
        {
          v26 &= ~0x1000000u;
          goto LABEL_37;
        }
        if ( (GetLastError() == 5 || GetLastError() == 32) && (v26 & 0x40000000) != 0 )
        {
          v26 &= ~0x40000000u;
          v155 = v26;
          if ( (v23 & 0x1000000) != 0 )
          {
            v26 |= 0x1000000u;
LABEL_37:
            v155 = v26;
          }
        }
        else
        {
          if ( (v27 & 2) != 0 )
          {
            if ( (v24 & 0x200000) == 0 )
              goto LABEL_48;
            v24 &= ~0x200000u;
            v152 = v24;
            v155 = v23;
            v27 = v25;
            v193 = v25;
          }
          else
          {
            v27 |= 2u;
            v193 = v27;
            v155 = v23;
            v24 &= ~0x20000000u;
            v152 = v24;
            LODWORD(a8) = a8 & 0xFFFFEFFF;
          }
          v26 = v23;
        }
      }
      if ( !v196 )
      {
        v239 = 6;
        v196 = 1;
        v28 = BasepProcessNameGrafting((int)hObject, (int)&v197, (int)&v174, (int)&v157, v208, (__int64)&v183, a8);
        if ( v28 < 0 )
        {
          CloseHandle(hObject);
          hObject = (HANDLE)-1LL;
          v29 = v28;
LABEL_47:
          BaseSetLastNTError(v29);
          goto LABEL_48;
        }
        if ( v197 )
        {
          v31 = CreateEventW(0LL, 0, 0, 0LL);
          v32 = v31;
          if ( v31 )
          {
            v136 = CopyNameGraftNow(
                     hObject,
                     lpFileName,
                     v173,
                     dwCreationDisposition,
                     dwFlagsAndAttributes,
                     hTemplateFile,
                     (__int64)&a8,
                     v31);
            CloseHandle(v32);
            CloseHandle(hObject);
            hObject = (HANDLE)-1LL;
            v14 = v136 != 0;
            v138 = v14;
          }
          else
          {
            CloseHandle(hObject);
            hObject = (HANDLE)-1LL;
          }
          goto LABEL_48;
        }
        if ( !v174 )
        {
          v24 &= ~0x200000u;
          v152 = v24;
          CloseHandle(hObject);
          hObject = (HANDLE)-1LL;
          goto LABEL_55;
        }
      }
      v178 = BasepGetSecurityToPrefetchSource(v26, (unsigned int)a8);
      if ( (v33 & 2) != 0 || (v24 & 0x20000000) != 0 )
        goto LABEL_65;
      v34 = NtQueryVolumeInformationFile(hObject, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
      if ( v34 < 0 )
        goto LABEL_59;
      if ( (v219 & 0x10) != 0 && (v219 & 0x1000) == 0 )
        break;
      if ( (v24 & 0x40000000) == 0 )
        goto LABEL_65;
      CloseHandle(hObject);
      hObject = (HANDLE)-1LL;
      v24 &= ~0x40000000u;
      v152 = v24;
      dword_1802B6EC0 = 0;
LABEL_55:
      v25 = v141;
    }
    if ( (v24 & 0x40000000) == 0 )
    {
      CloseHandle(hObject);
      hObject = (HANDLE)-1LL;
      v24 |= 0x40000000u;
      v152 = v24;
      dword_1802B6EC0 = 0x40000000;
      goto LABEL_55;
    }
    BasepDisableLocalFileBuffering(hObject);
    BasepRemotePrefetchSource(hObject);
LABEL_65:
    v34 = NtQueryInformationFile(hObject, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
    if ( v34 < 0 || (v34 = NtQueryInformationFile(hObject, &IoStatusBlock, &v266, 0x28u, FileBasicInformation), v34 < 0) )
    {
LABEL_59:
      v29 = v34;
      goto LABEL_47;
    }
    v175 = v268;
    v238[0] = *(_QWORD *)nNumberOfBytesToRead;
    v35 = 4096;
    v159 = 4096;
    do
    {
      v36 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v35);
      v30 = v36;
      P = v36;
      if ( !v36 )
      {
        BaseSetLastNTError(-1073741801);
LABEL_218:
        v14 = v138;
        goto LABEL_219;
      }
      v35 = v159;
      v37 = NtQueryInformationFile(hObject, &IoStatusBlock, v36, v159 - 2, FileStreamInformation);
      v137 = v37;
      if ( v37 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v35 = 2 * v159;
        v159 *= 2;
LABEL_75:
        v37 = v137;
        v30 = 0LL;
        continue;
      }
      if ( !IoStatusBlock.Information )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v35 = v159;
        goto LABEL_75;
      }
    }
    while ( v37 == -2147483643 || v37 == -1073741789 );
    if ( v199 || (a8 & 0x4002) != 0 )
    {
      LOWORD(Buffer) = (a8 & 2) != 0 ? 31387 : 19139;
      WORD1(Buffer) = 56;
      *((_QWORD *)&Buffer + 1) = v266;
      *(_QWORD *)&v255 = v267;
      *((_QWORD *)&v255 + 1) = *(_QWORD *)nNumberOfBytesToRead;
      v256 = *(unsigned __int64 *)nNumberOfBytesToRead;
      v42 = 0;
      DWORD1(Buffer) = 0;
      LODWORD(v257) = 0;
      if ( v30 )
      {
        v43 = 0LL;
        v233 = 0LL;
        v44 = v30;
        for ( j = v30; ; j = v44 )
        {
          v43 += *((_QWORD *)v44 + 1);
          v233 = v43;
          DWORD1(Buffer) = ++v42;
          if ( !*v44 )
            break;
          v44 = (unsigned int *)((char *)v44 + *v44);
        }
        v238[0] = v43;
        *(_QWORD *)&v256 = v43;
        DWORD1(Buffer) = v42 - 1;
      }
    }
    v266 = 0LL;
    v268 = 0;
    if ( (a8 & 2) != 0 && ((__int64)v256 < 0x80000 || (v175 & 0x10) != 0) )
    {
      LODWORD(a8) = a8 & 0xFFFFFFFD;
      LOWORD(Buffer) = 19139;
    }
    v38 = v157;
    v39 = v173;
    v40 = BaseCopyStream(
            (wchar_t *)lpFileName,
            &hObject,
            v155,
            v173,
            0LL,
            0,
            (PVOID *)nNumberOfBytesToRead,
            (unsigned int *)&a8,
            &FileHandle,
            &v160,
            &v216,
            (__int64 *)&v151,
            &Buffer,
            v157,
            v208[1],
            v178,
            &v177);
    v14 = v40;
    v138 = v40;
    if ( !v38 )
      goto LABEL_102;
    if ( !v40 )
    {
      if ( GetLastError() != 80 || (a8 & 1) == 0 )
      {
        v41 = v175 & 1;
        if ( (v175 & 1) == 0 )
          BaseMarkFileForDelete(FileHandle);
        if ( FileHandle != (HANDLE)-1LL )
        {
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
        }
        if ( v41 )
        {
          SetFileAttributesW(v39, 0x80u);
          DeleteFileW(v39);
        }
        if ( hObject != (HANDLE)-1LL )
        {
          CloseHandle(hObject);
          hObject = (HANDLE)-1LL;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v24 = v152 & 0xFFDFFFFF;
        v152 &= ~0x200000u;
        v157 = 0;
        v14 = v138;
        v25 = v176;
        v23 = v207;
        continue;
      }
LABEL_102:
      if ( !v14 )
        goto LABEL_48;
    }
    break;
  }
  if ( (a8 & 0x8000) != 0 )
    goto LABEL_146;
  v239 = 1;
  if ( !v30 )
    goto LABEL_146;
  v45 = 0;
  v217 = 0;
  v46 = 0;
  v147 = 0;
  v47 = 0;
  v153 = 0;
  v48 = v30;
  j = v30;
  while ( 2 )
  {
    while ( 1 )
    {
      v49 = 0;
      v239 = 1;
      if ( v48[1] > 2 && *((_WORD *)v48 + 13) != 58 )
        break;
      if ( !*v48 )
        goto LABEL_146;
      v48 = (unsigned int *)((char *)v48 + *v48);
      j = v48;
    }
    v217 = ++v45;
    if ( v14 == 2 )
    {
      v50 = (__int64)v151;
      if ( v151 )
      {
        if ( v45 >= (unsigned int)v257 )
        {
          v50 = (__int64)v151;
          v51 = *((_QWORD *)&v256 + 1);
        }
        else
        {
          v51 = *((_QWORD *)v48 + 1);
        }
        *(_QWORD *)(v50 + 8) += v51;
      }
    }
    if ( !v46 )
    {
      v147 = 1;
      v52 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v282, 0x218u, FileFsAttributeInformation);
      v53 = v52 < 0;
      if ( v52 >= 0 )
      {
        if ( (v282[0] & 0x40000) != 0 )
          v52 = NtQueryVolumeInformationFile(hObject, &IoStatusBlock, v282, 0x218u, FileFsAttributeInformation);
        v53 = v52 < 0;
        if ( v52 >= 0 )
        {
          if ( (v282[0] & 0x40000) != 0 )
          {
            v47 = 1;
            v153 = 1;
            goto LABEL_121;
          }
          v53 = v52 < 0;
        }
      }
      if ( !v53 )
        v52 = -1073741637;
      if ( (a8 & 0x13B87F0) != 0 )
      {
        v62 = (__int64)v151;
        if ( v151 )
        {
          *((_DWORD *)v151 + 5) = 1;
          *((_DWORD *)v151 + 6) = RtlNtStatusToDosError(v52);
          v151[8] = 0LL;
          v151[4] = hObject;
          v151[5] = FileHandle;
          v62 = (__int64)v151;
        }
        if ( !(unsigned int)BasepCopyFileCallback(8u, v62) )
        {
          v63 = NtCurrentTeb();
          if ( v63 )
            v49 = v63->LastStatusValue;
          else
            v49 = -1073741811;
          v14 = 0;
          v138 = 0;
          v48 = j;
          goto LABEL_138;
        }
      }
LABEL_121:
      v49 = 0;
    }
    if ( v14 != 1 && (v14 != 2 || (_DWORD)v257 != v45) )
      goto LABEL_138;
    if ( v14 != 2 )
    {
      LODWORD(v257) = v45;
      *((_QWORD *)&v256 + 1) = 0LL;
    }
    v201 = (const WCHAR *)(v48 + 6);
    v200[0] = *((_WORD *)v48 + 2);
    v200[1] = v200[0];
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = hObject;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v200;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    CreateOptions = 36;
    v161 = 36;
    if ( v168 )
      CreateOptions = 16420;
    v161 = CreateOptions;
    if ( v157 )
    {
      CreateOptions |= 0x200000u;
      v161 = CreateOptions;
    }
    v49 = NtCreateFile(&Handle, 0x80100000, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 5u, 1u, CreateOptions, 0LL, 0);
    if ( v49 == -1073741757 )
      v49 = NtCreateFile(&Handle, 0x80100000, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 7u, 1u, CreateOptions, 0LL, 0);
    if ( v49 < 0 )
      goto LABEL_139;
    v55 = (unsigned __int64)v200[0] >> 1;
    v56 = v201[v55];
    v201[v55] = 0;
    v210 = 0LL;
    v179 = a8 & 0xFFFEEFFE;
    v14 = BaseCopyStream(
            (wchar_t *)lpFileName,
            &Handle,
            v155,
            v201,
            FileHandle,
            v160,
            (PVOID *)v48 + 1,
            &v179,
            &v210,
            0LL,
            &v216,
            (__int64 *)&v151,
            &Buffer,
            v157,
            v208[1],
            v178,
            &v177);
    v138 = v14;
    v201[(unsigned __int64)v200[0] >> 1] = v56;
    NtClose(Handle);
    v57 = v210;
    if ( v210 )
    {
      if ( v14 )
      {
        v49 = NtSetInformationFile(v210, &IoStatusBlock, &v266, 0x28u, FileBasicInformation);
        v57 = v210;
      }
      NtClose(v57);
    }
LABEL_138:
    if ( v49 < 0 )
    {
LABEL_139:
      v14 = 0;
      v138 = 0;
      BaseSetLastNTError(v49);
    }
    if ( v14 )
    {
LABEL_170:
      if ( !*v48 )
        goto LABEL_146;
      v48 = (unsigned int *)((char *)v48 + *v48);
      j = v48;
      v46 = v147;
      continue;
    }
    break;
  }
  if ( !v47 )
  {
    v14 = 1;
    v138 = 1;
    goto LABEL_170;
  }
  if ( (!v151 || !*((_DWORD *)v151 + 26)) && (a8 & 2) == 0 )
    BaseMarkFileForDelete(FileHandle);
LABEL_146:
  if ( !v14 )
    goto LABEL_48;
  if ( (a8 & 0x4002) == 0 )
    goto LABEL_196;
  v58 = 0;
  NumberOfBytesTransferred = 0;
  v59 = 0;
  v181 = 0;
  v182 = 0;
  v60 = 0;
  v180 = 0;
  memset(&Overlapped, 0, sizeof(Overlapped));
  SetFilePointer(hObject, 0, 0LL, 0);
  SetFilePointer(FileHandle, 0, 0LL, 0);
  v61 = 56;
  if ( *(_QWORD *)nNumberOfBytesToRead < 0x38uLL )
    v61 = nNumberOfBytesToRead[0];
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !v61 )
    goto LABEL_188;
  v239 = 3;
  if ( !v160 )
  {
    v64 = ReadFile(hObject, &Buffer, v61, 0LL, &Overlapped);
    goto LABEL_176;
  }
  v14 = 0;
  v138 = 0;
  v34 = NtQueryVolumeInformationFile(hObject, &IoStatusBlock, v272, 0x18u, FileFsSizeInformation);
  if ( v34 < 0 )
    goto LABEL_59;
  v60 = Size;
  v180 = Size;
  v34 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v272, 0x18u, FileFsSizeInformation);
  if ( v34 < 0 )
    goto LABEL_59;
  if ( Size > v60 )
    v60 = Size;
  v180 = v60;
  lpBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v60);
  if ( !lpBuffer )
  {
    BaseSetLastNTError(-1073741801);
    v30 = (unsigned int *)P;
    goto LABEL_218;
  }
  memset_0(lpBuffer, 0, v60);
  v64 = ReadFile(hObject, lpBuffer, v60, 0LL, &Overlapped);
  v58 = NumberOfBytesTransferred;
LABEL_176:
  OverlappedResult = v64;
  if ( v64 || GetLastError() == 997 )
  {
    BaseSetLastNTError(0);
    OverlappedResult = GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesTransferred, 1);
    v58 = NumberOfBytesTransferred;
  }
  if ( OverlappedResult && v58 >= v61 )
  {
    v239 = 4;
    if ( v160 )
    {
      v59 = v60;
      v181 = v60;
      v66 = v60;
      p_Buffer = (__int128 *)lpBuffer;
    }
    else
    {
      v59 = v58;
      v181 = v58;
      v66 = v58;
      p_Buffer = &Buffer;
    }
    v138 = WriteFile(FileHandle, p_Buffer, v66, 0LL, &Overlapped);
    v14 = v138;
    if ( v138 || GetLastError() == 997 )
    {
      BaseSetLastNTError(0);
      v14 = GetOverlappedResult(0LL, &Overlapped, &v182, 1);
      v138 = v14;
    }
  }
  else
  {
    BaseMarkFileForDelete(FileHandle);
    v14 = 0;
    v138 = 0;
  }
LABEL_188:
  if ( !v14
    || v59 != v182
    || (v58 < 0x38 || v58 < v60)
    && (v236 = v58, NtSetInformationFile(FileHandle, &IoStatusBlock, &v236, 8u, FileEndOfFileInformation) < 0) )
  {
    BaseMarkFileForDelete(FileHandle);
    v138 = 0;
    v14 = 0;
  }
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
LABEL_196:
  if ( v14 )
  {
    if ( (_DWORD)v183 != -1 )
    {
      memset(&hEvent, 0, sizeof(hEvent));
      InBuffer = 0LL;
      hEvent.hEvent = CreateEventA(0LL, 1, 0, 0LL);
      if ( hEvent.hEvent )
      {
        if ( !DeviceIoControl(FileHandle, 0x900C4u, 0LL, 0, 0LL, 0, &BytesReturned, &hEvent) && GetLastError() == 997 )
          GetOverlappedResult(FileHandle, &hEvent, &BytesReturned, 1);
        ResetEvent(&hEvent.hEvent);
        *((_QWORD *)&InBuffer + 1) = *(_QWORD *)nNumberOfBytesToRead;
        if ( !DeviceIoControl(FileHandle, 0x980C8u, &InBuffer, 0x10u, 0LL, 0, &BytesReturned, &hEvent)
          && GetLastError() == 997 )
        {
          GetOverlappedResult(FileHandle, &hEvent, &BytesReturned, 1);
        }
        CloseHandle(hEvent.hEvent);
      }
    }
    v239 = 4;
    if ( NtSetInformationFile(FileHandle, &IoStatusBlock, &v266, 0x28u, FileBasicInformation) == -1073741757 )
    {
      CloseHandle(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v68 = 128;
      v161 = 128;
      if ( v157 )
        v68 = 2097280;
      v161 = v68;
      v69 = CreateFileW(v173, 0x100u, 0, 0LL, 3u, v171 | (unsigned int)v68, 0LL);
      FileHandle = v69;
      if ( v69 != (HANDLE)-1LL )
        NtSetInformationFile(v69, &IoStatusBlock, &v266, 0x28u, FileBasicInformation);
    }
    memset_0(v278, 0, 0x74uLL);
    v70 = GetLastError();
    if ( GetFileInformationByHandleEx(FileHandle, FileRemoteProtocolInfo, v278, 0x74u) )
    {
      if ( v279 == 3014656 )
      {
        v71 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x400007Fu, 0LL, 0, 0LL, 0);
        if ( v71 < 0 )
        {
          BaseMarkFileForDelete(FileHandle);
          v14 = 0;
          v138 = 0;
          BaseSetLastNTError(v71);
        }
      }
    }
    if ( v14 )
      RtlSetLastWin32Error(v70);
  }
LABEL_48:
  v30 = (unsigned int *)P;
LABEL_219:
  if ( !v14 && v151 && GetLastError() != 1235 && GetLastError() != 3050 )
  {
    *((_DWORD *)v151 + 23) = GetLastError();
    BasepCopyFileCallback(6u, (__int64)v151);
  }
  *v222 = hObject;
  *v223 = FileHandle;
  RtlSetCurrentTransaction(0LL);
  if ( v30 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v14 = v138;
  }
  if ( lpBuffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpBuffer);
    return v138;
  }
  return v14;
}
