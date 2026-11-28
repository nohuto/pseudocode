/*
 * XREFs of ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180350F44
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x18034F214 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1P.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1803376AC (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     _lambda_eb5a5e79d78d0438caa4f3c1282ad69a_::operator() @ 0x1803440A8 (_lambda_eb5a5e79d78d0438caa4f3c1282ad69a_--operator().c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18034699C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1803493DC (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x18034F0CC (-IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(
        NamespaceRestrictionHelper *this,
        IShellItem *folderToCheck,
        HKEY__ **restrictionConfigurationKey,
        bool *applies)
{
  int DWORD; // eax
  NamespaceRestrictionHelper *v7; // rcx
  __int64 v8; // r8
  IShellItem *v9; // r9
  unsigned int v10; // esi
  HRESULT v12; // eax
  HRESULT v13; // esi
  HRESULT v14; // eax
  HRESULT ItemNamespaceCLSID; // eax
  __int64 v16; // rax
  char IsNetworkOrURLItem; // r14
  HRESULT v18; // eax
  HRESULT v19; // esi
  HRESULT v20; // eax
  HRESULT v21; // ebx
  char v22; // [rsp+20h] [rbp-30h] BYREF
  AllowedStorageLocationsFlags allowStorageFlags; // [rsp+24h] [rbp-2Ch] BYREF
  IShellItem *attributes; // [rsp+28h] [rbp-28h] BYREF
  _GUID namespaceClsid; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]

  *applies = 0;
  DWORD = SHRegGetDWORD(
            *restrictionConfigurationKey,
            0LL,
            L"AllowedStorageLocations",
            (unsigned int *)&allowStorageFlags);
  v10 = DWORD;
  if ( DWORD != -2147024894 )
  {
    if ( DWORD < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x23Du,
        "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        DWORD);
      return v10;
    }
    if ( (allowStorageFlags & 4) == 0 )
      goto LABEL_35;
    v12 = folderToCheck->GetAttributes(folderToCheck, 0x2000000u, (unsigned int *)&attributes);
    v13 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x243u,
        "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        v12);
    if ( v13 )
    {
LABEL_35:
      if ( (allowStorageFlags & 2) == 0 || !NamespaceRestrictionHelper::IsNetworkOrURLItem(v7, folderToCheck, v8, v9) )
        goto LABEL_36;
      attributes = folderToCheck;
      *(_QWORD *)&namespaceClsid.Data1 = &attributes;
      v22 = 0;
      *(_QWORD *)namespaceClsid.Data4 = &v22;
      v14 = lambda_eb5a5e79d78d0438caa4f3c1282ad69a_::operator()((__int64)&namespaceClsid);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0x18Fu, "internal\\onecoreuapshell\\private\\inc\\itemutil.h", v14);
      if ( v22 )
      {
LABEL_36:
        if ( ((allowStorageFlags & 8) == 0 || !IShellItem_IsApp(folderToCheck))
          && ((allowStorageFlags & 0x20) == 0 || !IsRestrictedItemInSearch(folderToCheck)) )
        {
          if ( (allowStorageFlags & 0x10) == 0 )
            goto LABEL_23;
          ItemNamespaceCLSID = GetItemNamespaceCLSID(folderToCheck, &namespaceClsid);
          if ( ItemNamespaceCLSID < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x264u,
              "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
              ItemNamespaceCLSID);
            goto LABEL_23;
          }
          v16 = *(_QWORD *)&namespaceClsid.Data1 - *(_QWORD *)&CLSID_HomeFolder.Data1;
          if ( *(_QWORD *)&namespaceClsid.Data1 == *(_QWORD *)&CLSID_HomeFolder.Data1 )
            v16 = *(_QWORD *)namespaceClsid.Data4 - *(_QWORD *)CLSID_HomeFolder.Data4;
          if ( v16 )
          {
LABEL_23:
            if ( (allowStorageFlags & 1) == 0 )
              return 0LL;
            IsNetworkOrURLItem = NamespaceRestrictionHelper::IsNetworkOrURLItem(v7, folderToCheck, v8, v9);
            v18 = folderToCheck->GetAttributes(folderToCheck, 0x2000000u, (unsigned int *)&attributes);
            v19 = v18;
            if ( v18 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x270u,
                "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
                v18);
            if ( IsNetworkOrURLItem || !v19 )
              return 0LL;
            v20 = folderToCheck->GetAttributes(folderToCheck, 0x40000000u, (unsigned int *)&attributes);
            v21 = v20;
            if ( v20 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x272u,
                "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
                v20);
            if ( v21 )
              return 0LL;
          }
        }
      }
    }
  }
  *applies = 1;
  return 0LL;
}
