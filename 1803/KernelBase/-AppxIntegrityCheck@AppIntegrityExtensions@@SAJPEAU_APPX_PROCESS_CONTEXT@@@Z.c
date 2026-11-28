/*
 * XREFs of ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800439A0
 * Callers:
 *     AppXPreCreationExtension @ 0x180043BE0 (AppXPreCreationExtension.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x18002194C (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180021A00 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     GetStagedPackageOrigin @ 0x180043510 (GetStagedPackageOrigin.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x1800444B8 (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     CreateEventW @ 0x1800544E0 (CreateEventW.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x18006FF64 (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18006FFF8 (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     IsAppxValidatePackagesPresent @ 0x18007D0B0 (IsAppxValidatePackagesPresent.c)
 *     ??_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z @ 0x1800D83E0 (--_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::AppxIntegrityCheck(struct _APPX_PROCESS_CONTEXT *this)
{
  const WCHAR *v2; // rcx
  PVOID *v3; // rbx
  unsigned __int16 *v4; // r12
  _DWORD *v5; // rsi
  struct _SINGLE_LIST_ENTRY *v6; // r14
  LONG StagedPackageOrigin; // eax
  unsigned int v8; // edx
  int v9; // edi
  NTSTATUS v11; // eax
  int WindowsAppsLocation; // eax
  __int64 v13; // rdx
  HANDLE EventW; // rax
  signed int LastError; // eax
  NTSTATUS v16; // eax
  _TP_WORK *v17; // rcx
  PackageOrigin origin; // [rsp+68h] [rbp-19h] BYREF
  unsigned int v19; // [rsp+6Ch] [rbp-15h] BYREF
  struct ZuneMusicRepairer *v20; // [rsp+70h] [rbp-11h] BYREF
  PTP_WORK WorkReturn; // [rsp+78h] [rbp-9h] BYREF
  PSID Sid; // [rsp+80h] [rbp-1h] BYREF
  unsigned __int16 *v23; // [rsp+88h] [rbp+7h] BYREF
  struct _SINGLE_LIST_ENTRY *v24; // [rsp+90h] [rbp+Fh] BYREF
  PVOID Context; // [rsp+98h] [rbp+17h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+A0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  if ( !(unsigned __int8)IsAppxValidatePackagesPresent() )
    return 2147942520LL;
  ReservedForLocalUse::AppIntegrityEtw::LogInformation(
    &AppIntegrityProcessCreationStart,
    *((const unsigned __int16 **)this + 4));
  v2 = (const WCHAR *)*((_QWORD *)this + 4);
  v3 = 0LL;
  v23 = 0LL;
  v20 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  Sid = 0LL;
  v6 = 0LL;
  v24 = 0LL;
  WorkReturn = 0LL;
  v19 = 0;
  origin = PackageOrigin_Unknown;
  StagedPackageOrigin = GetStagedPackageOrigin(v2, &origin);
  v9 = StagedPackageOrigin;
  if ( StagedPackageOrigin > 0 )
    v9 = (unsigned __int16)StagedPackageOrigin | 0x80070000;
  if ( v9 < 0 )
  {
    v13 = 822LL;
    goto LABEL_37;
  }
  if ( origin == PackageOrigin_Store )
  {
    *(_DWORD *)IdentifierAuthority.Value = 0;
    *(_WORD *)&IdentifierAuthority.Value[4] = 4864;
    v11 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x200u, 0x1000u, 0, 0, 0, 0, 0, 0, &Sid);
    if ( v11 < 0 )
      v9 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x4B,
             (__int64)"onecore\\base\\appmodel\\trust\\trustlabelhelpersbase.cpp",
             (const char *)(unsigned int)v11);
    else
      v9 = 0;
    if ( v9 >= 0 )
    {
      WindowsAppsLocation = AppIntegrityExtensions::GetWindowsAppsLocation(&v23);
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
          *((const unsigned __int16 **)this + 4));
        v4 = v23;
        v9 = AppIntegrityExtensions::GenerateListOfPackagesToValidate(this, 1, v23, Sid, &v24, &v19, &v20);
        ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
          &AppIntegrityDependencyGraphCheckStop,
          *((const unsigned __int16 **)this + 4),
          v9);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x348,
            (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
            (const char *)(unsigned int)v9);
          v6 = v24;
          v3 = (PVOID *)v20;
          goto LABEL_6;
        }
        v6 = v24;
        v3 = (PVOID *)v20;
        if ( !v24->Next && !v20 )
          goto LABEL_6;
        EventW = CreateEventW(0LL, 1, 0, 0LL);
        *((_QWORD *)this + 5) = EventW;
        if ( !EventW )
        {
          LastError = GetLastError();
          v9 = LastError;
          if ( LastError > 0 )
            v9 = (unsigned __int16)LastError | 0x80070000;
          if ( v9 >= 0 )
            goto LABEL_6;
          v13 = 848LL;
          goto LABEL_37;
        }
        Context = 0LL;
        Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x38, &Context);
        v5 = Context;
        if ( Context )
        {
          *((_QWORD *)Context + 3) = Sid;
          v5[10] = v19;
          *((_QWORD *)v5 + 1) = v4;
          *((_QWORD *)v5 + 2) = this;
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
          goto LABEL_37;
        }
        v3 = 0LL;
        v20 = 0LL;
        v16 = TpAllocWork(&WorkReturn, AppIntegrityExtensions::ValidationThreadPoolCallback, v5, 0LL);
        v17 = WorkReturn;
        if ( v16 < 0 )
          v17 = 0LL;
        WorkReturn = v17;
        if ( !v17 )
        {
          v9 = v16 | 0x10000000;
          if ( v16 >= 0 )
            goto LABEL_6;
          v13 = 867LL;
          goto LABEL_37;
        }
        _InterlockedIncrement((volatile signed __int32 *)this + 14);
        TpPostWork(WorkReturn);
        v6 = v24;
        v3 = (PVOID *)v20;
      }
      v4 = v23;
      goto LABEL_6;
    }
    v13 = 827LL;
LABEL_37:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v9);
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
    *((const unsigned __int16 **)this + 4),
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
