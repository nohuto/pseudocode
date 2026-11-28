/*
 * XREFs of ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180383918
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180383730 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180383918 (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x180378294 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180383918 (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
        NamespaceRestrictionHelper *this,
        const _GUID *kfid,
        HKEY__ **enumOrNavigateKey,
        bool *shouldAllow)
{
  int DWORD; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  IKnownFolderManager *ptr; // rbx
  HRESULT ShouldAllowAccessToKnownFolder; // eax
  unsigned int v12; // edx
  __int64 v13; // rcx
  unsigned int allowAccess; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IKnownFolder> currentKnownFolder; // [rsp+28h] [rbp-D8h] BYREF
  const _GUID *v17; // [rsp+30h] [rbp-D0h]
  HKEY__ **v18; // [rsp+38h] [rbp-C8h]
  __int64 v19; // [rsp+40h] [rbp-C0h]
  KNOWNFOLDER_DEFINITION folderDefinition; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR kfidString[40]; // [rsp+C0h] [rbp-40h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  v19 = -2LL;
  v18 = enumOrNavigateKey;
  v17 = kfid;
  *shouldAllow = 0;
  StringFromGUID2(kfid, kfidString, 39);
  allowAccess = 0;
  DWORD = SHRegGetDWORD(*enumOrNavigateKey, 0LL, kfidString, &allowAccess);
  v8 = DWORD;
  if ( DWORD >= 0 )
  {
    *shouldAllow = allowAccess != 0;
    return 0LL;
  }
  if ( DWORD == -2147024894 )
  {
    v9 = NamespaceRestrictionHelper::EnsureManager(this);
    v8 = v9;
    if ( v9 >= 0 )
    {
      currentKnownFolder.ptr_ = 0LL;
      ptr = this->m_knownFolderManager.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&currentKnownFolder);
      ShouldAllowAccessToKnownFolder = ptr->GetFolder(ptr, v17, &currentKnownFolder.ptr_);
      v8 = ShouldAllowAccessToKnownFolder;
      if ( ShouldAllowAccessToKnownFolder >= 0 )
      {
        ShouldAllowAccessToKnownFolder = currentKnownFolder.ptr_->GetFolderDefinition(
                                           currentKnownFolder.ptr_,
                                           &folderDefinition);
        v8 = ShouldAllowAccessToKnownFolder;
        if ( ShouldAllowAccessToKnownFolder >= 0 )
        {
          v13 = *(_QWORD *)&folderDefinition.fidParent.Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&folderDefinition.fidParent.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v13 = *(_QWORD *)folderDefinition.fidParent.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( !v13
            || (ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
                                                   this,
                                                   &folderDefinition.fidParent,
                                                   v18,
                                                   shouldAllow),
                v8 = ShouldAllowAccessToKnownFolder,
                ShouldAllowAccessToKnownFolder >= 0) )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&currentKnownFolder);
            return 0LL;
          }
          v12 = 304;
        }
        else
        {
          v12 = 299;
        }
      }
      else
      {
        v12 = 296;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        ShouldAllowAccessToKnownFolder);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&currentKnownFolder);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x126u,
        "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        v9);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x137u,
      "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      DWORD);
  }
  return v8;
}
