/*
 * XREFs of ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x1803E831C
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1803E8D1C (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetNameFromIDList @ 0x18009AAE0 (SHGetNameFromIDList.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SHCoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1801A6C54 (-SHCoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 */

__int64 __fastcall GetPathFromLinkFile(const struct _GUID *a1, PWSTR *ppszName, __int64 a3, const struct _GUID *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  bool v8; // r15
  ITEMIDLIST *v9; // rdi
  LPCITEMIDLIST v10; // rax
  bool v11; // r14
  const ITEMIDLIST *v12; // rbx
  HRESULT v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  WCHAR *v17; // rax
  const ITEMIDLIST *v19; // [rsp+38h] [rbp-C8h] BYREF
  char v20; // [rsp+40h] [rbp-C0h]
  WCHAR *v21; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  void *v23; // [rsp+58h] [rbp-A8h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+68h] [rbp-98h] BYREF
  char v26[528]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  *ppszName = 0LL;
  v23 = 0LL;
  v5 = SHCoCreateInstanceAndLoadFromFile(a1, (const unsigned __int16 *)a1, a3, a4, &v23);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v25 = 0LL;
    v7 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v23)(
           v23,
           &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
           &v25);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x161F,
        (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        (const char *)(unsigned int)v7);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x197,
        (__int64)"shell\\shell32\\prshtcpp.cpp",
        (const char *)v6);
LABEL_32:
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v25);
      goto LABEL_33;
    }
    hMem = 0LL;
    v19 = 0LL;
    v6 = 1;
    v20 = 1;
    v8 = (*(int (__fastcall **)(__int64, __int64, const ITEMIDLIST **))(*(_QWORD *)v25 + 32LL))(v25, 2684354566LL, &v19) >= 0;
    if ( v20 )
    {
      v9 = (ITEMIDLIST *)v19;
      if ( v19 != hMem )
      {
        if ( hMem )
          LocalFree(hMem);
        hMem = v9;
      }
    }
    if ( v8 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &pidl,
        (char *)hMem + 268,
        0xFFFFFFFFFFFFFFFFuLL);
      v10 = pidl;
      *ppszName = &pidl->mkid.cb;
      if ( !v10 )
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19D,
          (__int64)"shell\\shell32\\prshtcpp.cpp",
          (const char *)0x8007000ELL);
      }
LABEL_30:
      if ( hMem )
        LocalFree(hMem);
      goto LABEL_32;
    }
    pidl = 0LL;
    v19 = 0LL;
    v20 = 1;
    v11 = (*(int (__fastcall **)(void *, const ITEMIDLIST **))(*(_QWORD *)v23 + 32LL))(v23, &v19) >= 0;
    if ( v20 )
    {
      v12 = v19;
      if ( v19 != pidl )
      {
        if ( pidl )
          CoTaskMemFree((LPVOID)pidl);
        pidl = v12;
      }
    }
    if ( v11 )
    {
      v13 = SHGetNameFromIDList(pidl, SIGDN_FILESYSPATH, ppszName);
      v6 = v13;
      if ( v13 < 0 )
      {
        v14 = (unsigned int)v13;
        v15 = 421LL;
        goto LABEL_25;
      }
LABEL_27:
      if ( pidl )
        CoTaskMemFree((LPVOID)pidl);
      v6 = 0;
      goto LABEL_30;
    }
    v16 = (*(__int64 (__fastcall **)(void *, char *, __int64, _QWORD, _DWORD))(*(_QWORD *)v23 + 24LL))(
            v23,
            v26,
            260LL,
            0LL,
            0);
    v6 = v16;
    if ( v16 >= 0 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &v21,
        v26,
        0xFFFFFFFFFFFFFFFFuLL);
      v17 = v21;
      *ppszName = v21;
      if ( v17 )
        goto LABEL_27;
      v6 = -2147024882;
      v15 = 429LL;
      v14 = 2147942414LL;
    }
    else
    {
      v14 = (unsigned int)v16;
      v15 = 427LL;
    }
LABEL_25:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v15, (__int64)"shell\\shell32\\prshtcpp.cpp", (const char *)v14);
    if ( pidl )
      CoTaskMemFree((LPVOID)pidl);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x194,
    (__int64)"shell\\shell32\\prshtcpp.cpp",
    (const char *)(unsigned int)v5);
LABEL_33:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v23);
  return v6;
}
