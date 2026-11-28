/*
 * XREFs of ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1802526AC
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x1802533A0 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x1802520E8 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::GetKnownFolderIdFromItem(LPVOID *this, IUnknown *a2, struct _GUID *a3)
{
  int v6; // eax
  HRESULT v7; // ebx
  void *v8; // rcx
  LPVOID v9; // rbx
  int v10; // eax
  void *v11; // rcx
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-28h] BYREF
  char v14; // [rsp+30h] [rbp-20h]
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a3 = GUID_NULL;
  v6 = NamespaceRestrictionHelper::EnsureManager(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    pv = 0LL;
    ppidl = 0LL;
    v14 = 1;
    v7 = SHGetIDListFromObject(a2, &ppidl);
    if ( v14 )
    {
      v8 = pv;
      pv = ppidl;
      if ( v8 )
        CoTaskMemFree(v8);
    }
    if ( v7 >= 0 )
    {
      v15 = 0LL;
      v9 = *this;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      v7 = (*(__int64 (__fastcall **)(LPVOID, LPVOID, __int64 *))(*(_QWORD *)v9 + 88LL))(v9, pv, &v15);
      if ( v7 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v15 + 24LL))(v15, a3);
        v7 = v10;
        if ( v10 >= 0 )
          v7 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1DD,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
            (const char *)(unsigned int)v10);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D8,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)(unsigned int)v7);
    }
    v11 = pv;
    pv = 0LL;
    if ( v11 )
      CoTaskMemFree(v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D3,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)v6);
  }
  return (unsigned int)v7;
}
