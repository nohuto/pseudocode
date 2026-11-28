/*
 * XREFs of ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180420F50
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000F948 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180024E94 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x180024EF4 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800A2BF0 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1801020CC (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803C838C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@wil@@CAX_.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x18041D6F4 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     ?FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z @ 0x18041F640 (-FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180421420 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x180421C80 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180422640 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x1804231C8 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180423A24 (-_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x18042511C (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x1804255AC (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x180427514 (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 *     SHFlushPrivateProfile @ 0x180427B10 (SHFlushPrivateProfile.c)
 */

__int64 __fastcall CFSTransfer::RecycleItem(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  CFSTransfer *v8; // r14
  __int64 v9; // rcx
  int inited; // ebx
  __int64 v11; // rcx
  WCHAR *v12; // rcx
  CFSTransfer *v13; // rcx
  int FileSystemOrPlaceholderPath; // eax
  __int64 v15; // rcx
  unsigned int v16; // r9d
  int v17; // eax
  int v18; // ebx
  int v19; // eax
  __int64 v20; // rcx
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  int v23; // [rsp+38h] [rbp-18h] BYREF
  int v24; // [rsp+3Ch] [rbp-14h] BYREF
  unsigned __int64 v25; // [rsp+40h] [rbp-10h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v8 = (CFSTransfer *)((char *)this - 8);
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 8), a2, a3, 3u, a4);
  if ( inited < 0 )
    goto LABEL_41;
  wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v9, 0);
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
    wil::Feature<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::ReportUsageToService(v11);
    if ( IsFolderNotStreamItem(a2) )
      inited = 2555912;
    v12 = (WCHAR *)pszPath;
    if ( pszPath )
      goto LABEL_38;
    goto LABEL_41;
  }
  if ( !IsFileSystemItem(a2) )
    goto LABEL_41;
  inited = 2555909;
  if ( CFSTransfer::_ShouldExcludeItem(v13, a2) )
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
    v15 = *((_QWORD *)this + 9);
    if ( !v15
      || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 32LL))(v15, &v24) < 0
      || !v24
      || (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9), &v23) < 0 )
    {
      break;
    }
    if ( v23 < 0 )
    {
      v17 = CFSTransfer::_HandleRecycleErrors(v8, v23, a4, v16, a2);
      v18 = v23;
      if ( v17 != 2555907 )
        v18 = v17;
      v23 = v18;
      if ( v18 < 0 )
        goto LABEL_29;
    }
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 9) + 48LL))(
           *((_QWORD *)this + 9),
           &v25) < 0 )
      break;
    v18 = CFSTransfer::_DeleteFile(v8, v25, a4, a2, pszPath, a5);
    if ( v18 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 56LL))(*((_QWORD *)this + 9));
      goto LABEL_28;
    }
LABEL_29:
    v19 = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, v18);
    v20 = *((_QWORD *)this + 9);
    inited = v19;
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 64LL))(v20);
    if ( inited != 2555908 )
      goto LABEL_34;
  }
  v18 = CFSTransfer::_CheckAndDeleteFile(v8, a4, a2, pszPath, a5);
LABEL_28:
  if ( v18 < 0 )
    goto LABEL_29;
  inited = 2555912;
LABEL_34:
  if ( (unsigned int)ShouldProceedWithOperation(inited) && PathMatchSpecW(pszPath, L"*.ini;*.url") )
    SHFlushPrivateProfile(pszPath);
  v12 = (WCHAR *)pszPath;
LABEL_38:
  CoTaskMemFree(v12);
LABEL_41:
  CFSTransfer::_ClearTransferInfo(v8);
  return (unsigned int)inited;
}
