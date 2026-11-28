/*
 * XREFs of ?ConstructPathToTemplateFile@@YAJPEAUNewMenuEntry@@PEAG_K@Z @ 0x18049CDF0
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x18049E41C (-GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800AAF04 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800FAB64 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??1MRTHelperBase@ShellMRTHelper@@QEAA@XZ @ 0x18049BF48 (--1MRTHelperBase@ShellMRTHelper@@QEAA@XZ.c)
 *     ?IsResourceString@@YA_NPEBG@Z @ 0x18049EE38 (-IsResourceString@@YA_NPEBG@Z.c)
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x18049FE48 (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ConstructPathToTemplateFile(struct NewMenuEntry *a1, unsigned __int16 *a2)
{
  __int64 v3; // rdx
  int v5; // eax
  int v6; // edi
  const WCHAR *v7; // rcx
  bool v8; // al
  const WCHAR *v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  char *v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  LPVOID pv; // [rsp+20h] [rbp-59h] BYREF
  unsigned __int16 *v18[3]; // [rsp+28h] [rbp-51h] BYREF
  __int128 v19; // [rsp+40h] [rbp-39h] BYREF
  __int64 v20; // [rsp+50h] [rbp-29h]
  __int64 v21; // [rsp+58h] [rbp-21h]
  __int64 v22; // [rsp+60h] [rbp-19h]
  int v23; // [rsp+68h] [rbp-11h]
  int v24; // [rsp+6Ch] [rbp-Dh]
  _OWORD v25[3]; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v24 = 256;
  *a2 = 0;
  v19 = 0LL;
  v3 = *((_QWORD *)a1 + 4);
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0;
  memset(v25, 0, sizeof(v25));
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v25,
         v3,
         0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5;
  if ( v5 >= 0 )
    v6 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
      (const char *)(unsigned int)v5);
  if ( v6 >= 0 )
  {
    v7 = (const WCHAR *)*((_QWORD *)a1 + 2);
    HIBYTE(v24) = 1;
    memset(v18, 0, sizeof(v18));
    v8 = IsResourceString(v7);
    v9 = &pszStart;
    if ( !v8 )
      v9 = L"ms-resource:///";
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v18,
            (__int64)v9,
            0xFFFFFFFFFFFFFFFFuLL);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 191LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v10);
LABEL_23:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
      goto LABEL_24;
    }
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
            (__int64)v18,
            *((_QWORD *)a1 + 2));
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 192LL;
      goto LABEL_12;
    }
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v12 = ShellMRTHelper::MRTHelperBase::ResolvePath(
            (ShellMRTHelper::MRTHelperBase *)&v19,
            v18[0],
            (unsigned __int16 **)&pv);
    v13 = (char *)pv;
    if ( v12 < 0 || IsResourceString((LPCWCH)pv) )
    {
      v14 = PathCchCombine(a2, 0x104uLL, *((PCWSTR *)a1 + 3), *((PCWSTR *)a1 + 2));
      v6 = v14;
      if ( v14 < 0 )
      {
        v15 = 204LL;
        goto LABEL_19;
      }
    }
    else
    {
      v14 = StringCchCopyW((char *)a2, 260LL, v13);
      v6 = v14;
      if ( v14 < 0 )
      {
        v15 = 198LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v14);
        goto LABEL_21;
      }
    }
    v6 = 0;
LABEL_21:
    if ( v13 )
      CoTaskMemFree(v13);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBB,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v6);
LABEL_24:
  ShellMRTHelper::MRTHelperBase::~MRTHelperBase((ShellMRTHelper::MRTHelperBase *)&v19);
  return (unsigned int)v6;
}
