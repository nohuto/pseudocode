/*
 * XREFs of ?GetEdpContextFromShellItemsDefaultVerbHandler@EdpHelpers@@YAJPEAUIShellItem@@PEAPEAUEDP_CONTEXT@@@Z @ 0x1801595D4
 * Callers:
 *     ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x18015FC8C (-ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180037640 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003C960 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EdpHelpers::GetEdpContextFromShellItemsDefaultVerbHandler(
        EdpHelpers *this,
        struct IShellItem *a2,
        struct EDP_CONTEXT **a3)
{
  int v5; // eax
  unsigned int v6; // edi
  void *v7; // rbx
  __int64 v8; // rdi
  unsigned __int16 **v9; // r8
  int PackageFullNameFromAppId; // eax
  int ContextForPackageFullName; // eax
  __int64 v12; // rdi
  int ContextForBinaryPath; // eax
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  LPVOID pv; // [rsp+70h] [rbp+28h] BYREF
  __int64 v18; // [rsp+78h] [rbp+30h] BYREF
  LPVOID v19; // [rsp+80h] [rbp+38h] BYREF
  CallerIdentity *v20; // [rsp+88h] [rbp+40h] BYREF

  a2->lpVtbl = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v5 = (*(__int64 (__fastcall **)(EdpHelpers *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)this + 24LL))(
         this,
         0LL,
         &BHID_AssociationArray,
         &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
         &v18);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26B,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
      (const char *)(unsigned int)v5);
    goto LABEL_20;
  }
  v20 = 0LL;
  v7 = 0LL;
  v19 = 0LL;
  v8 = v18;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v20,
    0LL);
  if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, CallerIdentity **))(*(_QWORD *)v8 + 24LL))(
         v8,
         458757LL,
         0LL,
         &v20) < 0
    || (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &v19,
          0LL),
        PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(v20, (unsigned __int16 *)&v19, v9),
        v7 = v19,
        PackageFullNameFromAppId < 0) )
  {
    pv = 0LL;
    v12 = v18;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    ContextForBinaryPath = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v12 + 24LL))(
                             v12,
                             34013210LL,
                             0LL,
                             &pv);
    v6 = ContextForBinaryPath;
    if ( ContextForBinaryPath >= 0 )
    {
      ContextForBinaryPath = EdpGetContextForBinaryPath(pv, a2);
      v6 = ContextForBinaryPath;
      if ( ContextForBinaryPath >= 0 )
      {
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_15;
      }
      v14 = 635LL;
    }
    else
    {
      v14 = 634LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
      (const char *)(unsigned int)ContextForBinaryPath);
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_16;
  }
  ContextForPackageFullName = EdpGetContextForPackageFullName(v19, a2);
  v6 = ContextForPackageFullName;
  if ( ContextForPackageFullName >= 0 )
  {
LABEL_15:
    v6 = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x273,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
    (const char *)(unsigned int)ContextForPackageFullName);
LABEL_16:
  if ( v7 )
    CoTaskMemFree(v7);
  if ( v20 )
    CoTaskMemFree(v20);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return v6;
}
