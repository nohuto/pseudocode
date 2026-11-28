/*
 * XREFs of SHDefExtractIconW @ 0x18005B100
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18005D018 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800BD518 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1800FADB0 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     SHDefExtractIconA @ 0x180240C50 (SHDefExtractIconA.c)
 *     ?_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180268170 (-_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180333D30 (-Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1804831F0 (-Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1800063BC (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180035B90 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     IconCache_RememberRecentlyExtractedIconsW @ 0x18004A6A0 (IconCache_RememberRecentlyExtractedIconsW.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x18005B480 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18005B660 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18007D268 (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHPrivateExtractIcons @ 0x18008A7D0 (SHPrivateExtractIcons.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x1800FA78C (-_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x180240494 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x1802409BC (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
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
  unsigned int v19; // r15d
  UINT v20; // ecx
  UINT v21; // r8d
  int Icons; // eax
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
  int v40; // [rsp+20h] [rbp-E0h]
  void *v42; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v43[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall **v44)(); // [rsp+68h] [rbp-98h] BYREF
  __int128 v45; // [rsp+70h] [rbp-90h]
  __int64 *v46; // [rsp+80h] [rbp-80h]
  __int64 (__fastcall ***v47)(); // [rsp+D0h] [rbp-30h]
  _BYTE v48[8]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v49[14]; // [rsp+E0h] [rbp-20h] BYREF
  LPCWSTR szFileName; // [rsp+150h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+158h] [rbp+58h] BYREF
  LPCWSTR v52; // [rsp+160h] [rbp+60h] BYREF
  __int64 v53; // [rsp+168h] [rbp+68h] BYREF
  LPVOID v54; // [rsp+170h] [rbp+70h] BYREF
  __int64 v55; // [rsp+178h] [rbp+78h] BYREF
  HICON v56[2]; // [rsp+180h] [rbp+80h] BYREF
  __int128 v57; // [rsp+190h] [rbp+90h] BYREF
  __int64 *v58; // [rsp+1A0h] [rbp+A0h]
  int v59; // [rsp+1A8h] [rbp+A8h]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v49[0] = off_1805632F8;
  v52 = pszIconFile;
  v49[1] = &v52;
  v7 = 0LL;
  pv = 0LL;
  v49[13] = v49;
  v9 = uFlags;
  szFileName = 0LL;
  v10 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
          &pv,
          v48);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB6,
      (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)(unsigned int)v10,
      v40);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
  }
  else
  {
    v55 = 0LL;
    v12 = pv;
    v53 = 0LL;
    *(_QWORD *)&v57 = &v53;
    *((_QWORD *)&v57 + 1) = &v54;
    v58 = &v55;
    v44 = off_1805632D0;
    v47 = &v44;
    v54 = pv;
    v45 = v57;
    v46 = &v55;
    v13 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
            &szFileName,
            v43);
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
        (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
        (const char *)(unsigned int)v13,
        v40);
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
    memset_0(&v57, 0, 0x20uLL);
    v15 = nIconSize;
    v16 = 0;
    v56[0] = 0LL;
    v56[1] = 0LL;
    if ( nIconSize <= 2 )
    {
      v32 = Global_WindowsStorage_Untyped_rgshil(nIconSize, v14);
      v15 = *(unsigned __int16 *)(v32 + 48) | (*(unsigned __int16 *)(Global_WindowsStorage_Untyped_rgshil(v34, v33) + 56) << 16);
    }
    v17 = 1;
    if ( phiconLarge )
    {
      *(_QWORD *)&v57 = phiconLarge;
      v16 = 1;
      v18 = (unsigned __int16)v15;
      DWORD2(v57) = (unsigned __int16)v15;
    }
    else
    {
      v18 = DWORD2(v57);
    }
    if ( phiconSmall )
    {
      v31 = 2LL * v16++;
      *((_QWORD *)&v57 + v31) = phiconSmall;
      *((_DWORD *)&v57 + 2 * v31 + 2) = HIWORD(v15);
      v18 = DWORD2(v57);
    }
    if ( !v16 )
    {
LABEL_24:
      v17 = 0;
      goto LABEL_25;
    }
    v19 = WORD4(v57) | ((unsigned __int16)v59 << 16);
    v20 = *(_DWORD *)Global_WindowsStorage_lrFlags();
    v21 = v20 | 0x10000;
    if ( (v9 & 0x100) == 0 )
      v21 = v20;
    if ( (v9 & 1) != 0 )
    {
      v35 = v59;
      v36 = iIndex;
      if ( v18 > v59 )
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
          v38 = (int *)&v57 + 2;
          while ( 1 )
          {
            v39 = SimulateDocIcon((struct IImageList2 *)szFileName, (HICON)pv, *v38, *v38);
            v56[v37] = v39;
            if ( !v39 )
              break;
            ++v37;
            v38 += 4;
            if ( v37 >= v16 )
              goto LABEL_48;
          }
          _DestroyIcons(v56, v16);
          IconsUsingResourceManager = -1;
LABEL_48:
          v36 = iIndex;
          (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)szFileName + 16LL))(szFileName);
        }
        if ( IconsUsingResourceManager > 0 )
          IconCache_RememberRecentlyExtractedIconsW(v7, v36, 1, (__int64 *)v56, v16);
        DestroyIcon((HICON)pv);
      }
    }
    else
    {
      Icons = SHPrivateExtractIcons(v7, (__int64)v56, 0LL, v16, v21, 1);
      IconsUsingResourceManager = Icons;
      if ( (v9 & 8) != 0 && Icons <= 0 )
        IconsUsingResourceManager = ExtractIconsUsingResourceManager(v7, v23, v19, v24, v16, v56);
    }
    if ( IconsUsingResourceManager >= 0 )
    {
      if ( !IconsUsingResourceManager )
        goto LABEL_25;
      v26 = 0LL;
      v27 = (HICON **)&v57;
      do
      {
        v28 = *v27;
        v27 += 2;
        v29 = v56[v26++];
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
      &v42,
      pszIconFile,
      -1LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&szFileName,
      v42);
    v7 = (unsigned __int16 *)szFileName;
    if ( !szFileName )
    {
      v17 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x658,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileicon.cpp",
        (const char *)0x8007000ELL,
        v40);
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
