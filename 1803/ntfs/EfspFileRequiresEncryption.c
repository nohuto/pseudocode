/*
 * XREFs of EfspFileRequiresEncryption @ 0x1C0226210
 * Callers:
 *     EfsFileRequiresEncryption @ 0x1C0225220 (EfsFileRequiresEncryption.c)
 *     EfsOpenEncryptOnCloseFile @ 0x1C0225540 (EfsOpenEncryptOnCloseFile.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1C000109C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1C00017AC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001848 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     SrpCreateEnterpriseId @ 0x1C0057F40 (SrpCreateEnterpriseId.c)
 *     SrpDeleteEnterpriseId @ 0x1C0057FFC (SrpDeleteEnterpriseId.c)
 *     SrpGetEnterpriseContext @ 0x1C0058018 (SrpGetEnterpriseContext.c)
 *     EdppBuildExclusionsList @ 0x1C0227CA4 (EdppBuildExclusionsList.c)
 *     EdppIsExcludedName @ 0x1C022810C (EdppIsExcludedName.c)
 *     EdppIsExcludedPath @ 0x1C02281BC (EdppIsExcludedPath.c)
 *     EdppIsProcessLocalSystem @ 0x1C0228210 (EdppIsProcessLocalSystem.c)
 *     EdppReadExclusions @ 0x1C0228560 (EdppReadExclusions.c)
 *     EfspGetFilePathExtension @ 0x1C022A644 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C022A808 (EfspGetRequestorProcessName.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C02306C8 (EdpEnforcementLog_FileRequiresEncryption.c)
 */

