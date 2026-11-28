/*
 * XREFs of ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180278C9C
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x180279A10 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x1802786CC (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NamespaceRestrictionHelper::GetKnownFolderIdFromItem(LPVOID *this, IUnknown *a2, struct _GUID *a3)
{
  int v6; // eax
  HRESULT v7; // ebx
  void *v8; // rcx
  LPVOID v9; // rdi
  __int64 (__fastcall *v10)(LPVOID, LPVOID, __int64 *); // rbx
  int v11; // eax
  void *v12; // rcx
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-28h] BYREF
  char v15; // [rsp+30h] [rbp-20h]
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a3 = GUID_NULL;
  v6 = NamespaceRestrictionHelper::EnsureManager(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    pv = 0LL;
    ppidl = 0LL;
    v15 = 1;
    v7 = SHGetIDListFromObject(a2, &ppidl);
    if ( v15 )
    {
      v8 = pv;
      pv = ppidl;
      if ( v8 )
        CoTaskMemFree(v8);
    }
    if ( v7 >= 0 )
    {
      v16 = 0LL;
      v9 = *this;
      v10 = *(__int64 (__fastcall **)(LPVOID, LPVOID, __int64 *))(*(_QWORD *)*this + 88LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      v7 = v10(v9, pv, &v16);
      if ( v7 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v16 + 24LL))(v16, a3);
        v7 = v11;
        if ( v11 >= 0 )
          v7 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1DD,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            (const char *)(unsigned int)v11);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D8,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v7);
    }
    v12 = pv;
    pv = 0LL;
    if ( v12 )
      CoTaskMemFree(v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D3,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v6);
  }
  return (unsigned int)v7;
}
