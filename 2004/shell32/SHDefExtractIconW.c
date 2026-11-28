/*
 * XREFs of SHDefExtractIconW @ 0x180050000
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18004F9A0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800D89D8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180107120 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     SHDefExtractIconA @ 0x180267990 (SHDefExtractIconA.c)
 *     ?_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180295690 (-_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180366E60 (-Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1804A9A20 (-Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1800107D0 (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18004DC1C (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064BB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x180070CDC (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180090C00 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SHPrivateExtractIcons @ 0x180093840 (SHPrivateExtractIcons.c)
 *     ??1?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ @ 0x18009DC60 (--1-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ.c)
 *     wistd::__function::__func__lambda_3841eb7bc3bd76638f73b89fd85b96e3__long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::operator() @ 0x1800A1ED0 (wistd--__function--__func__lambda_3841eb7bc3bd76638f73b89fd85b96e3__long___cdecl(unsigned_short_.c)
 *     wistd::__function::__func__lambda_6450c36ccd55cea2c20a5de9e1c92789__long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::operator() @ 0x1800A3910 (wistd--__function--__func__lambda_6450c36ccd55cea2c20a5de9e1c92789__long___cdecl(unsigned_short_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x1800D8DDC (-_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x180112ABA (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801B904C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z @ 0x1801DC530 (--R-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z.c)
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x18026712C (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x180267658 (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 *     IconCache_RememberRecentlyExtractedIconsW @ 0x18026D1D0 (IconCache_RememberRecentlyExtractedIconsW.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHDefExtractIconW(
        LPCWSTR pszIconFile,
        int iIndex,
        UINT uFlags,
        HICON *phiconLarge,
        HICON *phiconSmall,
        UINT nIconSize)
{
  char v7; // r12
  unsigned __int16 *v8; // rsi
  void *v9; // rdi
  int v10; // r14d
  __int64 v11; // r15
  __int64 v12; // r12
  __int64 v13; // rax
  _WORD *i; // rdi
  __int64 v15; // rdi
  char *v16; // rax
  char *v17; // rbx
  size_t v18; // rdi
  __int64 v19; // r12
  _WORD *j; // r14
  __int64 v21; // r14
  HICON v22; // rax
  __int64 v23; // rdx
  HICON v24; // rbx
  size_t v25; // r14
  UINT v26; // edi
  UINT v27; // ecx
  HRESULT v28; // ebx
  int v29; // r15d
  int v30; // r14d
  UINT v31; // ecx
  UINT v32; // r8d
  int Icons; // eax
  int v34; // r15d
  __int64 v35; // rdx
  __int128 *v36; // r8
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  int v45; // eax
  int v46; // eax
  const char *v47; // r9
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  int v51; // eax
  int v52; // eax
  const char *v53; // r9
  __int64 v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // rcx
  int v57; // eax
  __int64 v58; // r14
  int *v59; // r13
  HICON v60; // rax
  int v61; // [rsp+20h] [rbp-E0h]
  __int16 v63; // [rsp+54h] [rbp-ACh]
  __int64 v65; // [rsp+60h] [rbp-A0h] BYREF
  char v66[8]; // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall **v67)(); // [rsp+70h] [rbp-90h] BYREF
  __int128 v68; // [rsp+78h] [rbp-88h]
  __int64 *v69; // [rsp+88h] [rbp-78h]
  __int64 (__fastcall ***v70)(); // [rsp+D8h] [rbp-28h]
  char v71[8]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v72[13]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD *v73; // [rsp+150h] [rbp+50h]
  HICON hIcon; // [rsp+158h] [rbp+58h] BYREF
  struct IImageList2 *v75; // [rsp+160h] [rbp+60h] BYREF
  LPCWSTR v76; // [rsp+168h] [rbp+68h] BYREF
  unsigned __int64 *v77; // [rsp+170h] [rbp+70h] BYREF
  _WORD *v78; // [rsp+178h] [rbp+78h] BYREF
  __int64 v79; // [rsp+180h] [rbp+80h] BYREF
  void *v80; // [rsp+188h] [rbp+88h] BYREF
  __int64 v81; // [rsp+190h] [rbp+90h] BYREF
  LPVOID *p_pv; // [rsp+198h] [rbp+98h] BYREF
  _WORD *v83; // [rsp+1A0h] [rbp+A0h] BYREF
  LPVOID pv; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned __int64 v85; // [rsp+1B0h] [rbp+B0h] BYREF
  char *v86; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v87; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int16 *v88; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v89; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v90; // [rsp+1D8h] [rbp+D8h] BYREF
  __int128 v91; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v92; // [rsp+1F0h] [rbp+F0h]
  HICON v93[2]; // [rsp+200h] [rbp+100h] BYREF
  _WORD Src[256]; // [rsp+210h] [rbp+110h] BYREF
  _WORD v95[256]; // [rsp+410h] [rbp+310h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+658h] [rbp+558h]

  v7 = uFlags;
  v63 = uFlags;
  v8 = 0LL;
  v88 = 0LL;
  v9 = 0LL;
  v86 = 0LL;
  v76 = pszIconFile;
  v72[0] = off_18058BCB8;
  v72[1] = &v76;
  v73 = v72;
  pv = 0LL;
  Src[0] = 0;
  v85 = 0LL;
  v77 = &v85;
  v89 = 256LL;
  v78 = Src;
  v10 = wistd::__function::__func__lambda_6450c36ccd55cea2c20a5de9e1c92789__long___cdecl_unsigned_short___unsigned___int64_unsigned___int64____::operator()(
          v72,
          &v78,
          &v89,
          &v77);
  v11 = 0x7FFFFFFFLL;
  if ( v10 < 0 )
  {
LABEL_82:
    wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(v71);
    if ( v10 >= 0 )
      goto LABEL_19;
    v28 = -2147024882;
LABEL_84:
    v38 = 193LL;
    goto LABEL_63;
  }
  if ( v85 > 0x100 )
  {
    v45 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
            &pv,
            0LL,
            v85 - 1);
    v10 = v45;
    if ( v45 >= 0 )
    {
      v87 = 0LL;
      v17 = (char *)pv;
      v46 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(v71, pv, v85, &v87);
      v10 = v46;
      if ( v46 >= 0 )
      {
        if ( v85 != v87 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x7A,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
            v47);
          __debugbreak();
        }
        goto LABEL_17;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (const char *)(unsigned int)v46,
        v61);
      if ( v17 )
        CoTaskMemFree(v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x74,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (const char *)(unsigned int)v45,
        v61);
      if ( pv )
        CoTaskMemFree(pv);
    }
    goto LABEL_82;
  }
  v12 = v85 - 1;
  v13 = 0x7FFFFFFFLL;
  if ( v85 - 1 < 0x7FFFFFFF )
    v13 = v85 - 1;
  for ( i = Src; v13; --v13 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v15 = i - Src;
  if ( !v85 )
    v12 = v15;
  v16 = (char *)CoTaskMemAlloc(2 * v12 + 2);
  v17 = v16;
  if ( v16 )
  {
    v18 = 2 * v15;
    if ( v18 )
    {
      if ( 2 * v12 + 2 < v18 )
      {
        memset_0(v16, 0, 2 * v12 + 2);
        *(_DWORD *)_o__errno(v43, v42, v44) = 34;
        invalid_parameter_noinfo();
      }
      else
      {
        memcpy_0(v16, Src, v18);
      }
    }
    *(_WORD *)&v17[v18] = 0;
    *(_WORD *)&v17[2 * v12] = 0;
  }
  if ( !v17 )
  {
    v28 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      (const char *)0x8007000ELL,
      v61);
    wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(v71);
    v10 = -2147024882;
    v7 = v63;
    goto LABEL_84;
  }
  v7 = v63;
LABEL_17:
  v9 = v17;
  v86 = v17;
  if ( v73 )
    (*(void (__fastcall **)(_QWORD *))(*v73 + 24LL))(v73);
LABEL_19:
  v81 = 0LL;
  v80 = v9;
  v79 = 0LL;
  *(_QWORD *)&v91 = &v79;
  *((_QWORD *)&v91 + 1) = &v80;
  *(_QWORD *)&v92 = &v81;
  v67 = off_18058BC90;
  v68 = v91;
  v69 = &v81;
  v70 = &v67;
  hIcon = 0LL;
  v95[0] = 0;
  pv = 0LL;
  p_pv = &pv;
  v90 = 256LL;
  v83 = v95;
  v10 = wistd::__function::__func__lambda_3841eb7bc3bd76638f73b89fd85b96e3__long___cdecl_unsigned_short___unsigned___int64_unsigned___int64____::operator()(
          &v67,
          &v83,
          &v90,
          &p_pv);
  if ( v10 >= 0 )
  {
    if ( (unsigned __int64)pv <= 0x100 )
    {
      v19 = (__int64)pv - 1;
      if ( (char *)pv - 1 < (char *)0x7FFFFFFF )
        v11 = (__int64)pv - 1;
      for ( j = v95; v11; --v11 )
      {
        if ( !*j )
          break;
        ++j;
      }
      v21 = j - v95;
      if ( !pv )
        v19 = v21;
      v22 = (HICON)CoTaskMemAlloc(2 * v19 + 2);
      v24 = v22;
      if ( v22 )
      {
        v25 = 2 * v21;
        if ( v25 )
        {
          if ( 2 * v19 + 2 < v25 )
          {
            memset_0(v22, 0, 2 * v19 + 2);
            *(_DWORD *)_o__errno(v49, v48, v50) = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v22, v95, v25);
          }
        }
        *(_WORD *)((char *)v24 + v25) = 0;
        *((_WORD *)v24 + v19) = 0;
      }
      if ( v24 )
      {
LABEL_34:
        v8 = (unsigned __int16 *)v24;
        if ( v70 )
          ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v70)[3])(v70);
        goto LABEL_36;
      }
      v28 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (const char *)0x8007000ELL,
        v61);
      wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(v66);
      v10 = -2147024882;
      v7 = v63;
      goto LABEL_62;
    }
    v51 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
            &hIcon,
            0LL,
            (char *)pv - 1);
    v10 = v51;
    if ( v51 >= 0 )
    {
      v75 = 0LL;
      v24 = hIcon;
      v52 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
              v66,
              hIcon,
              pv,
              &v75);
      v10 = v52;
      if ( v52 >= 0 )
      {
        if ( pv != v75 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x7A,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
            v53);
          __debugbreak();
        }
        goto LABEL_34;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (const char *)(unsigned int)v52,
        v61);
      if ( v24 )
        CoTaskMemFree(v24);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x74,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (const char *)(unsigned int)v51,
        v61);
      if ( hIcon )
        CoTaskMemFree(hIcon);
    }
  }
  wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(v66);
  if ( v10 != -2147024894 )
  {
    if ( v10 >= 0 )
    {
LABEL_36:
      if ( v9 )
        CoTaskMemFree(v9);
      goto LABEL_38;
    }
    v28 = -2147024882;
LABEL_62:
    v38 = 198LL;
LABEL_63:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v38,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      (const char *)(unsigned int)v10,
      v61);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v86);
    goto LABEL_64;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v86);
  v28 = -2147024882;
LABEL_64:
  if ( (v7 & 8) == 0 || (v7 & 0x20) == 0 )
    goto LABEL_70;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v65,
    pszIconFile,
    -1LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v88,
    v65);
  v8 = v88;
  if ( !v88 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x658,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      (const char *)0x8007000ELL,
      v61);
    goto LABEL_56;
  }
LABEL_38:
  v91 = 0LL;
  v92 = 0LL;
  *(_OWORD *)v93 = 0LL;
  v26 = 0;
  v27 = nIconSize;
  if ( nIconSize <= 2 )
  {
    v54 = Global_WindowsStorage_Untyped_rgshil(nIconSize, v23);
    v27 = *(unsigned __int16 *)(v54 + 48) | (*(unsigned __int16 *)(Global_WindowsStorage_Untyped_rgshil(v56, v55) + 56) << 16);
  }
  v28 = 1;
  if ( phiconLarge )
  {
    *(_QWORD *)&v91 = phiconLarge;
    v29 = (unsigned __int16)v27;
    DWORD2(v91) = (unsigned __int16)v27;
    v26 = 1;
  }
  else
  {
    v29 = DWORD2(v91);
  }
  if ( phiconSmall )
  {
    v41 = 2LL * v26;
    *((_QWORD *)&v91 + v41) = phiconSmall;
    *((_DWORD *)&v91 + 2 * v41 + 2) = HIWORD(v27);
    ++v26;
    v29 = DWORD2(v91);
  }
  if ( !v26 )
  {
    v28 = 0;
    goto LABEL_56;
  }
  v30 = WORD4(v91) | (WORD4(v92) << 16);
  v31 = *(_DWORD *)Global_WindowsStorage_lrFlags();
  v32 = v31 | 0x10000;
  if ( (v63 & 0x100) == 0 )
    v32 = v31;
  if ( (v63 & 1) != 0 )
  {
    v57 = DWORD2(v92);
    if ( v29 > SDWORD2(v92) )
      v57 = v29;
    hIcon = 0LL;
    v34 = _ExtractIcons(v8, (unsigned int)iIndex, (unsigned int)(v57 / 2), (unsigned int)(v57 / 2), &hIcon);
    if ( v34 > 0 )
    {
      if ( (int)SHCreateGangedSysImageList(&GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&v75) < 0 )
      {
        v34 = -1;
      }
      else
      {
        v58 = 0LL;
        v59 = (int *)&v91 + 2;
        while ( 1 )
        {
          v60 = SimulateDocIcon(v75, hIcon, *v59, *v59);
          v93[v58] = v60;
          if ( !v60 )
            break;
          ++v58;
          v59 += 4;
          if ( v58 >= v26 )
            goto LABEL_111;
        }
        _DestroyIcons(v93, v26);
        v34 = -1;
LABEL_111:
        ((void (__fastcall *)(struct IImageList2 *))v75->lpVtbl->Release)(v75);
        if ( v34 > 0 )
          IconCache_RememberRecentlyExtractedIconsW(v8, v26);
      }
      DestroyIcon(hIcon);
    }
  }
  else
  {
    if ( (v63 & 8) == 0 )
    {
      Icons = SHPrivateExtractIcons(v8, (__int64)v93, 0LL, v26, v32, 1);
LABEL_50:
      v34 = Icons;
      goto LABEL_51;
    }
    v34 = SHPrivateExtractIcons(v8, (__int64)v93, 0LL, v26, v32, 1);
    if ( v34 <= 0 )
    {
      Icons = ExtractIconsUsingResourceManager(v8, v39, v30, v40, v26, v93);
      goto LABEL_50;
    }
  }
LABEL_51:
  if ( v34 < 0 )
  {
LABEL_70:
    v28 = -2147467259;
    goto LABEL_56;
  }
  if ( v34 )
  {
    v35 = 0LL;
    v36 = &v91;
    do
      **(_QWORD **)v36++ = v93[v35++];
    while ( v35 < v26 );
    v28 = 0;
  }
LABEL_56:
  if ( v8 )
    CoTaskMemFree(v8);
  return v28;
}
