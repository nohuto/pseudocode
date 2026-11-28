/*
 * XREFs of SHDefExtractIconW @ 0x180056930
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800560B0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x18007B558 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180105480 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     SHDefExtractIconA @ 0x18023A8A0 (SHDefExtractIconA.c)
 *     ?_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180261340 (-_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18032DEC0 (-Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180481320 (-Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x180014C9C (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x18001E70C (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1800249C0 (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180030160 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180049194 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180053CAC (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180056D90 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHPrivateExtractIcons @ 0x1800A97D0 (SHPrivateExtractIcons.c)
 *     IconCache_RememberRecentlyExtractedIconsW @ 0x1800BF0BC (IconCache_RememberRecentlyExtractedIconsW.c)
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x180104650 (-_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHDefExtractIconW(
        LPCWSTR pszIconFile,
        int iIndex,
        UINT uFlags,
        HICON *phiconLarge,
        HICON *phiconSmall,
        UINT nIconSize)
{
  WCHAR *v7; // rbx
  __int16 v9; // r12
  int v10; // eax
  int v11; // edi
  void *v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  UINT v15; // ecx
  UINT v16; // esi
  HRESULT v17; // edi
  int v18; // r14d
  int v19; // r15d
  UINT v20; // ecx
  UINT v21; // r8d
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r9
  int Icons; // r14d
  __int64 v26; // rdx
  HICON **v27; // r8
  HICON *v28; // rcx
  HICON v29; // rax
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // r15
  signed int *v34; // r12
  HICON v35; // rax
  __int64 v36; // rdi
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // [rsp+20h] [rbp-E0h]
  HICON *v40; // [rsp+28h] [rbp-D8h]
  __int64 v41; // [rsp+40h] [rbp-C0h]
  void *v43; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall **v44)(); // [rsp+60h] [rbp-A0h] BYREF
  __int128 v45; // [rsp+68h] [rbp-98h]
  __int64 *v46; // [rsp+78h] [rbp-88h]
  __int64 (__fastcall ***v47)(); // [rsp+C8h] [rbp-38h]
  _QWORD v48[14]; // [rsp+D0h] [rbp-30h] BYREF
  LPCWSTR szFileName; // [rsp+140h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+148h] [rbp+48h] BYREF
  LPCWSTR v51; // [rsp+150h] [rbp+50h] BYREF
  __int64 v52; // [rsp+158h] [rbp+58h] BYREF
  LPVOID v53; // [rsp+160h] [rbp+60h] BYREF
  __int64 v54; // [rsp+168h] [rbp+68h] BYREF
  HICON v55[2]; // [rsp+170h] [rbp+70h] BYREF
  __int128 v56; // [rsp+180h] [rbp+80h] BYREF
  __int64 *v57; // [rsp+190h] [rbp+90h]
  int v58; // [rsp+198h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v48[0] = &off_18055FCA8;
  v51 = pszIconFile;
  v48[1] = &v51;
  v7 = 0LL;
  pv = 0LL;
  v48[13] = v48;
  v9 = uFlags;
  szFileName = 0LL;
  v10 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,256>(
          &pv,
          v48);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA3,
      (unsigned int)"internal\\sdk\\inc\\wil\\win32helpers.h",
      (const char *)(unsigned int)v10,
      v39);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&pv);
  }
  else
  {
    v54 = 0LL;
    v12 = pv;
    v52 = 0LL;
    *(_QWORD *)&v56 = &v52;
    *((_QWORD *)&v56 + 1) = &v53;
    v57 = &v54;
    v44 = &off_18055FC78;
    v47 = &v44;
    v53 = pv;
    v45 = v56;
    v46 = &v54;
    v13 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,256>(
            &szFileName,
            &v44);
    v11 = v13;
    if ( v13 == -2147024894 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&pv);
      v7 = (WCHAR *)szFileName;
      goto LABEL_28;
    }
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA8,
        (unsigned int)"internal\\sdk\\inc\\wil\\win32helpers.h",
        (const char *)(unsigned int)v13,
        v39);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&pv);
    }
    else
    {
      if ( v12 )
        CoTaskMemFree(v12);
      v11 = 0;
    }
    v7 = (WCHAR *)szFileName;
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
      v36 = Global_WindowsStorage_Untyped_rgshil(nIconSize, v14);
      v15 = *(unsigned __int16 *)(v36 + 48) | (*(unsigned __int16 *)(Global_WindowsStorage_Untyped_rgshil(v38, v37) + 56) << 16);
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
      v32 = v58;
      if ( v18 > v58 )
        v32 = v18;
      pv = 0LL;
      Icons = _ExtractIcons(
                v7,
                (unsigned int)iIndex,
                v32 / 2,
                (unsigned int)(v32 / 2),
                (HICON *)&pv,
                (__int64)v40,
                1u,
                v21,
                v41,
                v9);
      if ( Icons > 0 )
      {
        if ( (int)SHCreateGangedSysImageList(&GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&szFileName) < 0 )
        {
          Icons = -1;
        }
        else
        {
          v33 = 0LL;
          v34 = (signed int *)&v56 + 2;
          while ( 1 )
          {
            v35 = SimulateDocIcon((struct IImageList2 *)szFileName, (HICON)pv, *v34, *v34);
            v55[v33] = v35;
            if ( !v35 )
              break;
            ++v33;
            v34 += 4;
            if ( v33 >= v16 )
              goto LABEL_42;
          }
          _DestroyIcons(v55, v16);
          Icons = -1;
LABEL_42:
          (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)szFileName + 16LL))(szFileName);
        }
        if ( Icons > 0 )
          IconCache_RememberRecentlyExtractedIconsW(v7, v16);
        DestroyIcon((HICON)pv);
      }
    }
    else
    {
      v22 = SHPrivateExtractIcons(v7, (__int64)v55, 0LL, v16, v21, 1);
      Icons = v22;
      if ( (v9 & 8) != 0 && v22 <= 0 )
        Icons = ExtractIconsUsingResourceManager(v7, v23, v19, v24, v16, v55);
    }
    if ( Icons >= 0 )
    {
      if ( !Icons )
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
    goto LABEL_46;
  }
LABEL_28:
  if ( (v9 & 8) != 0 && (v9 & 0x20) != 0 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &v43,
      (char *)pszIconFile,
      0xFFFFFFFFFFFFFFFFuLL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&szFileName,
      v43);
    v7 = (WCHAR *)szFileName;
    if ( !szFileName )
    {
      v17 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x64F,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileicon.cpp",
        (const char *)0x8007000ELL,
        v39);
      goto LABEL_25;
    }
    goto LABEL_9;
  }
LABEL_46:
  v17 = -2147467259;
LABEL_25:
  if ( v7 )
    CoTaskMemFree(v7);
  return v17;
}
