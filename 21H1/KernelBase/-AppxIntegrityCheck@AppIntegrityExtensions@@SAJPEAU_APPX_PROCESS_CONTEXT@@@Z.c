/*
 * XREFs of ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005D174
 * Callers:
 *     AppXPreCreationExtension @ 0x18005AB10 (AppXPreCreationExtension.c)
 * Callees:
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     GetStagedPackageOrigin @ 0x180038480 (GetStagedPackageOrigin.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004133C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180044A58 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18005C7D0 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x18005D374 (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x18005D4B0 (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x18005D540 (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x18005D5FC (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z @ 0x180060764 (-GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z.c)
 *     ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x1800607E8 (-GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     CreateEventW @ 0x1800622C0 (CreateEventW.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x18007A3A4 (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18007A454 (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     IsAppxValidatePackagesPresent @ 0x180090F94 (IsAppxValidatePackagesPresent.c)
 *     ??_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z @ 0x1800F2C0C (--_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::AppxIntegrityCheck(struct _APPX_PROCESS_CONTEXT *a1)
{
  const WCHAR *v2; // rcx
  PVOID *v3; // rbx
  unsigned __int16 *v4; // r12
  _DWORD *v5; // rsi
  struct _SINGLE_LIST_ENTRY *v6; // r15
  LONG StagedPackageOrigin; // eax
  int v8; // edi
  unsigned int v9; // edx
  const unsigned __int16 *v11; // rcx
  int IsPackageStageInPlaceFromSRCache; // eax
  int WindowsPplTrustLabelSid; // eax
  int WindowsAppsLocation; // eax
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  HANDLE EventW; // rax
  signed int LastError; // eax
  NTSTATUS v19; // eax
  _TP_WORK *v20; // rcx
  struct ZuneMusicRepairer *v21; // [rsp+40h] [rbp-30h] BYREF
  PTP_WORK WorkReturn; // [rsp+48h] [rbp-28h] BYREF
  PSID Sid; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 *v24; // [rsp+58h] [rbp-18h] BYREF
  struct _SINGLE_LIST_ENTRY *v25; // [rsp+60h] [rbp-10h] BYREF
  PVOID Context; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  bool v28; // [rsp+B8h] [rbp+48h] BYREF
  PackageOrigin origin; // [rsp+C0h] [rbp+50h] BYREF
  unsigned int v30; // [rsp+C8h] [rbp+58h] BYREF

  if ( !(unsigned __int8)IsAppxValidatePackagesPresent() )
    return 2147942520LL;
  ReservedForLocalUse::AppIntegrityEtw::LogInformation(
    &AppIntegrityProcessCreationStart,
    *((const unsigned __int16 **)a1 + 3));
  v2 = (const WCHAR *)*((_QWORD *)a1 + 3);
  v3 = 0LL;
  v24 = 0LL;
  v21 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  Sid = 0LL;
  v6 = 0LL;
  v25 = 0LL;
  WorkReturn = 0LL;
  v30 = 0;
  origin = PackageOrigin_Unknown;
  StagedPackageOrigin = GetStagedPackageOrigin(v2, &origin);
  v8 = StagedPackageOrigin;
  if ( StagedPackageOrigin > 0 )
    v8 = (unsigned __int16)StagedPackageOrigin | 0x80070000;
  if ( v8 < 0 )
  {
    v15 = 832LL;
LABEL_38:
    v16 = (unsigned int)v8;
    goto LABEL_39;
  }
  if ( origin != PackageOrigin_Store
    && !AppIntegrityExtensions::IsIntegrityCheckRequiredSideloadedApp(origin, *((const unsigned __int16 **)a1 + 3)) )
  {
    goto LABEL_7;
  }
  v11 = (const unsigned __int16 *)*((_QWORD *)a1 + 3);
  v28 = 0;
  IsPackageStageInPlaceFromSRCache = AppIntegrityExtensions::GetIsPackageStageInPlaceFromSRCache(v11, &v28);
  if ( IsPackageStageInPlaceFromSRCache < 0 )
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
      &AppModelRuntimeGetIsPackageStageInPlaceFailed,
      *((const unsigned __int16 **)a1 + 3),
      IsPackageStageInPlaceFromSRCache);
  }
  else if ( v28 )
  {
    goto LABEL_7;
  }
  WindowsPplTrustLabelSid = TrustLabelAceHelpers::GetWindowsPplTrustLabelSid(&Sid);
  v8 = WindowsPplTrustLabelSid;
  if ( WindowsPplTrustLabelSid < 0 )
  {
    v16 = (unsigned int)WindowsPplTrustLabelSid;
    v15 = 855LL;
LABEL_39:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v15,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)v16);
    goto LABEL_7;
  }
  WindowsAppsLocation = AppIntegrityExtensions::GetWindowsAppsLocation(&v24);
  v8 = WindowsAppsLocation;
  if ( WindowsAppsLocation < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      856LL,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)WindowsAppsLocation);
    goto LABEL_51;
  }
  ReservedForLocalUse::AppIntegrityEtw::LogInformation(
    &AppIntegrityDependencyGraphCheckStart,
    *((const unsigned __int16 **)a1 + 3));
  v4 = v24;
  v8 = AppIntegrityExtensions::GenerateListOfPackagesToValidate(a1, 1, v24, Sid, &v25, &v30, &v21);
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppIntegrityDependencyGraphCheckStop,
    *((const unsigned __int16 **)a1 + 3),
    v8);
  if ( v8 >= 0 )
  {
    v6 = v25;
    v3 = (PVOID *)v21;
    if ( !v25->Next && !v21 )
      goto LABEL_7;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)a1 + 4) = EventW;
    if ( !EventW )
    {
      LastError = GetLastError();
      v8 = LastError;
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
      if ( v8 >= 0 )
        goto LABEL_7;
      v15 = 876LL;
      goto LABEL_38;
    }
    Context = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x38, &Context);
    v5 = Context;
    if ( Context )
    {
      *((_QWORD *)Context + 3) = Sid;
      v5[10] = v30;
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
      v8 = -2147024882;
      v15 = 885LL;
      goto LABEL_38;
    }
    v3 = 0LL;
    v21 = 0LL;
    v19 = TpAllocWork(&WorkReturn, AppIntegrityExtensions::ValidationThreadPoolCallback, v5, 0LL);
    v20 = WorkReturn;
    if ( v19 < 0 )
      v20 = 0LL;
    WorkReturn = v20;
    if ( !v20 )
    {
      v8 = v19 | 0x10000000;
      if ( v19 >= 0 )
        goto LABEL_7;
      v15 = 895LL;
      goto LABEL_38;
    }
    _InterlockedIncrement((volatile signed __int32 *)a1 + 12);
    TpPostWork(WorkReturn);
    v6 = v25;
    v3 = (PVOID *)v21;
LABEL_51:
    v4 = v24;
    goto LABEL_7;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    868LL,
    (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
    (const char *)(unsigned int)v8);
  v6 = v25;
  v3 = (PVOID *)v21;
LABEL_7:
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
      AppIntegrityExtensions::PackageValidationData::`scalar deleting destructor'(v5, v9);
  }
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppIntegrityProcessCreationStop,
    *((const unsigned __int16 **)a1 + 3),
    v8);
  if ( v3 )
  {
    Common::GlobalHeap::Free(*v3);
    Common::GlobalHeap::Free(v3);
  }
  if ( Sid )
    RtlFreeSid(Sid);
  return (unsigned int)v8;
}
