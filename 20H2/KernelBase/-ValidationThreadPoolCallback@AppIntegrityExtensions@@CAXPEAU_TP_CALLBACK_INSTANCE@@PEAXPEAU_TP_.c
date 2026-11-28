/*
 * XREFs of ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180117AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x1800070B8 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x180008110 (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000A460 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     WaitForSingleObjectEx @ 0x180023040 (WaitForSingleObjectEx.c)
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x180081FB4 (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180082064 (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180082C0C (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     TerminateProcess @ 0x1800843B0 (TerminateProcess.c)
 *     ??_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z @ 0x1801153AC (--_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x180117910 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     ?SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z @ 0x1801179C4 (-SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z.c)
 *     ReservedForLocalUse::PackageListEntry::TraverseToNextPackage @ 0x180117A98 (ReservedForLocalUse--PackageListEntry--TraverseToNextPackage.c)
 */

void __fastcall AppIntegrityExtensions::ValidationThreadPoolCallback(
        PTP_CALLBACK_INSTANCE a1,
        unsigned int *a2,
        PTP_WORK a3)
{
  ZuneMusicRepairer *v3; // rcx
  _QWORD *v4; // rbx
  struct _SINGLE_LIST_ENTRY *v5; // r15
  unsigned int v6; // r14d
  char v7; // r13
  signed int v8; // edi
  __int64 v9; // r12
  char v10; // bp
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  bool v15; // cf
  unsigned __int64 v16; // rcx
  const unsigned __int16 **Package; // rdi
  __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  int v21; // eax
  void *v22; // rcx
  _QWORD *v23; // rcx
  void *v24; // rcx
  __int64 v25; // rax
  signed int LastError; // eax
  __int64 v27; // rdx
  void *v28; // rcx
  const unsigned __int16 **i; // r14
  void *v30; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v32; // [rsp+98h] [rbp+10h] BYREF
  PTP_WORK Work; // [rsp+A0h] [rbp+18h]
  struct _SINGLE_LIST_ENTRY *v34; // [rsp+A8h] [rbp+20h] BYREF

  Work = a3;
  v3 = (ZuneMusicRepairer *)*((_QWORD *)a2 + 6);
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v34 = 0LL;
  v8 = 0;
  v32 = 0;
  v9 = 0LL;
  v10 = 1;
  if ( v3 )
  {
    v12 = ZuneMusicRepairer::Repair(v3);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x19A,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v12);
  }
  if ( !a2[10] )
  {
    v10 = 0;
    goto LABEL_29;
  }
  v13 = **((_QWORD **)a2 + 4);
  v14 = v13 - 8;
  v15 = v13 != 0;
  v16 = a2[10];
  v30 = 0LL;
  Package = (const unsigned __int16 **)(v14 & -(__int64)v15);
  v18 = 8 * v16;
  if ( !is_mul_ok(v16, 8uLL) )
    v18 = -1LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)v18, &v30);
  v4 = v30;
  if ( !v30 )
  {
    v8 = -2147024882;
    v19 = 430LL;
LABEL_11:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v19,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v8);
LABEL_28:
    ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
      &AppModelRuntimeAppIntegrityInfrastructureFailure,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 24LL),
      v8);
    goto LABEL_29;
  }
  Common::GlobalHeap::Free(0LL);
  if ( Package )
  {
    while ( (unsigned int)v9 < a2[10] )
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(
        &AppModelRuntimeAppIntegrityPackageValidationRequired,
        *Package);
      v4[v9] = *Package;
      v9 = (unsigned int)(v9 + 1);
      Package = (const unsigned __int16 **)ReservedForLocalUse::PackageListEntry::TraverseToNextPackage((__int64)Package);
      if ( !Package )
        goto LABEL_15;
    }
    v8 = -2147483637;
    v19 = 435LL;
    goto LABEL_11;
  }
LABEL_15:
  v20 = AppxValidatePackages(v4, a2[10], 0LL, 1800000LL);
  v8 = v20;
  if ( v20 == -2147024638 )
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformation(
      &AppModelRuntimeAppIntegrityCheckTimedOut,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 24LL));
  }
  else if ( v20 == -2147009284 )
  {
    v7 = 1;
  }
  else if ( v20 < 0 )
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
      &AppModelRuntimeServerPackageValidationFailed,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 24LL),
      v20);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D4,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_28;
  }
  v21 = AppIntegrityExtensions::GenerateListOfPackagesToValidate(
          *((struct _APPX_PROCESS_CONTEXT **)a2 + 2),
          0,
          *((const unsigned __int16 **)a2 + 1),
          *((void **)a2 + 3),
          &v34,
          &v32,
          0LL);
  v6 = v32;
  v8 = v21;
  if ( v21 < 0 )
  {
    v5 = v34;
    goto LABEL_28;
  }
  if ( !v32 && !v7 )
    v10 = 0;
  v5 = v34;
LABEL_29:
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
  if ( v10 )
  {
    if ( WaitForSingleObjectEx(*(HANDLE *)(v25 + 32), 0xFFFFFFFF, 0) )
    {
      if ( v8 >= 0 )
      {
        LastError = GetLastError();
        v8 = LastError;
        if ( LastError > 0 )
          v8 = (unsigned __int16)LastError | 0x80070000;
      }
    }
    v27 = *((_QWORD *)a2 + 2);
    v28 = *(void **)(v27 + 40);
    if ( v28 )
    {
      TerminateProcess(v28, 0x3CFCu);
      ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        &AppModelRuntimeAppIntegrityAppTerminated,
        *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 24LL),
        v8);
    }
    else
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(
        &AppModelRuntimeAppIntegrityProcessTerminationFailed,
        *(const unsigned __int16 **)(v27 + 24));
    }
    if ( v8 < 0 )
    {
      if ( v8 == -2147467259 )
        v8 = -2147467260;
    }
    else
    {
      v8 = -2147467259;
    }
  }
  else
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformation(
      &AppModelRuntimeAppIntegrityValidationSuccessful,
      *(const unsigned __int16 **)(v25 + 24));
  }
  if ( v6 )
  {
    for ( i = (const unsigned __int16 **)((__int64)&v5->Next[-1] & -(__int64)(v5->Next != 0LL));
          i;
          i = (const unsigned __int16 **)ReservedForLocalUse::PackageListEntry::TraverseToNextPackage((__int64)i) )
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(&AppModelRuntimeAppIntegrityPackageModified, *i);
      ReservedForLocalUse::SqmAppxIntegrityEvaluation(*i, (const unsigned __int16 *)(unsigned int)v8);
    }
  }
  if ( v5 )
  {
    ReservedForLocalUse::PackageListEntry::ClearPackageList(v5);
    Common::GlobalHeap::Free(v5);
  }
  CreateProcessExtensions::ReleaseAppXContext(*((volatile signed __int32 **)a2 + 2));
  AppIntegrityExtensions::PackageValidationData::`scalar deleting destructor'(a2);
  TpReleaseWork(Work);
  Common::GlobalHeap::Free(v4);
}
