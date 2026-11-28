/*
 * XREFs of EfspFileRequiresEncryption @ 0x1C025035C
 * Callers:
 *     EfsFileRequiresEncryption @ 0x1C024EE00 (EfsFileRequiresEncryption.c)
 *     EfsOpenEncryptOnCloseFile @ 0x1C024F540 (EfsOpenEncryptOnCloseFile.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1C0001008 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     SrpCreateEnterpriseId @ 0x1C005E4AC (SrpCreateEnterpriseId.c)
 *     SrpDeleteEnterpriseId @ 0x1C005E574 (SrpDeleteEnterpriseId.c)
 *     SrpGetEnterpriseContext @ 0x1C005E598 (SrpGetEnterpriseContext.c)
 *     EdppBuildExclusionsList @ 0x1C02520FC (EdppBuildExclusionsList.c)
 *     EdppIsExcludedName @ 0x1C0252588 (EdppIsExcludedName.c)
 *     EdppIsExcludedPath @ 0x1C0252644 (EdppIsExcludedPath.c)
 *     EdppIsProcessLocalSystem @ 0x1C0252698 (EdppIsProcessLocalSystem.c)
 *     EdppReadExclusions @ 0x1C0252A10 (EdppReadExclusions.c)
 *     EfspGetFilePathExtension @ 0x1C025514C (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C0255348 (EfspGetRequestorProcessName.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C025BBDC (EdpEnforcementLog_FileRequiresEncryption.c)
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
  char v14; // r13
  __int64 v15; // r15
  _BYTE *v16; // rcx
  wchar_t *v17; // r15
  const WCHAR *v18; // rdx
  LPCWSTR v19; // r10
  int v20; // r11d
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  char v24; // [rsp+30h] [rbp-148h]
  _BYTE v25[7]; // [rsp+31h] [rbp-147h] BYREF
  _BYTE *v26; // [rsp+38h] [rbp-140h] BYREF
  int v27; // [rsp+40h] [rbp-138h] BYREF
  __int64 v28; // [rsp+48h] [rbp-130h]
  __int64 v29; // [rsp+50h] [rbp-128h] BYREF
  _UNICODE_STRING *v30; // [rsp+58h] [rbp-120h] BYREF
  LPCWSTR pwsz; // [rsp+60h] [rbp-118h] BYREF
  __int64 v32; // [rsp+68h] [rbp-110h]
  wchar_t *Str; // [rsp+70h] [rbp-108h] BYREF
  PVOID P; // [rsp+78h] [rbp-100h] BYREF
  PVOID v35; // [rsp+80h] [rbp-F8h] BYREF
  _QWORD v36[3]; // [rsp+88h] [rbp-F0h] BYREF
  _UNICODE_STRING v37; // [rsp+A0h] [rbp-D8h] BYREF
  _UNICODE_STRING v38; // [rsp+B0h] [rbp-C8h] BYREF
  _UNICODE_STRING v39; // [rsp+C0h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-A8h] BYREF
  char pData[32]; // [rsp+E0h] [rbp-98h] BYREF
  int *v42; // [rsp+100h] [rbp-78h]
  int v43; // [rsp+108h] [rbp-70h]
  int v44; // [rsp+10Ch] [rbp-6Ch]
  char v45[16]; // [rsp+110h] [rbp-68h] BYREF
  char v46[16]; // [rsp+120h] [rbp-58h] BYREF
  _BYTE **v47; // [rsp+130h] [rbp-48h]
  int v48; // [rsp+138h] [rbp-40h]
  int v49; // [rsp+13Ch] [rbp-3Ch]

  v28 = a2;
  v36[0] = a2;
  *(_QWORD *)&v37.Length = a4;
  v26 = a6;
  *(_QWORD *)&v38.Length = a7;
  IsProcessLocalSystem = 0;
  v30 = 0LL;
  v24 = 0;
  v25[1] = 0;
  v25[0] = 0;
  pwsz = 0LL;
  Str = 0LL;
  v35 = 0LL;
  P = 0LL;
  v10 = 0LL;
  v32 = 0LL;
  v11 = 0LL;
  v29 = 0LL;
  *a6 = 0;
  if ( a3 || (!qword_1C0094DF0 || !qword_1C0094E00) && KeGetCurrentIrql() )
  {
    v14 = 0;
    v15 = a2;
    goto LABEL_48;
  }
  IsProcessLocalSystem = EdppIsProcessLocalSystem(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL, v25);
  if ( IsProcessLocalSystem < 0 || v25[0] )
  {
    v14 = 0;
    goto LABEL_45;
  }
  IsProcessLocalSystem = SrpGetEnterpriseContext(
                           (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL),
                           &v29);
  v27 = IsProcessLocalSystem;
  v11 = v29;
  if ( IsProcessLocalSystem < 0 )
  {
    v14 = 0;
LABEL_45:
    v15 = v28;
    goto LABEL_48;
  }
  v12 = *(_QWORD *)(v29 + 8);
  LOBYTE(v12) = (v12 & 2) == 0 && (v12 & 1) == 0 && *(_DWORD *)(v29 + 4);
  if ( (*(_QWORD *)(v29 + 8) & 0xALL) == 0xA )
  {
    CurrentThreadTeb = PsGetCurrentThreadTeb();
    if ( CurrentThreadTeb )
    {
      v10 = CurrentThreadTeb[740];
      v32 = v10;
    }
    v15 = v28;
    if ( v10 != 3644083109LL )
      goto LABEL_21;
  }
  else
  {
    if ( !(_BYTE)v12 )
    {
      v15 = v28;
LABEL_21:
      v14 = v24;
LABEL_48:
      v16 = v26;
      goto LABEL_49;
    }
    v15 = v28;
  }
  if ( !*(_DWORD *)(v11 + 4) )
  {
    IsProcessLocalSystem = -1073741811;
    EfspTraceLogAssert(v12, 5LL, 327LL, 3221225485LL);
    goto LABEL_21;
  }
  IsProcessLocalSystem = SrpCreateEnterpriseId(*(PCWSTR *)(v11 + 24), *(_WORD *)(v11 + 18), &v30);
  if ( IsProcessLocalSystem < 0 )
    goto LABEL_21;
  v24 = 1;
  if ( qword_1C0094DF0 )
  {
    if ( qword_1C0094E00 )
      goto LABEL_72;
  }
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
  if ( !qword_1C0094DF0 )
  {
    RtlInitUnicodeString(&v39, L"EdpExcludedExtensions");
    v38 = v39;
    v37 = DestinationString;
    if ( (int)EdppReadExclusions(&v37, &v38, &v35, v36) >= 0 )
    {
      ExAcquireFastMutex(&stru_1C0094DB8);
      if ( !qword_1C0094DF0 )
        EdppBuildExclusionsList(v36, &qword_1C0094DF0, &dword_1C0094DF8);
      ExReleaseFastMutex(&stru_1C0094DB8);
    }
  }
  if ( qword_1C0094E00 )
    goto LABEL_72;
  RtlInitUnicodeString(&v39, L"EdpExcludedPaths");
  v38 = v39;
  v37 = DestinationString;
  if ( (int)EdppReadExclusions(&v37, &v38, &P, v36) >= 0 )
  {
    ExAcquireFastMutex(&stru_1C0094DB8);
    if ( !qword_1C0094E00 )
      EdppBuildExclusionsList(v36, &qword_1C0094E00, &dword_1C0094E08);
    ExReleaseFastMutex(&stru_1C0094DB8);
  }
  if ( qword_1C0094E00 )
  {
LABEL_72:
    if ( (unsigned __int8)EdppIsExcludedPath(a4) )
      goto LABEL_21;
  }
  if ( qword_1C0094DF0 && (unsigned __int8)EdppIsExcludedName(a4) )
    goto LABEL_21;
  v16 = v26;
  *v26 = 1;
  if ( a7 )
  {
    *a7 = v30;
    v14 = 0;
  }
  else
  {
    v14 = 1;
  }
LABEL_49:
  if ( *v16 )
  {
    EfspGetFilePathExtension(a4, &pwsz);
    EfspGetRequestorProcessName(v15, &Str);
    v17 = Str;
    if ( Str )
      wcsrchr(Str, 0x5Cu);
    if ( (unsigned int)dword_1C008F1E8 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F1E8, 0x400000000000uLL) )
    {
      v27 = (unsigned __int8)*v26;
      v18 = (const WCHAR *)L"NA";
      if ( pwsz )
        v18 = pwsz;
      LODWORD(v26) = IsProcessLocalSystem;
      v42 = &v27;
      v43 = 4;
      v44 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v19);
      v47 = &v26;
      v48 = v20;
      v49 = 0;
      TlgWrite((TraceLoggingHProvider)&dword_1C008F1E8, &unk_1C006A13B, v21, v22, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    EdpEnforcementLog_FileRequiresEncryption(a4, (_DWORD)v30, a5, v11, IsProcessLocalSystem);
    if ( pwsz )
      ExFreePoolWithTag((PVOID)pwsz, 0x54736645u);
    if ( v17 )
      ExFreePoolWithTag(v17, 0x54736645u);
  }
  if ( v14 )
    SrpDeleteEnterpriseId(v30);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v35 )
    ExFreePoolWithTag(v35, 0);
  if ( v11 )
    SrpDeleteEnterpriseId((void *)v11);
  return (unsigned int)IsProcessLocalSystem;
}