__int64 __fastcall EfspFileRequiresEncryption(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        int a5,
        _BYTE *a6,
        __int64 a7)
{
  int IsProcessLocalSystem; // esi
  char v10; // r13
  __int64 v11; // r14
  __int64 v12; // rdi
  __int64 v13; // rcx
  bool v14; // cl
  _QWORD *CurrentThreadTeb; // rax
  _BYTE *v16; // rcx
  wchar_t *v17; // r15
  const WCHAR *v18; // rdx
  LPCWSTR v19; // r10
  int v20; // r11d
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  _QWORD *v24; // r15
  _BYTE v25[8]; // [rsp+30h] [rbp-148h] BYREF
  _BYTE *v26; // [rsp+38h] [rbp-140h] BYREF
  int v27; // [rsp+40h] [rbp-138h] BYREF
  __int64 v28; // [rsp+48h] [rbp-130h] BYREF
  _UNICODE_STRING *v29; // [rsp+50h] [rbp-128h] BYREF
  __int64 v30; // [rsp+58h] [rbp-120h]
  LPCWSTR pwsz; // [rsp+60h] [rbp-118h] BYREF
  __int64 v32; // [rsp+68h] [rbp-110h]
  __int64 v33; // [rsp+70h] [rbp-108h]
  wchar_t *Str; // [rsp+78h] [rbp-100h] BYREF
  PVOID P; // [rsp+80h] [rbp-F8h] BYREF
  PVOID v36; // [rsp+88h] [rbp-F0h] BYREF
  _QWORD v37[2]; // [rsp+90h] [rbp-E8h] BYREF
  _UNICODE_STRING v38; // [rsp+A0h] [rbp-D8h] BYREF
  _UNICODE_STRING v39; // [rsp+B0h] [rbp-C8h] BYREF
  _UNICODE_STRING v40; // [rsp+C0h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-A8h] BYREF
  char pData[32]; // [rsp+E0h] [rbp-98h] BYREF
  int *v43; // [rsp+100h] [rbp-78h]
  int v44; // [rsp+108h] [rbp-70h]
  int v45; // [rsp+10Ch] [rbp-6Ch]
  char v46[16]; // [rsp+110h] [rbp-68h] BYREF
  char v47[16]; // [rsp+120h] [rbp-58h] BYREF
  _BYTE **v48; // [rsp+130h] [rbp-48h]
  int v49; // [rsp+138h] [rbp-40h]
  int v50; // [rsp+13Ch] [rbp-3Ch]

  v33 = a2;
  v37[0] = a2;
  *(_QWORD *)&v38.Length = a4;
  v26 = a6;
  v30 = a7;
  *(_QWORD *)&v39.Length = a7;
  IsProcessLocalSystem = 0;
  v29 = 0LL;
  v10 = 0;
  v25[1] = 0;
  v25[0] = 0;
  pwsz = 0LL;
  Str = 0LL;
  v36 = 0LL;
  P = 0LL;
  v11 = 0LL;
  v32 = 0LL;
  v12 = 0LL;
  v28 = 0LL;
  *a6 = 0;
  if ( a3 || (!qword_1C008BC48 || !qword_1C008BC58) && KeGetCurrentIrql() )
    goto LABEL_19;
  IsProcessLocalSystem = EdppIsProcessLocalSystem(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL, v25);
  if ( IsProcessLocalSystem < 0 )
    goto LABEL_19;
  if ( v25[0] )
    goto LABEL_19;
  IsProcessLocalSystem = SrpGetEnterpriseContext(
                           (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL),
                           &v28);
  v27 = IsProcessLocalSystem;
  v12 = v28;
  if ( IsProcessLocalSystem < 0 )
    goto LABEL_19;
  v13 = *(_QWORD *)(v28 + 8);
  v14 = (v13 & 2) == 0 && (v13 & 1) == 0 && *(_DWORD *)(v28 + 4);
  if ( (*(_QWORD *)(v28 + 8) & 0xALL) == 0xA )
  {
    CurrentThreadTeb = PsGetCurrentThreadTeb();
    if ( CurrentThreadTeb )
    {
      v11 = CurrentThreadTeb[740];
      v32 = v11;
    }
    v24 = (_QWORD *)v30;
    if ( v11 != 3644083109LL )
      goto LABEL_19;
  }
  else
  {
    if ( !v14 )
    {
LABEL_19:
      v16 = v26;
      goto LABEL_20;
    }
    v24 = (_QWORD *)v30;
  }
  if ( !*(_DWORD *)(v12 + 4) )
  {
    IsProcessLocalSystem = -1073741811;
    goto LABEL_19;
  }
  IsProcessLocalSystem = SrpCreateEnterpriseId(*(PCWSTR *)(v12 + 24), *(_WORD *)(v12 + 18), &v29);
  if ( IsProcessLocalSystem < 0 )
    goto LABEL_19;
  v10 = 1;
  if ( qword_1C008BC48 )
  {
    if ( qword_1C008BC58 )
      goto LABEL_64;
  }
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
  if ( !qword_1C008BC48 )
  {
    RtlInitUnicodeString(&v40, L"EdpExcludedExtensions");
    v39 = v40;
    v38 = DestinationString;
    if ( (int)EdppReadExclusions(&v38, &v39, &v36, v37) >= 0 )
    {
      ExAcquireFastMutex(&stru_1C008BC10);
      if ( !qword_1C008BC48 )
        EdppBuildExclusionsList(v37, &qword_1C008BC48, &dword_1C008BC50);
      ExReleaseFastMutex(&stru_1C008BC10);
    }
  }
  if ( qword_1C008BC58 )
    goto LABEL_64;
  RtlInitUnicodeString(&v40, L"EdpExcludedPaths");
  v39 = v40;
  v38 = DestinationString;
  if ( (int)EdppReadExclusions(&v38, &v39, &P, v37) >= 0 )
  {
    ExAcquireFastMutex(&stru_1C008BC10);
    if ( !qword_1C008BC58 )
      EdppBuildExclusionsList(v37, &qword_1C008BC58, &dword_1C008BC60);
    ExReleaseFastMutex(&stru_1C008BC10);
  }
  if ( qword_1C008BC58 )
  {
LABEL_64:
    if ( (unsigned __int8)EdppIsExcludedPath(a4) )
      goto LABEL_19;
  }
  if ( qword_1C008BC48 && (unsigned __int8)EdppIsExcludedName(a4) )
    goto LABEL_19;
  v16 = v26;
  *v26 = 1;
  if ( v24 )
  {
    *v24 = v29;
    v10 = 0;
  }
LABEL_20:
  if ( *v16 )
  {
    EfspGetFilePathExtension(a4, &pwsz);
    EfspGetRequestorProcessName(v33, &Str);
    v17 = Str;
    if ( Str )
      wcsrchr(Str, 0x5Cu);
    if ( (unsigned int)hProvider > 5 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v27 = (unsigned __int8)*v26;
      v18 = (const WCHAR *)L"NA";
      if ( pwsz )
        v18 = pwsz;
      LODWORD(v26) = IsProcessLocalSystem;
      v43 = &v27;
      v44 = 4;
      v45 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v19);
      v48 = &v26;
      v49 = v20;
      v50 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C0062C95, v21, v22, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    EdpEnforcementLog_FileRequiresEncryption(a4, (_DWORD)v29, a5, v12, IsProcessLocalSystem);
    if ( pwsz )
      ExFreePoolWithTag((PVOID)pwsz, 0x54736645u);
    if ( v17 )
      ExFreePoolWithTag(v17, 0x54736645u);
  }
  if ( v10 )
    SrpDeleteEnterpriseId(v29);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v36 )
    ExFreePoolWithTag(v36, 0);
  if ( v12 )
    SrpDeleteEnterpriseId((void *)v12);
  return (unsigned int)IsProcessLocalSystem;
}
