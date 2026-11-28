/*
 * XREFs of ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1803500D4
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x18034E3A4 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1P.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004B760 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x18033688C (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     _lambda_eb5a5e79d78d0438caa4f3c1282ad69a_::operator() @ 0x180343218 (_lambda_eb5a5e79d78d0438caa4f3c1282ad69a_--operator().c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180345B1C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x18034856C (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x18034E25C (-IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY *a3,
        bool *a4)
{
  LSTATUS DWORD; // eax
  const WCHAR *v7; // rcx
  unsigned __int32 v8; // esi
  int v10; // eax
  int v11; // esi
  int v12; // eax
  int ItemNamespaceCLSID; // eax
  __int64 v14; // rax
  char IsNetworkOrURLItem; // r14
  int v16; // eax
  int v17; // esi
  int v18; // eax
  int v19; // ebx
  char v20; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+24h] [rbp-2Ch] BYREF
  struct IShellItem *v22; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v23; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a4 = 0;
  DWORD = SHRegGetDWORD(*a3, 0LL, (const WCHAR *)L"AllowedStorageLocations", &v21);
  v8 = DWORD;
  if ( DWORD != -2147024894 )
  {
    if ( DWORD < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23D,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)(unsigned int)DWORD);
      return v8;
    }
    if ( (v21 & 4) == 0 )
      goto LABEL_35;
    v10 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, struct IShellItem **))a2->lpVtbl->GetAttributes)(
            a2,
            0x2000000LL,
            &v22);
    v11 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x243,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)(unsigned int)v10);
    if ( v11 )
    {
LABEL_35:
      if ( (v21 & 2) == 0 || !NamespaceRestrictionHelper::IsNetworkOrURLItem(v7, a2) )
        goto LABEL_36;
      v22 = a2;
      *(_QWORD *)&v23.Data1 = &v22;
      v20 = 0;
      *(_QWORD *)v23.Data4 = &v20;
      v12 = lambda_eb5a5e79d78d0438caa4f3c1282ad69a_::operator()((__int64)&v23);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x18F,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\itemutil.h",
          (const char *)(unsigned int)v12);
      if ( v20 )
      {
LABEL_36:
        if ( ((v21 & 8) == 0 || !IShellItem_IsApp(a2)) && ((v21 & 0x20) == 0 || !IsRestrictedItemInSearch(a2)) )
        {
          if ( (v21 & 0x10) == 0 )
            goto LABEL_23;
          ItemNamespaceCLSID = GetItemNamespaceCLSID(a2, &v23);
          if ( ItemNamespaceCLSID < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x264,
              (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
              (const char *)(unsigned int)ItemNamespaceCLSID);
            goto LABEL_23;
          }
          v14 = *(_QWORD *)&v23.Data1 - *(_QWORD *)&CLSID_HomeFolder.Data1;
          if ( *(_QWORD *)&v23.Data1 == *(_QWORD *)&CLSID_HomeFolder.Data1 )
            v14 = *(_QWORD *)v23.Data4 - *(_QWORD *)CLSID_HomeFolder.Data4;
          if ( v14 )
          {
LABEL_23:
            if ( (v21 & 1) == 0 )
              return 0LL;
            IsNetworkOrURLItem = NamespaceRestrictionHelper::IsNetworkOrURLItem(v7, a2);
            v16 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, struct IShellItem **))a2->lpVtbl->GetAttributes)(
                    a2,
                    0x2000000LL,
                    &v22);
            v17 = v16;
            if ( v16 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x270,
                (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
                (const char *)(unsigned int)v16);
            if ( IsNetworkOrURLItem || !v17 )
              return 0LL;
            v18 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, struct IShellItem **))a2->lpVtbl->GetAttributes)(
                    a2,
                    0x40000000LL,
                    &v22);
            v19 = v18;
            if ( v18 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x272,
                (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
                (const char *)(unsigned int)v18);
            if ( v19 )
              return 0LL;
          }
        }
      }
    }
  }
  *a4 = 1;
  return 0LL;
}
