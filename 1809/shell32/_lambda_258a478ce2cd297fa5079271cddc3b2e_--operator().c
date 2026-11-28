/*
 * XREFs of _lambda_258a478ce2cd297fa5079271cddc3b2e_::operator() @ 0x1801BE194
 * Callers:
 *     _lambda_258a478ce2cd297fa5079271cddc3b2e_::_lambda_invoker_cdecl_ @ 0x1801BD550 (_lambda_258a478ce2cd297fa5079271cddc3b2e_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetItemFromDataObject @ 0x1800A6670 (SHGetItemFromDataObject.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C1298 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1801BDB0C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@_ea_1801BDB0C.c)
 */

__int64 __fastcall lambda_258a478ce2cd297fa5079271cddc3b2e_::operator()(__int64 a1, __int64 a2, DirectUI **a3)
{
  HRESULT v5; // eax
  unsigned int v6; // esi
  void *v7; // rbx
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  DirectUI *v11; // rdi
  void *v12; // rbx
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  DirectUI *v18; // rbx
  void *v19; // rdx
  DirectUI *v20; // rcx
  void *v21; // rdx
  DirectUI *v23; // [rsp+20h] [rbp-30h] BYREF
  void *ppv; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v26; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v27; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v5 = SHGetItemFromDataObject(*(IDataObject **)a2, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      262LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
      (const char *)(unsigned int)v5);
    goto LABEL_26;
  }
  v27 = 0LL;
  v7 = ppv;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v27,
    0LL);
  v8 = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2148089857LL, &v27);
  v6 = v8;
  if ( v8 >= 0 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &v23,
      (char *)v27);
    v11 = v23;
    if ( !v23 )
    {
      v6 = -2147024882;
      v10 = 268LL;
      v9 = 2147942414LL;
      goto LABEL_5;
    }
    v26 = 0LL;
    v12 = ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    v13 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v26);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        271LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)v13);
LABEL_22:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
      if ( v11 )
        DirectUI::HFree(v11, v21);
      goto LABEL_24;
    }
    pv = 0LL;
    v14 = v26;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v15 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v14 + 40LL))(v14, 2147794944LL, &pv);
    v6 = v15;
    if ( v15 >= 0 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &v23,
        (char *)pv);
      v18 = v23;
      if ( v23 )
      {
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
          &v23,
          *(char **)(a2 + 8));
        if ( v23 )
        {
          a3[1] = v23;
          a3[2] = v11;
          v11 = 0LL;
          v20 = v18;
          v18 = 0LL;
          v6 = 0;
          *a3 = v20;
        }
        else
        {
          v6 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            280LL,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
            (const char *)0x8007000ELL);
        }
        if ( v18 )
          DirectUI::HFree(v18, v19);
        goto LABEL_20;
      }
      v6 = -2147024882;
      v17 = 277LL;
      v16 = 2147942414LL;
    }
    else
    {
      v16 = (unsigned int)v15;
      v17 = 274LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
      (const char *)v16);
LABEL_20:
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_22;
  }
  v9 = (unsigned int)v8;
  v10 = 265LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
    (const char *)v9);
LABEL_24:
  if ( v27 )
    CoTaskMemFree(v27);
LABEL_26:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v6;
}
