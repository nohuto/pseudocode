/*
 * XREFs of ?ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180383AE0
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180383730 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180379960 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x18037B4B0 (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x18037C944 (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToStorageLocation(
        NamespaceRestrictionHelper *this,
        IShellItem *folderToCheck,
        HKEY__ **enumOrNavigateKey,
        bool *shouldAllow)
{
  int DWORD; // eax
  NamespaceRestrictionHelper *v7; // rcx
  __int64 v8; // r8
  IShellItem *v9; // r9
  unsigned int v10; // r14d
  HRESULT v12; // eax
  HRESULT v13; // r14d
  HRESULT ItemNamespaceCLSID; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  char IsNetworkOrURLItem; // r15
  HRESULT v18; // eax
  HRESULT v19; // r14d
  HRESULT v20; // eax
  HRESULT v21; // esi
  AllowedStorageLocationsFlags allowStorageFlags; // [rsp+20h] [rbp-20h] BYREF
  unsigned int attributes; // [rsp+24h] [rbp-1Ch] BYREF
  _GUID namespaceClsid; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]

  *shouldAllow = 0;
  DWORD = SHRegGetDWORD(*enumOrNavigateKey, 0LL, L"AllowedStorageLocations", (unsigned int *)&allowStorageFlags);
  v10 = DWORD;
  if ( DWORD != -2147024894 )
  {
    if ( DWORD < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x148u,
        "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        DWORD);
      return v10;
    }
    if ( (allowStorageFlags & 4) == 0 )
      goto LABEL_36;
    v12 = folderToCheck->GetAttributes(folderToCheck, 0x2000000u, &attributes);
    v13 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x14Eu,
        "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        v12);
    if ( v13 )
    {
LABEL_36:
      if ( ((allowStorageFlags & 2) == 0 || !NamespaceRestrictionHelper::IsNetworkOrURLItem(v7, folderToCheck, v8, v9))
        && ((allowStorageFlags & 8) == 0 || !IShellItem_IsApp(folderToCheck)) )
      {
        if ( (allowStorageFlags & 0x20) == 0 )
          goto LABEL_24;
        ItemNamespaceCLSID = GetItemNamespaceCLSID(folderToCheck, &namespaceClsid);
        if ( ItemNamespaceCLSID < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x167u,
            "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
            ItemNamespaceCLSID);
          goto LABEL_24;
        }
        v15 = *(_QWORD *)&namespaceClsid.Data1 - *(_QWORD *)&CLSID_DBFolder.Data1;
        if ( *(_QWORD *)&namespaceClsid.Data1 == *(_QWORD *)&CLSID_DBFolder.Data1 )
          v15 = *(_QWORD *)namespaceClsid.Data4 - *(_QWORD *)CLSID_DBFolder.Data4;
        if ( v15 )
        {
          v7 = (NamespaceRestrictionHelper *)(*(_QWORD *)&namespaceClsid.Data1 - *(_QWORD *)&CLSID_DBFolderBoth.Data1);
          if ( *(_QWORD *)&namespaceClsid.Data1 == *(_QWORD *)&CLSID_DBFolderBoth.Data1 )
            v7 = (NamespaceRestrictionHelper *)(*(_QWORD *)namespaceClsid.Data4 - *(_QWORD *)CLSID_DBFolderBoth.Data4);
          if ( v7 )
          {
            v16 = *(_QWORD *)&namespaceClsid.Data1 - *(_QWORD *)&CLSID_SearchFolder.Data1;
            if ( *(_QWORD *)&namespaceClsid.Data1 == *(_QWORD *)&CLSID_SearchFolder.Data1 )
              v16 = *(_QWORD *)namespaceClsid.Data4 - *(_QWORD *)CLSID_SearchFolder.Data4;
            if ( v16 )
            {
LABEL_24:
              if ( (allowStorageFlags & 1) == 0 )
                return 0LL;
              IsNetworkOrURLItem = NamespaceRestrictionHelper::IsNetworkOrURLItem(v7, folderToCheck, v8, v9);
              v18 = folderToCheck->GetAttributes(folderToCheck, 0x2000000u, &attributes);
              v19 = v18;
              if ( v18 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  0x174u,
                  "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
                  v18);
              if ( IsNetworkOrURLItem || !v19 )
                return 0LL;
              v20 = folderToCheck->GetAttributes(folderToCheck, 0x40000000u, &attributes);
              v21 = v20;
              if ( v20 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  0x176u,
                  "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
                  v20);
              if ( v21 )
                return 0LL;
            }
          }
        }
      }
    }
  }
  *shouldAllow = 1;
  return 0LL;
}
