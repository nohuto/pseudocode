/*
 * XREFs of ?MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z @ 0x180114F4C
 * Callers:
 *     AppXGetPackageCapabilities @ 0x180009FC0 (AppXGetPackageCapabilities.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800078A4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LocalFree @ 0x180039530 (LocalFree.c)
 *     ?GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z @ 0x18011457C (-GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z.c)
 *     ?MergeCapabilityArrays@ReservedForLocalUse@@YAJPEAPEAXK0KPEAPEAPEAXPEAK@Z @ 0x180114DC4 (-MergeCapabilityArrays@ReservedForLocalUse@@YAJPEAPEAXK0KPEAPEAPEAXPEAK@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::MergeProxyCapabilityArray(
        ReservedForLocalUse *this,
        unsigned __int16 **a2,
        ReservedForLocalUse *a3,
        void **a4,
        ReservedForLocalUse *a5,
        void **a6,
        _QWORD *a7,
        void ***a8,
        unsigned int *a9,
        void ***a10,
        unsigned int *a11,
        void ***a12)
{
  unsigned int v12; // r14d
  unsigned int v14; // r13d
  unsigned int v15; // r12d
  int ProxyAppPackageFullNameSRCache; // esi
  int v17; // eax
  HLOCAL v18; // rdi
  unsigned int v19; // r15d
  int v20; // eax
  HLOCAL v21; // rbx
  int v22; // eax
  HLOCAL v23; // rcx
  unsigned int v24; // edx
  int v25; // eax
  HLOCAL v26; // rax
  HLOCAL v27; // rax
  HLOCAL v28; // rax
  void **v30; // [rsp+68h] [rbp-59h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp-51h] BYREF
  void **v32; // [rsp+78h] [rbp-49h] BYREF
  void **v33; // [rsp+80h] [rbp-41h] BYREF
  HLOCAL v34; // [rsp+88h] [rbp-39h] BYREF
  HLOCAL v35; // [rsp+90h] [rbp-31h] BYREF
  HLOCAL v36; // [rsp+98h] [rbp-29h] BYREF
  HLOCAL v37; // [rsp+A0h] [rbp-21h] BYREF
  void **v38; // [rsp+A8h] [rbp-19h]
  void *v39; // [rsp+B0h] [rbp-11h] BYREF
  char v40; // [rsp+B8h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+2Fh]

  v12 = 0;
  v37 = 0LL;
  v39 = 0LL;
  v14 = (unsigned int)a4;
  v40 = 1;
  *a7 = 0LL;
  v15 = (unsigned int)a2;
  *(_DWORD *)a8 = 0;
  *(_QWORD *)a9 = 0LL;
  *(_DWORD *)a10 = 0;
  *(_QWORD *)a11 = 0LL;
  *(_DWORD *)a12 = 0;
  v38 = &v37;
  ProxyAppPackageFullNameSRCache = ReservedForLocalUse::GetProxyAppPackageFullNameSRCache(
                                     (ReservedForLocalUse *)&v39,
                                     a2);
  if ( v40 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v38,
      v39);
  if ( ProxyAppPackageFullNameSRCache < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x140,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)ProxyAppPackageFullNameSRCache);
    goto LABEL_30;
  }
  v36 = 0LL;
  v32 = 0LL;
  v35 = 0LL;
  v34 = 0LL;
  LODWORD(v33) = 0;
  v17 = QueryApplicationCapabilitiesEx(v37, &v36, &v32, &v35, (char *)&v32 + 4, &v34, &v33);
  ProxyAppPackageFullNameSRCache = v17;
  if ( v17 >= 0 )
  {
    v18 = 0LL;
    hMem = 0LL;
    v19 = 0;
    LODWORD(v30) = 0;
    if ( (_DWORD)v32 )
    {
      v20 = ReservedForLocalUse::MergeCapabilityArrays(
              this,
              (void **)v15,
              (__int64 *)v36,
              (void **)(unsigned int)v32,
              &hMem,
              &v30);
      ProxyAppPackageFullNameSRCache = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x160,
          (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
          (const char *)(unsigned int)v20);
        v18 = hMem;
LABEL_28:
        LocalFree(v18);
        goto LABEL_29;
      }
      v18 = hMem;
      v19 = (unsigned int)v30;
    }
    v21 = 0LL;
    hMem = 0LL;
    LODWORD(v30) = 0;
    if ( v35 )
    {
      v22 = ReservedForLocalUse::MergeCapabilityArrays(
              a3,
              (void **)v14,
              (__int64 *)v35,
              (void **)HIDWORD(v32),
              &hMem,
              &v30);
      ProxyAppPackageFullNameSRCache = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16D,
          (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
          (const char *)(unsigned int)v22);
        v21 = hMem;
LABEL_27:
        LocalFree(v21);
        goto LABEL_28;
      }
      v21 = hMem;
      v12 = (unsigned int)v30;
    }
    v23 = 0LL;
    v24 = 0;
    hMem = 0LL;
    LODWORD(v30) = 0;
    if ( v34 )
    {
      v25 = ReservedForLocalUse::MergeCapabilityArrays(
              a5,
              (void **)(unsigned int)a6,
              (__int64 *)v34,
              (void **)(unsigned int)v33,
              &hMem,
              &v30);
      ProxyAppPackageFullNameSRCache = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17A,
          (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
          (const char *)(unsigned int)v25);
        v23 = hMem;
LABEL_26:
        LocalFree(v23);
        goto LABEL_27;
      }
      v23 = hMem;
      v24 = (unsigned int)v30;
    }
    if ( v19 > v15 )
    {
      v26 = v18;
      v18 = 0LL;
      *a7 = v26;
      *(_DWORD *)a8 = v19;
    }
    if ( v12 > v14 )
    {
      v27 = v21;
      v21 = 0LL;
      *(_QWORD *)a9 = v27;
      *(_DWORD *)a10 = v12;
    }
    if ( v24 > (unsigned int)a6 )
    {
      v28 = v23;
      v23 = 0LL;
      *(_QWORD *)a11 = v28;
      *(_DWORD *)a12 = v24;
    }
    ProxyAppPackageFullNameSRCache = 0;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x154,
    (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
    (const char *)(unsigned int)v17);
LABEL_29:
  LocalFree(v34);
  LocalFree(v35);
  LocalFree(v36);
LABEL_30:
  if ( v37 )
    LocalFree(v37);
  return (unsigned int)ProxyAppPackageFullNameSRCache;
}
