/*
 * XREFs of ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x180457E60
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180458904 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x180038770 (SHGetNameFromIDList.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18005B660 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SHCoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1801F0608 (-SHCoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 */

__int64 __fastcall GetPathFromLinkFile(const struct _GUID *a1, PWSTR *ppszName, __int64 a3, const struct _GUID *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  bool v8; // si
  const char *v9; // r9
  HLOCAL v10; // rcx
  LPCITEMIDLIST v11; // rax
  bool v12; // bl
  ITEMIDLIST *v13; // rcx
  HRESULT v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  const char *v18; // r9
  WCHAR *v19; // rax
  ITEMIDLIST *v20; // rcx
  ITEMIDLIST *v21; // rcx
  HLOCAL v22; // rcx
  ITEMIDLIST *v24; // [rsp+38h] [rbp-C8h] BYREF
  char v25; // [rsp+40h] [rbp-C0h]
  WCHAR *v26; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  void *v28; // [rsp+58h] [rbp-A8h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  char v31[528]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *ppszName = 0LL;
  v28 = 0LL;
  v5 = SHCoCreateInstanceAndLoadFromFile(a1, (const unsigned __int16 *)a1, a3, a4, &v28);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v30 = 0LL;
    v7 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v28)(
           v28,
           &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
           &v30);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x197,
        (__int64)"shell\\shell32\\prshtcpp.cpp",
        (const char *)(unsigned int)v7);
LABEL_28:
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v30);
      goto LABEL_29;
    }
    hMem = 0LL;
    v6 = 1;
    v24 = 0LL;
    v25 = 1;
    v8 = (*(int (__fastcall **)(__int64, __int64, ITEMIDLIST **))(*(_QWORD *)v30 + 32LL))(v30, 2684354566LL, &v24) >= 0;
    if ( v25 )
    {
      v10 = hMem;
      hMem = v24;
      if ( v10 )
        LocalFree(v10);
    }
    if ( v8 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &pidl,
        (char *)hMem + 268,
        0xFFFFFFFFFFFFFFFFuLL,
        v9);
      v11 = pidl;
      *ppszName = &pidl->mkid.cb;
      if ( !v11 )
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19D,
          (__int64)"shell\\shell32\\prshtcpp.cpp",
          (const char *)0x8007000ELL);
      }
LABEL_26:
      v22 = hMem;
      hMem = 0LL;
      if ( v22 )
        LocalFree(v22);
      goto LABEL_28;
    }
    pidl = 0LL;
    v24 = 0LL;
    v25 = 1;
    v12 = (*(int (__fastcall **)(void *, ITEMIDLIST **))(*(_QWORD *)v28 + 32LL))(v28, &v24) >= 0;
    if ( v25 )
    {
      v13 = (ITEMIDLIST *)pidl;
      pidl = v24;
      if ( v13 )
        CoTaskMemFree(v13);
    }
    if ( v12 )
    {
      v14 = SHGetNameFromIDList(pidl, SIGDN_FILESYSPATH, ppszName);
      v6 = v14;
      if ( v14 < 0 )
      {
        v15 = (unsigned int)v14;
        v16 = 421LL;
        goto LABEL_21;
      }
LABEL_23:
      v21 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v21 )
        CoTaskMemFree(v21);
      v6 = 0;
      goto LABEL_26;
    }
    v17 = (*(__int64 (__fastcall **)(void *, char *, __int64, _QWORD, _DWORD))(*(_QWORD *)v28 + 24LL))(
            v28,
            v31,
            260LL,
            0LL,
            0);
    v6 = v17;
    if ( v17 >= 0 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v26,
        v31,
        0xFFFFFFFFFFFFFFFFuLL,
        v18);
      v19 = v26;
      *ppszName = v26;
      if ( v19 )
        goto LABEL_23;
      v6 = -2147024882;
      v16 = 429LL;
      v15 = 2147942414LL;
    }
    else
    {
      v15 = (unsigned int)v17;
      v16 = 427LL;
    }
LABEL_21:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v16, (__int64)"shell\\shell32\\prshtcpp.cpp", (const char *)v15);
    v20 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    if ( v20 )
      CoTaskMemFree(v20);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x194,
    (__int64)"shell\\shell32\\prshtcpp.cpp",
    (const char *)(unsigned int)v5);
LABEL_29:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v28);
  return v6;
}
