/*
 * XREFs of ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180278E20
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x180279A10 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180022BAC (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x1802786CC (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch(
        LPVOID *this,
        struct IShellItem *a2,
        struct _GUID *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // r8
  int Related; // eax
  __int64 v10; // rax
  LPVOID v11; // rdi
  __int64 (__fastcall *v12)(LPVOID, LPVOID, __int64, __int64 *); // rbx
  int v13; // eax
  void *v15; // [rsp+38h] [rbp-38h] BYREF
  char v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  int v18[2]; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = GUID_NULL;
  v6 = NamespaceRestrictionHelper::EnsureManager(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *(_QWORD *)v18 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v18);
    Related = GetRelatedItem<IIdentityName>(
                (__int64)a2,
                0LL,
                v8,
                (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                v18);
    v7 = Related;
    if ( Related >= 0 )
    {
      pv = 0LL;
      v10 = **(_QWORD **)v18;
      v15 = 0LL;
      v16 = 1;
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, void **))(v10 + 40))(*(_QWORD *)v18, 2147647488LL, &v15);
      if ( v16 )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          v15);
      if ( v7 >= 0 )
      {
        v17 = 0LL;
        v11 = *this;
        v12 = *(__int64 (__fastcall **)(LPVOID, LPVOID, __int64, __int64 *))(*(_QWORD *)*this + 80LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
        v7 = v12(v11, pv, 1LL, &v17);
        if ( v7 >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v17 + 24LL))(v17, a3);
          v7 = v13;
          if ( v13 >= 0 )
            v7 = 0;
          else
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1CC,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              (const char *)(unsigned int)v13);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C8,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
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
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)Related);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BE,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v6);
  }
  return (unsigned int)v7;
}
