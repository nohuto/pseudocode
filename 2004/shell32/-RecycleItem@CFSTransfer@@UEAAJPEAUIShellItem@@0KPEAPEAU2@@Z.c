/*
 * XREFs of ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180443D70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18000A040 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x18000A0A0 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800327F8 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800AFB3C (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C59BC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x180440124 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     ?FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z @ 0x1804421A0 (-FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x1804442A0 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180444568 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@details@wil@@Q.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x180444B80 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180445414 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x180446040 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180446928 (-_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x180448130 (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x1804485C4 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x18044A69C (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 *     SHFlushPrivateProfile @ 0x18044ACC4 (SHFlushPrivateProfile.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::RecycleItem(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  CFSTransfer *v8; // r14
  int inited; // ebx
  __int64 v10; // rdx
  WCHAR *v11; // rcx
  CFSTransfer *v12; // rcx
  int FileSystemOrPlaceholderPath; // eax
  __int64 v14; // rcx
  unsigned int v15; // r9d
  int v16; // eax
  int v17; // ebx
  __int64 v18; // rcx
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  int v21; // [rsp+38h] [rbp-18h] BYREF
  int v22; // [rsp+3Ch] [rbp-14h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-10h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v8 = (CFSTransfer *)((char *)this - 8);
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 8), a2, a3, 3u, a4);
  if ( inited < 0 )
    goto LABEL_41;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    0);
  if ( IShellItem_IsPartialCloudFilePlaceholder(a2) )
  {
    pszPath = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszPath,
      0LL);
    if ( (int)GetFileSystemOrPlaceholderPath(a2, (unsigned __int16 **)&pszPath) >= 0 && PathFileExistsW(pszPath) )
    {
      CFSTransfer::_ClearTransferInfo(v8);
      inited = CFSTransfer::RemoveItem(this, a2, a4);
    }
    LOBYTE(v10) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::GetImpl'::`2'::impl,
      v10);
    if ( IsFolderNotStreamItem(a2) )
      inited = 2555912;
    v11 = (WCHAR *)pszPath;
    if ( pszPath )
      goto LABEL_38;
    goto LABEL_41;
  }
  if ( !IsFileSystemItem(a2) )
    goto LABEL_41;
  inited = 2555909;
  if ( CFSTransfer::_ShouldExcludeItem(v12, a2) )
    goto LABEL_41;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(a2, (unsigned __int16 **)&pszPath);
  inited = FileSystemOrPlaceholderPath;
  if ( FileSystemOrPlaceholderPath < 0 )
  {
    if ( FileSystemOrPlaceholderPath == -2147024774 )
      inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, 0x8027001D);
    goto LABEL_41;
  }
  AvoidCurrentDirectory((char *)pszPath);
  while ( 1 )
  {
    v14 = *((_QWORD *)this + 9);
    if ( !v14
      || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 32LL))(v14, &v22) < 0
      || !v22
      || (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9), &v21) < 0 )
    {
      break;
    }
    if ( v21 < 0 )
    {
      v16 = CFSTransfer::_HandleRecycleErrors(v8, v21, a4, v15, a2);
      v17 = v21;
      if ( v16 != 2555907 )
        v17 = v16;
      v21 = v17;
      if ( v17 < 0 )
        goto LABEL_29;
    }
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 9) + 48LL))(
           *((_QWORD *)this + 9),
           &v23) < 0 )
      break;
    v17 = CFSTransfer::_DeleteFile(v8, v23, a4, a2, pszPath, a5);
    if ( v17 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 56LL))(*((_QWORD *)this + 9));
      goto LABEL_28;
    }
LABEL_29:
    inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, v17);
    v18 = *((_QWORD *)this + 9);
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 64LL))(v18);
    if ( inited != 2555908 )
      goto LABEL_34;
  }
  v17 = CFSTransfer::_CheckAndDeleteFile(v8, a4, a2, pszPath, a5);
LABEL_28:
  if ( v17 < 0 )
    goto LABEL_29;
  inited = 2555912;
LABEL_34:
  if ( (unsigned int)ShouldProceedWithOperation(inited) && PathMatchSpecW(pszPath, L"*.ini;*.url") )
    SHFlushPrivateProfile(pszPath);
  v11 = (WCHAR *)pszPath;
LABEL_38:
  CoTaskMemFree(v11);
LABEL_41:
  CFSTransfer::_ClearTransferInfo(v8);
  return (unsigned int)inited;
}
