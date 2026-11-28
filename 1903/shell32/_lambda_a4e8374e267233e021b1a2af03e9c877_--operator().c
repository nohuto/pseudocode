/*
 * XREFs of _lambda_a4e8374e267233e021b1a2af03e9c877_::operator() @ 0x1801C0E7C
 * Callers:
 *     _lambda_a4e8374e267233e021b1a2af03e9c877_::_lambda_invoker_cdecl_ @ 0x1801C0250 (_lambda_a4e8374e267233e021b1a2af03e9c877_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHGetItemFromDataObject @ 0x180090CB0 (SHGetItemFromDataObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800A4270 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1801C0804 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@_ea_1801C0804.c)
 */

__int64 __fastcall lambda_a4e8374e267233e021b1a2af03e9c877_::operator()(__int64 a1, __int64 a2, DirectUI **a3)
{
  HRESULT v5; // eax
  unsigned int v6; // esi
  void *v7; // rbx
  int v8; // eax
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // r9
  __int64 v12; // rdx
  DirectUI *v13; // rdi
  void *v14; // rbx
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  DirectUI *v24; // rbx
  void *v25; // rdx
  DirectUI *v26; // rcx
  void *v27; // rdx
  DirectUI *v29; // [rsp+20h] [rbp-30h] BYREF
  void *ppv; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v32; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v33; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  v5 = SHGetItemFromDataObject(*(IDataObject **)a2, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
      (const char *)(unsigned int)v5);
    goto LABEL_26;
  }
  v33 = 0LL;
  v7 = ppv;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v33,
    0LL);
  v8 = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2148089857LL, &v33);
  v6 = v8;
  if ( v8 >= 0 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v29,
      (char *)v33,
      v9,
      v10);
    v13 = v29;
    if ( !v29 )
    {
      v6 = -2147024882;
      v12 = 268LL;
      v11 = 2147942414LL;
      goto LABEL_5;
    }
    v32 = 0LL;
    v14 = ppv;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v32);
    v15 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v14 + 32LL))(v14, &v32);
    v6 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10F,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)v15);
LABEL_22:
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v32);
      if ( v13 )
        DirectUI::HFree(v13, v27);
      goto LABEL_24;
    }
    pv = 0LL;
    v16 = v32;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v17 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v16 + 40LL))(v16, 2147794944LL, &pv);
    v6 = v17;
    if ( v17 >= 0 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v29,
        (char *)pv,
        v18,
        v19);
      v24 = v29;
      if ( v29 )
      {
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v29,
          *(char **)(a2 + 8),
          v22,
          v23);
        if ( v29 )
        {
          a3[1] = v29;
          a3[2] = v13;
          v13 = 0LL;
          v26 = v24;
          v24 = 0LL;
          v6 = 0;
          *a3 = v26;
        }
        else
        {
          v6 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x118,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
            (const char *)0x8007000ELL);
        }
        if ( v24 )
          DirectUI::HFree(v24, v25);
        goto LABEL_20;
      }
      v6 = -2147024882;
      v21 = 277LL;
      v20 = 2147942414LL;
    }
    else
    {
      v20 = (unsigned int)v17;
      v21 = 274LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
      (const char *)v20);
LABEL_20:
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_22;
  }
  v11 = (unsigned int)v8;
  v12 = 265LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
    (const char *)v11);
LABEL_24:
  if ( v33 )
    CoTaskMemFree(v33);
LABEL_26:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  return v6;
}
