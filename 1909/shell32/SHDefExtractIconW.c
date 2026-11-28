/*
 * XREFs of SHDefExtractIconW @ 0x1800A20C0
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800A3FD8 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C9058 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1800FAD60 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     SHDefExtractIconA @ 0x180240210 (SHDefExtractIconA.c)
 *     ?_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180267820 (-_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180333530 (-Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180482C10 (-Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x18001BEEC (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 *     SHPrivateExtractIcons @ 0x180031720 (SHPrivateExtractIcons.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IconCache_RememberRecentlyExtractedIconsW @ 0x18004462C (IconCache_RememberRecentlyExtractedIconsW.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008E150 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1800A2440 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A2620 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0B58 (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x1800FA5A0 (-_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x18023FA54 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x18023FF7C (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 */

HRESULT __stdcall SHDefExtractIconW(
        LPCWSTR pszIconFile,
        int iIndex,
        UINT uFlags,
        HICON *phiconLarge,
        HICON *phiconSmall,
        UINT nIconSize)
{
  unsigned __int16 *v7; // rbx
  __int16 v9; // r12
  int v10; // eax
  int v11; // edi
  void *v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  UINT v15; // ecx
  unsigned int v16; // esi
  HRESULT v17; // edi
  int v18; // r14d
  int v19; // r15d
  UINT v20; // ecx
  UINT v21; // r8d
  signed int Icons; // eax
  __int64 v23; // rdx
  __int64 v24; // r9
  int IconsUsingResourceManager; // r14d
  __int64 v26; // rdx
  HICON **v27; // r8
  HICON *v28; // rcx
  HICON v29; // rax
  __int64 v31; // rax
  __int64 v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // eax
  int v36; // r15d
  __int64 v37; // r15
  int *v38; // r12
  HICON v39; // rax
  void *v41; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v42[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall **v43)(); // [rsp+68h] [rbp-98h] BYREF
  __int128 v44; // [rsp+70h] [rbp-90h]
  __int64 *v45; // [rsp+80h] [rbp-80h]
  __int64 (__fastcall ***v46)(); // [rsp+D0h] [rbp-30h]
  _BYTE v47[8]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v48[14]; // [rsp+E0h] [rbp-20h] BYREF
  LPCWSTR szFileName; // [rsp+150h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+158h] [rbp+58h] BYREF
  LPCWSTR v51; // [rsp+160h] [rbp+60h] BYREF
  __int64 v52; // [rsp+168h] [rbp+68h] BYREF
  LPVOID v53; // [rsp+170h] [rbp+70h] BYREF
  __int64 v54; // [rsp+178h] [rbp+78h] BYREF
  HICON v55[2]; // [rsp+180h] [rbp+80h] BYREF
  __int128 v56; // [rsp+190h] [rbp+90h] BYREF
  __int64 *v57; // [rsp+1A0h] [rbp+A0h]
  int v58; // [rsp+1A8h] [rbp+A8h]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v48[0] = off_180570108;
  v51 = pszIconFile;
  v48[1] = &v51;
  v7 = 0LL;
  pv = 0LL;
  v48[13] = v48;
  v9 = uFlags;
  szFileName = 0LL;
  v10 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
          &pv,
          v47);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB6,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)(unsigned int)v10);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
  }
  else
  {
    v54 = 0LL;
    v12 = pv;
    v52 = 0LL;
    *(_QWORD *)&v56 = &v52;
    *((_QWORD *)&v56 + 1) = &v53;
    v57 = &v54;
    v43 = off_1805700E0;
    v46 = &v43;
    v53 = pv;
    v44 = v56;
    v45 = &v54;
    v13 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
            &szFileName,
            v42);
    v11 = v13;
    if ( v13 == -2147024894 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
      v7 = (unsigned __int16 *)szFileName;
      goto LABEL_28;
    }
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBB,
        (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
        (const char *)(unsigned int)v13);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    }
    else
    {
      if ( v12 )
        CoTaskMemFree(v12);
      v11 = 0;
    }
    v7 = (unsigned __int16 *)szFileName;
  }
  if ( v11 >= 0 )
  {
LABEL_9:
    memset_0(&v56, 0, 0x20uLL);
    v15 = nIconSize;
    v16 = 0;
    v55[0] = 0LL;
    v55[1] = 0LL;
    if ( nIconSize <= 2 )
    {
      v32 = Global_WindowsStorage_Untyped_rgshil(nIconSize, v14);
      v15 = *(unsigned __int16 *)(v32 + 48) | (*(unsigned __int16 *)(Global_WindowsStorage_Untyped_rgshil(v34, v33) + 56) << 16);
    }
    v17 = 1;
    if ( phiconLarge )
    {
      *(_QWORD *)&v56 = phiconLarge;
      v16 = 1;
      v18 = (unsigned __int16)v15;
      DWORD2(v56) = (unsigned __int16)v15;
    }
    else
    {
      v18 = DWORD2(v56);
    }
    if ( phiconSmall )
    {
      v31 = 2LL * v16++;
      *((_QWORD *)&v56 + v31) = phiconSmall;
      *((_DWORD *)&v56 + 2 * v31 + 2) = HIWORD(v15);
      v18 = DWORD2(v56);
    }
    if ( !v16 )
    {
LABEL_24:
      v17 = 0;
      goto LABEL_25;
    }
    v19 = WORD4(v56) | ((unsigned __int16)v58 << 16);
    v20 = *(_DWORD *)Global_WindowsStorage_lrFlags();
    v21 = v20 | 0x10000;
    if ( (v9 & 0x100) == 0 )
      v21 = v20;
    if ( (v9 & 1) != 0 )
    {
      v35 = v58;
      v36 = iIndex;
      if ( v18 > v58 )
        v35 = v18;
      pv = 0LL;
      IconsUsingResourceManager = _ExtractIcons(
                                    v7,
                                    (unsigned int)iIndex,
                                    (unsigned int)(v35 / 2),
                                    (unsigned int)(v35 / 2),
                                    &pv);
      if ( IconsUsingResourceManager > 0 )
      {
        if ( (int)SHCreateGangedSysImageList(&GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&szFileName) < 0 )
        {
          IconsUsingResourceManager = -1;
        }
        else
        {
          v37 = 0LL;
          v38 = (int *)&v56 + 2;
          while ( 1 )
          {
            v39 = SimulateDocIcon((struct IImageList2 *)szFileName, (HICON)pv, *v38, *v38);
            v55[v37] = v39;
            if ( !v39 )
              break;
            ++v37;
            v38 += 4;
            if ( v37 >= v16 )
              goto LABEL_48;
          }
          _DestroyIcons(v55, v16);
          IconsUsingResourceManager = -1;
LABEL_48:
          v36 = iIndex;
          (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)szFileName + 16LL))(szFileName);
        }
        if ( IconsUsingResourceManager > 0 )
          IconCache_RememberRecentlyExtractedIconsW(v7, v36, 1, (__int64 *)v55, v16);
        DestroyIcon((HICON)pv);
      }
    }
    else
    {
      Icons = SHPrivateExtractIcons((char *)v7, iIndex, v19, v19, v55, 0LL, v16, v21, 1);
      IconsUsingResourceManager = Icons;
      if ( (v9 & 8) != 0 && Icons <= 0 )
        IconsUsingResourceManager = ExtractIconsUsingResourceManager(v7, v23, v19, v24, v16, v55);
    }
    if ( IconsUsingResourceManager >= 0 )
    {
      if ( !IconsUsingResourceManager )
        goto LABEL_25;
      v26 = 0LL;
      v27 = (HICON **)&v56;
      do
      {
        v28 = *v27;
        v27 += 2;
        v29 = v55[v26++];
        *v28 = v29;
      }
      while ( v26 < v16 );
      goto LABEL_24;
    }
    goto LABEL_35;
  }
LABEL_28:
  if ( (v9 & 8) != 0 && (v9 & 0x20) != 0 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v41,
      pszIconFile,
      -1LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&szFileName,
      v41);
    v7 = (unsigned __int16 *)szFileName;
    if ( !szFileName )
    {
      v17 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x658,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileicon.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_25;
    }
    goto LABEL_9;
  }
LABEL_35:
  v17 = -2147467259;
LABEL_25:
  if ( v7 )
    CoTaskMemFree(v7);
  return v17;
}
