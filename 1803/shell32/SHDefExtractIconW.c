/*
 * XREFs of SHDefExtractIconW @ 0x18005FF50
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18005DE70 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180062040 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     SHDefExtractIconA @ 0x1801F1FC0 (SHDefExtractIconA.c)
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180219110 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18021AED0 (-_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1802CF940 (-Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1804108F0 (-Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$ExpandEnvAndSearchPath@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800600E8 (--$ExpandEnvAndSearchPath@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-.c)
 *     SHPrivateExtractIcons @ 0x180093A80 (SHPrivateExtractIcons.c)
 *     IconCache_RememberRecentlyExtractedIconsW @ 0x18009C118 (IconCache_RememberRecentlyExtractedIconsW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1801F0F08 (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F127C (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x1801F13F8 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x1801F18B4 (-_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x1801F1A74 (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 */

HRESULT __stdcall SHDefExtractIconW(
        LPCWSTR pszIconFile,
        int iIndex,
        UINT uFlags,
        HICON *phiconLarge,
        HICON *phiconSmall,
        UINT nIconSize)
{
  __int16 v7; // r14
  unsigned __int16 *v9; // rbx
  __int64 v10; // rdx
  UINT v11; // ecx
  UINT v12; // esi
  HRESULT v13; // edi
  int v14; // r12d
  int v15; // r15d
  UINT v16; // ecx
  UINT v17; // r8d
  int Icons; // eax
  int v19; // edx
  unsigned int v20; // r9d
  bool v21; // zf
  int IconsUsingResourceManager; // r14d
  __int64 v23; // rcx
  HICON **v24; // r8
  HICON *v25; // rdx
  HICON v26; // rax
  __int64 v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // r15
  int *v34; // r12
  HICON v35; // rax
  void *v37; // [rsp+58h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-39h] BYREF
  struct IImageList2 *v39; // [rsp+68h] [rbp-31h] BYREF
  HICON v40[2]; // [rsp+70h] [rbp-29h] BYREF
  HICON *v41; // [rsp+80h] [rbp-19h] BYREF
  _QWORD v42[2]; // [rsp+88h] [rbp-11h] BYREF
  int v43; // [rsp+98h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  pv = 0LL;
  v7 = uFlags;
  if ( (int)wil::ExpandEnvAndSearchPath<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,256>(
              pszIconFile,
              &pv) < 0 )
  {
    if ( (v7 & 8) == 0 || (v7 & 0x20) == 0 )
    {
      v9 = (unsigned __int16 *)pv;
      v13 = -2147467259;
      goto LABEL_19;
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &v37,
      (char *)pszIconFile,
      0xFFFFFFFFFFFFFFFFuLL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      v37);
    v9 = (unsigned __int16 *)pv;
    if ( !pv )
    {
      v13 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x630,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileicon.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_19;
    }
  }
  else
  {
    v9 = (unsigned __int16 *)pv;
  }
  memset_0(&v41, 0, 0x20uLL);
  v11 = nIconSize;
  v12 = 0;
  v40[0] = 0LL;
  v40[1] = 0LL;
  if ( nIconSize <= 2 )
  {
    v28 = Global_WindowsStorage_Untyped_rgshil(nIconSize, v10);
    v11 = *(unsigned __int16 *)(v28 + 48) | (*(unsigned __int16 *)(Global_WindowsStorage_Untyped_rgshil(v30, v29) + 56) << 16);
  }
  v13 = 1;
  if ( phiconLarge )
  {
    v14 = (unsigned __int16)v11;
    v12 = 1;
    LODWORD(v42[0]) = (unsigned __int16)v11;
    v41 = phiconLarge;
  }
  else
  {
    v14 = v42[0];
  }
  if ( phiconSmall )
  {
    v31 = 2LL * v12++;
    v42[v31 - 1] = phiconSmall;
    LODWORD(v42[v31]) = HIWORD(v11);
    v14 = v42[0];
  }
  if ( !v12 )
  {
LABEL_18:
    v13 = 0;
    goto LABEL_19;
  }
  v15 = LOWORD(v42[0]) | ((unsigned __int16)v43 << 16);
  v16 = *(_DWORD *)Global_WindowsStorage_lrFlags();
  v17 = v16 | 0x10000;
  if ( (v7 & 0x100) == 0 )
    v17 = v16;
  if ( (v7 & 1) != 0 )
  {
    v32 = v43;
    if ( v14 > v43 )
      v32 = v14;
    pv = 0LL;
    IconsUsingResourceManager = _ExtractIcons(
                                  v9,
                                  (unsigned int)iIndex,
                                  (unsigned int)(v32 / 2),
                                  (unsigned int)(v32 / 2),
                                  &pv);
    if ( IconsUsingResourceManager > 0 )
    {
      if ( (int)SHCreateGangedSysImageList(&GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&v39) < 0 )
      {
        IconsUsingResourceManager = -1;
      }
      else
      {
        v33 = 0LL;
        v34 = (int *)v42;
        while ( 1 )
        {
          v35 = SimulateDocIcon(v39, (HICON)pv, *v34, *v34);
          v40[v33] = v35;
          if ( !v35 )
            break;
          ++v33;
          v34 += 4;
          if ( v33 >= v12 )
            goto LABEL_37;
        }
        _DestroyIcons(v40, v12);
        IconsUsingResourceManager = -1;
LABEL_37:
        ((void (__fastcall *)(struct IImageList2 *))v39->lpVtbl->Release)(v39);
      }
      if ( IconsUsingResourceManager > 0 )
        IconCache_RememberRecentlyExtractedIconsW(v9, v12);
      DestroyIcon((HICON)pv);
    }
  }
  else
  {
    Icons = SHPrivateExtractIcons(v9, v40, 0LL, v12, v17, 1);
    v21 = (v7 & 8) == 0;
    IconsUsingResourceManager = Icons;
    if ( !v21 && Icons <= 0 )
      IconsUsingResourceManager = ExtractIconsUsingResourceManager(v9, v19, v15, v20, v12, v40);
  }
  if ( IconsUsingResourceManager >= 0 )
  {
    if ( !IconsUsingResourceManager )
      goto LABEL_19;
    v23 = 0LL;
    v24 = &v41;
    do
    {
      v25 = *v24;
      v24 += 2;
      v26 = v40[v23++];
      *v25 = v26;
    }
    while ( v23 < v12 );
    goto LABEL_18;
  }
  v13 = -2147467259;
LABEL_19:
  if ( v9 )
    CoTaskMemFree(v9);
  return v13;
}
