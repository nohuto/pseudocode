/*
 * XREFs of EfspFileRequiresEncryption @ 0x1C025AC70
 * Callers:
 *     EfsFileRequiresEncryption @ 0x1C02596A0 (EfsFileRequiresEncryption.c)
 *     EfsOpenEncryptOnCloseFile @ 0x1C0259E30 (EfsOpenEncryptOnCloseFile.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1C0021C90 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     SrpCreateEnterpriseId @ 0x1C005E300 (SrpCreateEnterpriseId.c)
 *     SrpDeleteEnterpriseId @ 0x1C005E3D0 (SrpDeleteEnterpriseId.c)
 *     SrpGetEnterpriseContext @ 0x1C005E3F4 (SrpGetEnterpriseContext.c)
 *     EdppBuildExclusionsList @ 0x1C025C9D0 (EdppBuildExclusionsList.c)
 *     EdppIsExcludedName @ 0x1C025CE18 (EdppIsExcludedName.c)
 *     EdppIsExcludedPath @ 0x1C025CEE4 (EdppIsExcludedPath.c)
 *     EdppIsProcessLocalSystem @ 0x1C025CF38 (EdppIsProcessLocalSystem.c)
 *     EdppReadExclusions @ 0x1C025D2B0 (EdppReadExclusions.c)
 *     EfspGetFilePathExtension @ 0x1C025FA24 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C025FC08 (EfspGetRequestorProcessName.c)
 *     EfspTraceLogAssert @ 0x1C02608AC (EfspTraceLogAssert.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C02660A0 (EdpEnforcementLog_FileRequiresEncryption.c)
 */

