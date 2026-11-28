/*
 * XREFs of ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800600F8
 * Callers:
 *     AppXPreCreationExtension @ 0x18005D550 (AppXPreCreationExtension.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x180010478 (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180010524 (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     GetStagedPackageOrigin @ 0x18001B890 (GetStagedPackageOrigin.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18005FCDC (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x1800602C4 (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x180060350 (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180060408 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z @ 0x180062C98 (-GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z.c)
 *     CreateEventW @ 0x1800637C0 (CreateEventW.c)
 *     IsAppxValidatePackagesPresent @ 0x18008C758 (IsAppxValidatePackagesPresent.c)
 *     ??_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z @ 0x1800E8210 (--_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::AppxIntegrityCheck(struct _APPX_PROCESS_CONTEXT *a1)
{
  const WCHAR *v2; // rcx
  PVOID *v3; // rbx
  unsigned __int16 *v4; // r12
  _DWORD *v5; // rsi
  struct _SINGLE_LIST_ENTRY *v6; // r14
  LONG StagedPackageOrigin; // eax
  unsigned int v8; // edx
  int v9; // edi
  int WindowsPplTrustLabelSid; // eax
  int WindowsAppsLocation; // eax
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  HANDLE EventW; // rax
  signed int LastError; // eax
  NTSTATUS v17; // eax
  _TP_WORK *v18; // rcx
  PTP_WORK WorkReturn; // [rsp+40h] [rbp-30h] BYREF
  PSID Sid; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v21; // [rsp+50h] [rbp-20h] BYREF
  struct _SINGLE_LIST_ENTRY *v22; // [rsp+58h] [rbp-18h] BYREF
  PVOID Context; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  PackageOrigin origin; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v26; // [rsp+C0h] [rbp+50h] BYREF
  struct ZuneMusicRepairer *v27; // [rsp+C8h] [rbp+58h] BYREF

  if ( !(unsigned __int8)IsAppxValidatePackagesPresent() )
    return 2147942520LL;
  ReservedForLocalUse::AppIntegrityEtw::LogInformation(
    &AppIntegrityProcessCreationStart,
    *((const unsigned __int16 **)a1 + 4));
  v2 = (const WCHAR *)*((_QWORD *)a1 + 4);
  v3 = 0LL;
  v21 = 0LL;
  v27 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  Sid = 0LL;
  v6 = 0LL;
  v22 = 0LL;
  WorkReturn = 0LL;
  v26 = 0;
  origin = PackageOrigin_Unknown;
  StagedPackageOrigin = GetStagedPackageOrigin(v2, &origin);
  v9 = StagedPackageOrigin;
  if ( StagedPackageOrigin > 0 )
    v9 = (unsigned __int16)StagedPackageOrigin | 0x80070000;
  if ( v9 < 0 )
  {
    v13 = 822LL;
LABEL_34:
    v14 = (unsigned int)v9;
    goto LABEL_35;
  }
  if ( origin == PackageOrigin_Store )
  {
    WindowsPplTrustLabelSid = TrustLabelAceHelpers::GetWindowsPplTrustLabelSid(&Sid);
    v9 = WindowsPplTrustLabelSid;
    if ( WindowsPplTrustLabelSid < 0 )
    {
      v14 = (unsigned int)WindowsPplTrustLabelSid;
      v13 = 827LL;
LABEL_35:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v13,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)v14);
      goto LABEL_6;
    }
    WindowsAppsLocation = AppIntegrityExtensions::GetWindowsAppsLocation(&v21);
    v9 = WindowsAppsLocation;
    if ( WindowsAppsLocation < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x33C,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)WindowsAppsLocation);
    }
    else
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(
        &AppIntegrityDependencyGraphCheckStart,
        *((const unsigned __int16 **)a1 + 4));
      v4 = v21;
      v9 = AppIntegrityExtensions::GenerateListOfPackagesToValidate(a1, 1, v21, Sid, &v22, &v26, &v27);
      ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        &AppIntegrityDependencyGraphCheckStop,
        *((const unsigned __int16 **)a1 + 4),
        v9);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x348,
          (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)(unsigned int)v9);
        v6 = v22;
        v3 = (PVOID *)v27;
        goto LABEL_6;
      }
      v6 = v22;
      v3 = (PVOID *)v27;
      if ( !v22->Next && !v27 )
        goto LABEL_6;
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      *((_QWORD *)a1 + 5) = EventW;
      if ( !EventW )
      {
        LastError = GetLastError();
        v9 = LastError;
        if ( LastError > 0 )
          v9 = (unsigned __int16)LastError | 0x80070000;
        if ( v9 >= 0 )
          goto LABEL_6;
        v13 = 848LL;
        goto LABEL_34;
      }
      Context = 0LL;
      Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x38, &Context);
      v5 = Context;
      if ( Context )
      {
        *((_QWORD *)Context + 3) = Sid;
        v5[10] = v26;
        *((_QWORD *)v5 + 1) = v4;
        *((_QWORD *)v5 + 2) = a1;
        *((_QWORD *)v5 + 4) = v6;
        *((_QWORD *)v5 + 6) = v3;
      }
      else
      {
        v5 = 0LL;
      }
      if ( !v5 )
      {
        v9 = -2147024882;
        v13 = 857LL;
        goto LABEL_34;
      }
      v3 = 0LL;
      v27 = 0LL;
      v17 = TpAllocWork(&WorkReturn, AppIntegrityExtensions::ValidationThreadPoolCallback, v5, 0LL);
      v18 = WorkReturn;
      if ( v17 < 0 )
        v18 = 0LL;
      WorkReturn = v18;
      if ( !v18 )
      {
        v9 = v17 | 0x10000000;
        if ( v17 >= 0 )
          goto LABEL_6;
        v13 = 867LL;
        goto LABEL_34;
      }
      _InterlockedIncrement((volatile signed __int32 *)a1 + 14);
      TpPostWork(WorkReturn);
      v6 = v22;
      v3 = (PVOID *)v27;
    }
    v4 = v21;
  }
LABEL_6:
  if ( WorkReturn )
  {
    Sid = 0LL;
  }
  else
  {
    if ( v6 )
    {
      ReservedForLocalUse::PackageListEntry::ClearPackageList(v6);
      Common::GlobalHeap::Free(v6);
    }
    if ( v4 )
      Common::GlobalHeap::Free(v4);
    if ( v5 )
      AppIntegrityExtensions::PackageValidationData::`scalar deleting destructor'(v5, v8);
  }
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppIntegrityProcessCreationStop,
    *((const unsigned __int16 **)a1 + 4),
    v9);
  if ( v3 )
  {
    Common::GlobalHeap::Free(*v3);
    Common::GlobalHeap::Free(v3);
  }
  if ( Sid )
    RtlFreeSid(Sid);
  return (unsigned int)v9;
}
