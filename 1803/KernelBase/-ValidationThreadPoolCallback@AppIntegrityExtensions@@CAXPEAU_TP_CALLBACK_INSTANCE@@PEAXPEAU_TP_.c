/*
 * XREFs of ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800DAF00
 * Callers:
 *     <none>
 * Callees:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180021A00 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WaitForSingleObjectEx @ 0x180039130 (WaitForSingleObjectEx.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x1800444B8 (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     TerminateProcess @ 0x18006F0D0 (TerminateProcess.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x18006FF64 (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18006FFF8 (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800705D8 (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ??_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z @ 0x1800D83E0 (--_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800DAD7C (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     ?SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z @ 0x1800DAE28 (-SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z.c)
 *     ReservedForLocalUse::PackageListEntry::TraverseToNextPackage @ 0x1800DAED8 (ReservedForLocalUse--PackageListEntry--TraverseToNextPackage.c)
 */

void __fastcall AppIntegrityExtensions::ValidationThreadPoolCallback(
        PTP_CALLBACK_INSTANCE a1,
        unsigned int *a2,
        PTP_WORK a3)
{
  ZuneMusicRepairer *v3; // rcx
  _QWORD *v4; // rbx
  struct _SINGLE_LIST_ENTRY *v5; // r15
  unsigned int v6; // r12d
  signed int v7; // edi
  __int64 v8; // r13
  char v9; // r14
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  bool v14; // cf
  unsigned __int64 v15; // rcx
  const unsigned __int16 **Package; // rdi
  __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // eax
  char v20; // r15
  int v21; // eax
  void *v22; // rcx
  _QWORD *v23; // rcx
  void *v24; // rcx
  __int64 v25; // rax
  signed int LastError; // eax
  __int64 v27; // rdx
  void *v28; // rcx
  const unsigned __int16 **i; // r14
  struct _SINGLE_LIST_ENTRY *v30; // [rsp+40h] [rbp-10h] BYREF
  void *v31; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int v34; // [rsp+A8h] [rbp+58h] BYREF

  v3 = (ZuneMusicRepairer *)*((_QWORD *)a2 + 6);
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v30 = 0LL;
  v8 = 0LL;
  v34 = 0;
  v9 = 1;
  if ( v3 )
  {
    v11 = ZuneMusicRepairer::Repair(v3);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x192,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v11);
  }
  if ( !a2[10] )
  {
    v9 = 0;
    goto LABEL_30;
  }
  v12 = **((_QWORD **)a2 + 4);
  v13 = v12 - 8;
  v14 = v12 != 0;
  v15 = a2[10];
  v31 = 0LL;
  Package = (const unsigned __int16 **)(v13 & -(__int64)v14);
  v17 = 8 * v15;
  if ( !is_mul_ok(v15, 8uLL) )
    v17 = -1LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)v17, &v31);
  v4 = v31;
  if ( !v31 )
  {
    v7 = -2147024882;
    v18 = 422LL;
LABEL_11:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v18,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v7);
LABEL_29:
    ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
      &AppModelRuntimeAppIntegrityInfrastructureFailure,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL),
      v7);
    goto LABEL_30;
  }
  Common::GlobalHeap::Free(0LL);
  if ( Package )
  {
    while ( (unsigned int)v8 < a2[10] )
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(
        &AppModelRuntimeAppIntegrityPackageValidationRequired,
        *Package);
      v4[v8] = *Package;
      v8 = (unsigned int)(v8 + 1);
      Package = (const unsigned __int16 **)ReservedForLocalUse::PackageListEntry::TraverseToNextPackage((__int64)Package);
      if ( !Package )
        goto LABEL_15;
    }
    v7 = -2147483637;
    v18 = 427LL;
    goto LABEL_11;
  }
LABEL_15:
  v19 = AppxValidatePackages(v4, a2[10], 0LL, 1800000LL);
  v7 = v19;
  if ( v19 == -2147024638 )
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformation(
      &AppModelRuntimeAppIntegrityCheckTimedOut,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL));
  }
  else
  {
    if ( v19 == -2147009284 )
    {
      v20 = 1;
      goto LABEL_23;
    }
    if ( v19 < 0 )
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        &AppModelRuntimeServerPackageValidationFailed,
        *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL),
        v19);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1CC,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_29;
    }
  }
  v20 = 0;
LABEL_23:
  v21 = AppIntegrityExtensions::GenerateListOfPackagesToValidate(
          *((struct _APPX_PROCESS_CONTEXT **)a2 + 2),
          0,
          *((const unsigned __int16 **)a2 + 1),
          *((void **)a2 + 3),
          &v30,
          &v34,
          0LL);
  v6 = v34;
  v7 = v21;
  if ( v21 < 0 )
  {
    v5 = v30;
    goto LABEL_29;
  }
  if ( !v34 && !v20 )
    v9 = 0;
  v5 = v30;
LABEL_30:
  v22 = (void *)*((_QWORD *)a2 + 3);
  if ( v22 )
    RtlFreeSid(v22);
  v23 = (_QWORD *)*((_QWORD *)a2 + 4);
  if ( v23 )
  {
    ReservedForLocalUse::PackageListEntry::ClearPackageList(v23);
    Common::GlobalHeap::Free(*((PVOID *)a2 + 4));
  }
  v24 = (void *)*((_QWORD *)a2 + 1);
  if ( v24 )
    Common::GlobalHeap::Free(v24);
  v25 = *((_QWORD *)a2 + 2);
  if ( v9 )
  {
    if ( WaitForSingleObjectEx(*(HANDLE *)(v25 + 40), 0xFFFFFFFF, 0) )
    {
      if ( v7 >= 0 )
      {
        LastError = GetLastError();
        v7 = LastError;
        if ( LastError > 0 )
          v7 = (unsigned __int16)LastError | 0x80070000;
      }
    }
    v27 = *((_QWORD *)a2 + 2);
    v28 = *(void **)(v27 + 48);
    if ( v28 )
    {
      TerminateProcess(v28, 0x3CFCu);
      ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        &AppModelRuntimeAppIntegrityAppTerminated,
        *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL),
        v7);
    }
    else
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(
        &AppModelRuntimeAppIntegrityProcessTerminationFailed,
        *(const unsigned __int16 **)(v27 + 32));
    }
    if ( v7 < 0 )
    {
      if ( v7 == -2147467259 )
        v7 = -2147467260;
    }
    else
    {
      v7 = -2147467259;
    }
  }
  else
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformation(
      &AppModelRuntimeAppIntegrityValidationSuccessful,
      *(const unsigned __int16 **)(v25 + 32));
  }
  if ( v6 )
  {
    for ( i = (const unsigned __int16 **)((__int64)&v5->Next[-1] & -(__int64)(v5->Next != 0LL));
          i;
          i = (const unsigned __int16 **)ReservedForLocalUse::PackageListEntry::TraverseToNextPackage((__int64)i) )
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(&AppModelRuntimeAppIntegrityPackageModified, *i);
      ReservedForLocalUse::SqmAppxIntegrityEvaluation(*i, (const unsigned __int16 *)(unsigned int)v7);
    }
  }
  if ( v5 )
  {
    ReservedForLocalUse::PackageListEntry::ClearPackageList(v5);
    Common::GlobalHeap::Free(v5);
  }
  CreateProcessExtensions::ReleaseAppXContext(*((PVOID *)a2 + 2));
  AppIntegrityExtensions::PackageValidationData::`scalar deleting destructor'(a2);
  TpReleaseWork(a3);
  Common::GlobalHeap::Free(v4);
}