__int64 __fastcall EfspFileRequiresEncryption(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        int a5,
        _BYTE *a6,
        _QWORD *a7)
{
  int IsProcessLocalSystem; // esi
  __int64 v10; // r14
  __int64 v11; // rdi
  __int64 v12; // rcx
  _QWORD *CurrentThreadTeb; // rax
  _BYTE *v14; // r15
  char v15; // r13
  wchar_t *v16; // r15
  const WCHAR *v17; // rdx
  LPCWSTR v18; // r10
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  char v22; // [rsp+30h] [rbp-158h]
  char v23; // [rsp+31h] [rbp-157h] BYREF
  char v24[2]; // [rsp+32h] [rbp-156h] BYREF
  int v25; // [rsp+34h] [rbp-154h] BYREF
  _BYTE *v26; // [rsp+38h] [rbp-150h]
  __int64 v27; // [rsp+40h] [rbp-148h] BYREF
  _UNICODE_STRING *v28; // [rsp+48h] [rbp-140h] BYREF
  LPCWSTR pwsz; // [rsp+50h] [rbp-138h] BYREF
  __int64 v30; // [rsp+58h] [rbp-130h]
  __int64 v31; // [rsp+60h] [rbp-128h]
  wchar_t *Str; // [rsp+68h] [rbp-120h] BYREF
  PVOID P; // [rsp+70h] [rbp-118h] BYREF
  PVOID v34; // [rsp+78h] [rbp-110h] BYREF
  _UNICODE_STRING v35; // [rsp+80h] [rbp-108h] BYREF
  _UNICODE_STRING v36; // [rsp+90h] [rbp-F8h] BYREF
  _UNICODE_STRING v37; // [rsp+A0h] [rbp-E8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-C8h]
  __int64 v40; // [rsp+C8h] [rbp-C0h]
  _UNICODE_STRING v41; // [rsp+D0h] [rbp-B8h] BYREF
  _QWORD v42[2]; // [rsp+E0h] [rbp-A8h] BYREF
  char pData[32]; // [rsp+F0h] [rbp-98h] BYREF
  char *v44; // [rsp+110h] [rbp-78h]
  int v45; // [rsp+118h] [rbp-70h]
  int v46; // [rsp+11Ch] [rbp-6Ch]
  char v47[16]; // [rsp+120h] [rbp-68h] BYREF
  char v48[16]; // [rsp+130h] [rbp-58h] BYREF
  int *v49; // [rsp+140h] [rbp-48h]
  int v50; // [rsp+148h] [rbp-40h]
  int v51; // [rsp+14Ch] [rbp-3Ch]

  v31 = a2;
  v39 = a2;
  v40 = a4;
  v26 = a6;
  *(_QWORD *)&v41.Length = a6;
  *(_QWORD *)&v35.Length = a7;
  IsProcessLocalSystem = 0;
  v28 = 0LL;
  v22 = 0;
  v23 = 0;
  v24[0] = 0;
  pwsz = 0LL;
  Str = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&v36.Length = 0LL;
  v36.Buffer = 0LL;
  v37 = (_UNICODE_STRING)0LL;
  v34 = 0LL;
  v42[0] = 0LL;
  v42[1] = 0LL;
  P = 0LL;
  v10 = 0LL;
  v30 = 0LL;
  v11 = 0LL;
  v27 = 0LL;
  *a6 = 0;
  if ( a3 || (!qword_1C0093D70 || !qword_1C0093D80) && KeGetCurrentIrql() )
  {
    v15 = 0;
    goto LABEL_46;
  }
  IsProcessLocalSystem = EdppIsProcessLocalSystem(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL, v24);
  if ( IsProcessLocalSystem < 0 || v24[0] )
  {
    v15 = 0;
    goto LABEL_46;
  }
  IsProcessLocalSystem = SrpGetEnterpriseContext(
                           (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL),
                           &v27);
  v25 = IsProcessLocalSystem;
  v11 = v27;
  if ( IsProcessLocalSystem < 0 )
  {
    v15 = 0;
LABEL_46:
    v14 = v26;
    goto LABEL_47;
  }
  v12 = *(_QWORD *)(v27 + 8);
  LOBYTE(v12) = (v12 & 2) == 0 && (v12 & 1) == 0 && *(_DWORD *)(v27 + 4);
  if ( (*(_QWORD *)(v27 + 8) & 0xALL) == 0xA )
  {
    CurrentThreadTeb = PsGetCurrentThreadTeb();
    if ( CurrentThreadTeb )
    {
      v10 = CurrentThreadTeb[740];
      v30 = v10;
    }
    v14 = v26;
    if ( v10 != 3644083109LL )
      goto LABEL_23;
  }
  else
  {
    if ( !(_BYTE)v12 )
    {
      v14 = v26;
LABEL_23:
      v15 = v22;
      goto LABEL_47;
    }
    v14 = v26;
  }
  if ( !*(_DWORD *)(v11 + 4) )
  {
    IsProcessLocalSystem = -1073741811;
    EfspTraceLogAssert(v12, 5LL, 327LL, 3221225485LL);
    goto LABEL_23;
  }
  IsProcessLocalSystem = SrpCreateEnterpriseId(*(PCWSTR *)(v11 + 24), *(_WORD *)(v11 + 18), &v28);
  if ( IsProcessLocalSystem < 0 )
    goto LABEL_23;
  v22 = 1;
  if ( qword_1C0093D70 )
  {
    if ( qword_1C0093D80 )
      goto LABEL_70;
  }
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
  if ( !qword_1C0093D70 )
  {
    RtlInitUnicodeString(&v36, L"EdpExcludedExtensions");
    v35 = v36;
    v41 = DestinationString;
    if ( (int)EdppReadExclusions(&v41, &v35, &v34, &v37) >= 0 )
    {
      ExAcquireFastMutex(&stru_1C0093D38);
      if ( !qword_1C0093D70 )
        EdppBuildExclusionsList(&v37, &qword_1C0093D70, &dword_1C0093D78);
      ExReleaseFastMutex(&stru_1C0093D38);
    }
  }
  if ( qword_1C0093D80 )
    goto LABEL_70;
  RtlInitUnicodeString(&v36, L"EdpExcludedPaths");
  v37 = v36;
  v35 = DestinationString;
  if ( (int)EdppReadExclusions(&v35, &v37, &P, v42) >= 0 )
  {
    ExAcquireFastMutex(&stru_1C0093D38);
    if ( !qword_1C0093D80 )
      EdppBuildExclusionsList(v42, &qword_1C0093D80, &dword_1C0093D88);
    ExReleaseFastMutex(&stru_1C0093D38);
  }
  if ( qword_1C0093D80 )
  {
LABEL_70:
    if ( (unsigned __int8)EdppIsExcludedPath(a4) )
      goto LABEL_23;
  }
  if ( qword_1C0093D70 && (unsigned __int8)EdppIsExcludedName(a4) )
    goto LABEL_23;
  *v14 = 1;
  if ( !a7 )
    goto LABEL_23;
  *a7 = v28;
  v15 = 0;
LABEL_47:
  if ( *v14 )
  {
    EfspGetFilePathExtension(a4, &pwsz);
    EfspGetRequestorProcessName(v31, &Str);
    v16 = Str;
    if ( Str )
      wcsrchr(Str, 0x5Cu);
    if ( (unsigned int)dword_1C008E1B0 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E1B0, 0x400000000000uLL) )
    {
      v23 = a5;
      v17 = (const WCHAR *)L"NA";
      if ( pwsz )
        v17 = pwsz;
      v25 = IsProcessLocalSystem;
      v44 = &v23;
      v45 = 1;
      v46 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v18);
      v49 = &v25;
      v50 = 4;
      v51 = 0;
      TlgWrite((TraceLoggingHProvider)&dword_1C008E1B0, &unk_1C0069426, v19, v20, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    EdpEnforcementLog_FileRequiresEncryption(a4, (_DWORD)v28, a5, v11, IsProcessLocalSystem);
    if ( pwsz )
      ExFreePoolWithTag((PVOID)pwsz, 0x54736645u);
    if ( v16 )
      ExFreePoolWithTag(v16, 0x54736645u);
  }
  if ( v15 )
    SrpDeleteEnterpriseId(v28);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v34 )
    ExFreePoolWithTag(v34, 0);
  if ( v11 )
    SrpDeleteEnterpriseId((void *)v11);
  return (unsigned int)IsProcessLocalSystem;
}
