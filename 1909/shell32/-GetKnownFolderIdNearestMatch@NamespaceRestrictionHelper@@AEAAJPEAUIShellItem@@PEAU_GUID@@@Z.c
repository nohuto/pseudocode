/*
 * XREFs of ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180251E84
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x180252A10 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180014E84 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x180251758 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch(
        LPVOID *this,
        struct IShellItem *a2,
        struct _GUID *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // r8
  int Related; // eax
  LPVOID v10; // rbx
  int v11; // eax
  void *v13; // [rsp+38h] [rbp-38h] BYREF
  char v14; // [rsp+40h] [rbp-30h]
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  int v16[2]; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = GUID_NULL;
  v6 = NamespaceRestrictionHelper::EnsureManager(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *(_QWORD *)v16 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v16);
    Related = GetRelatedItem<IIdentityName>(
                (__int64)a2,
                0LL,
                v8,
                (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                v16);
    v7 = Related;
    if ( Related >= 0 )
    {
      pv = 0LL;
      v13 = 0LL;
      v14 = 1;
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, void **))(**(_QWORD **)v16 + 40LL))(
             *(_QWORD *)v16,
             2147647488LL,
             &v13);
      if ( v14 )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          v13);
      if ( v7 >= 0 )
      {
        v15 = 0LL;
        v10 = *this;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        v7 = (*(__int64 (__fastcall **)(LPVOID, LPVOID, __int64, __int64 *))(*(_QWORD *)v10 + 80LL))(v10, pv, 1LL, &v15);
        if ( v7 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v15 + 24LL))(v15, a3);
          v7 = v11;
          if ( v11 >= 0 )
            v7 = 0;
          else
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1CC,
              (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
              (const char *)(unsigned int)v11);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C8,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
          (const char *)(unsigned int)v7);
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C6,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)(unsigned int)Related);
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BE,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)v6);
  }
  return (unsigned int)v7;
}
