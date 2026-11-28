/*
 * XREFs of ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180350D8C
 * Callers:
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x18034F364 (-KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@1P.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180350D8C (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x180344FDC (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180350D8C (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(
        NamespaceRestrictionHelper *this,
        const _GUID *kfid,
        HKEY__ **restrictionConfigurationKey,
        bool *applies)
{
  HRESULT DWORD; // ebx
  unsigned int v9; // edx
  IKnownFolderManager *ptr; // rbx
  HRESULT v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rax
  unsigned int allowAccess; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IKnownFolder> currentKnownFolder; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D0h]
  KNOWNFOLDER_DEFINITION folderDefinition; // [rsp+40h] [rbp-C0h] BYREF
  OLECHAR kfidString[40]; // [rsp+B0h] [rbp-50h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  v17 = -2LL;
  *applies = 0;
  StringFromGUID2(kfid, kfidString, 39);
  allowAccess = 0;
  DWORD = SHRegGetDWORD(*restrictionConfigurationKey, 0LL, kfidString, &allowAccess);
  if ( DWORD >= 0 )
  {
    *applies = allowAccess != 0;
    return 0LL;
  }
  if ( DWORD != -2147024894 )
  {
    v9 = 556;
    goto LABEL_19;
  }
  DWORD = NamespaceRestrictionHelper::EnsureManager(this);
  if ( DWORD < 0 )
  {
    v9 = 539;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      DWORD);
    return (unsigned int)DWORD;
  }
  currentKnownFolder.ptr_ = 0LL;
  ptr = this->m_knownFolderManager.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentKnownFolder);
  v11 = ptr->GetFolder(ptr, kfid, &currentKnownFolder.ptr_);
  DWORD = v11;
  if ( v11 >= 0 )
  {
    v11 = currentKnownFolder.ptr_->GetFolderDefinition(currentKnownFolder.ptr_, &folderDefinition);
    DWORD = v11;
    if ( v11 >= 0 )
    {
      v13 = *(_QWORD *)&folderDefinition.fidParent.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&folderDefinition.fidParent.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v13 = *(_QWORD *)folderDefinition.fidParent.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v13
        || (v11 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(
                    this,
                    &folderDefinition.fidParent,
                    restrictionConfigurationKey,
                    applies),
            DWORD = v11,
            v11 >= 0) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentKnownFolder);
        return 0LL;
      }
      v12 = 549;
    }
    else
    {
      v12 = 544;
    }
  }
  else
  {
    v12 = 541;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
    v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentKnownFolder);
  return (unsigned int)DWORD;
}
