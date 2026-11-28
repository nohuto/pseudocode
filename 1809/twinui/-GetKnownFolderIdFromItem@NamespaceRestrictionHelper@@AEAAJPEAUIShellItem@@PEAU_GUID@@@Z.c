/*
 * XREFs of ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180326964
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180331164 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x18032506C (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NamespaceRestrictionHelper::GetKnownFolderIdFromItem(
        NamespaceRestrictionHelper *this,
        IUnknown *a2,
        struct _GUID *a3)
{
  int v6; // eax
  HRESULT v7; // ebx
  LPITEMIDLIST v8; // rdi
  __int64 v9; // rbx
  int v10; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-10h] BYREF
  char v13; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v15; // [rsp+80h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+48h]

  *a3 = GUID_NULL;
  v6 = NamespaceRestrictionHelper::EnsureManager(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    pv = 0LL;
    ppidl = 0LL;
    v13 = 1;
    v7 = SHGetIDListFromObject(a2, &ppidl);
    if ( v13 )
    {
      v8 = ppidl;
      if ( ppidl != pv )
      {
        if ( pv )
          CoTaskMemFree(pv);
        pv = v8;
      }
    }
    if ( v7 >= 0 )
    {
      v15 = 0LL;
      v9 = *(_QWORD *)this;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      v7 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v9 + 88LL))(v9, pv, &v15);
      if ( v7 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v15 + 24LL))(v15, a3);
        v7 = v10;
        if ( v10 >= 0 )
          v7 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12A,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
            (const char *)(unsigned int)v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x125,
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
      (void *)0x120,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)v6);
  }
  return (unsigned int)v7;
}
