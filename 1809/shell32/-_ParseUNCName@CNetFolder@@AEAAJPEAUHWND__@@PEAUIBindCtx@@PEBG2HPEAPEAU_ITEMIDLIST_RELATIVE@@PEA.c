/*
 * XREFs of ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180387490
 * Callers:
 *     ?ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180384210 (-ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18006730C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800C05F0 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     SHWNetGetResourceInformationAlloc @ 0x18024846C (SHWNetGetResourceInformationAlloc.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x18024B55C (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?AddToCache@CNetParsingCache@@SAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x180381D40 (-AddToCache@CNetParsingCache@@SAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803824C4 (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 *     ?LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x1803840F4 (-LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@.c)
 *     ?_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180384918 (-_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK.c)
 *     ?_GetNameForParsing@CNetFolder@@AEAAPEBGPEBGPEAGH@Z @ 0x180385720 (-_GetNameForParsing@CNetFolder@@AEAAPEBGPEBGPEAGH@Z.c)
 *     ?_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z @ 0x1803860D4 (-_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z.c)
 *     ?_GetResourceParent@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0PEAK@Z @ 0x180386284 (-_GetResourceParent@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0PEAK@Z.c)
 *     ?_GetResourceParentQuick@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0KPEAGI@Z @ 0x180386304 (-_GetResourceParentQuick@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0KPEAGI@Z.c)
 *     ?_ShowNetDiagnostics@CNetFolder@@AEAAJPEAUHWND__@@PEBGJPEAH@Z @ 0x18038849C (-_ShowNetDiagnostics@CNetFolder@@AEAAJPEAUHWND__@@PEBGJPEAH@Z.c)
 */

__int64 __fastcall CNetFolder::_ParseUNCName(
        CNetFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        const unsigned __int16 *a5,
        int a6,
        struct _ITEMIDLIST_RELATIVE **a7,
        unsigned int *a8)
{
  int ResourceInformationAlloc; // ebx
  unsigned __int16 *v12; // rdi
  CNetFolder *v13; // rcx
  __int64 v14; // r8
  int v15; // r15d
  int v16; // eax
  unsigned __int16 *v17; // rsi
  CNetFolder *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  char *v21; // rdi
  HLOCAL v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  HWND v26; // rdi
  HWND v27; // rbx
  signed int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // r8
  char v31; // al
  void *v32; // rcx
  __int64 v33; // r8
  CNetFolder *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
  CNetFolder *v39; // rcx
  int ResourceParentQuick; // eax
  __int64 v41; // rcx
  int v42; // [rsp+40h] [rbp-708h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-700h] BYREF
  unsigned __int16 v44; // [rsp+50h] [rbp-6F8h]
  int v45; // [rsp+54h] [rbp-6F4h]
  int v46; // [rsp+58h] [rbp-6F0h] BYREF
  unsigned __int16 *v47; // [rsp+60h] [rbp-6E8h]
  unsigned int *v48; // [rsp+68h] [rbp-6E0h]
  HWND hwndOwner; // [rsp+70h] [rbp-6D8h]
  unsigned __int16 *NameForParsing; // [rsp+78h] [rbp-6D0h]
  HLOCAL v51; // [rsp+80h] [rbp-6C8h] BYREF
  struct _ITEMIDLIST_RELATIVE *pv; // [rsp+88h] [rbp-6C0h] BYREF
  _NETRESOURCEW NetResource; // [rsp+90h] [rbp-6B8h] BYREF
  unsigned int v54; // [rsp+C0h] [rbp-688h] BYREF
  unsigned __int16 *v55; // [rsp+C8h] [rbp-680h] BYREF
  char v56[528]; // [rsp+D0h] [rbp-678h] BYREF
  unsigned __int16 v57[264]; // [rsp+2E0h] [rbp-468h] BYREF
  unsigned __int16 v58[264]; // [rsp+4F0h] [rbp-258h] BYREF

  v48 = a8;
  v47 = a4;
  hwndOwner = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_NetFolder_ParseUNCName_Start, (__int64)a3);
  ResourceInformationAlloc = 0;
  v45 = 0;
  v46 = 0;
  v12 = 0LL;
  v55 = 0LL;
  v15 = BindCtx_ContainsObject(a3, L"File System Bind Data");
  v42 = 0;
  if ( *((_DWORD *)this + 46) )
  {
    v16 = -2147467259;
  }
  else
  {
    v16 = CNetParsingCache::LookupInCache(v47, a3, 0, a7, &v55, &v42);
    v12 = v55;
    ResourceInformationAlloc = v42;
  }
  if ( v16 >= 0 )
  {
    ResourceInformationAlloc = CNetFolder::_ContinueParse(this, a2, a3, v12, (ITEMIDLIST **)a7, v48);
    goto LABEL_23;
  }
  if ( v16 != -2144927488 || v15 )
  {
    if ( *((_DWORD *)this + 46) || (v42 = 1, v15) )
      v42 = 0;
    NameForParsing = (unsigned __int16 *)CNetFolder::_GetNameForParsing(v13, (char *)v47, v56);
    v17 = NameForParsing;
    StringCchCopyW((char *)v57, 260LL, v56);
    memset_0(&NetResource, 0, sizeof(NetResource));
    NetResource.lpRemoteName = (LPWSTR)v56;
    NetResource.dwType = 0;
    NetResource.lpProvider = 0LL;
    ResourceInformationAlloc = CNetFolder::_GetResourceInformationAlloc(
                                 v18,
                                 &NetResource,
                                 (struct _NETRESOURCEW **)&hMem,
                                 &v54,
                                 (unsigned __int16 **)&v51,
                                 v15);
    if ( ResourceInformationAlloc == -2147024829 && SHRestricted(REST_DONTRETRYBADNETNAME) )
    {
      v21 = (char *)hMem;
      goto LABEL_16;
    }
    if ( v15 )
    {
      v21 = (char *)hMem;
      goto LABEL_65;
    }
    v44 = 0;
    if ( v17 )
    {
      v23 = hMem;
      v44 = *v17;
      *v17 = 0;
      LocalFree(v23);
      hMem = 0LL;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v24, (__int64)&Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Start, v25);
      ResourceInformationAlloc = SHWNetGetResourceInformationAlloc(&NetResource, &hMem, &v54, 0LL);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v19, (__int64)&Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Stop, v20);
    }
    if ( ResourceInformationAlloc < 0 )
    {
      v26 = hwndOwner;
      v27 = hwndOwner;
      if ( !hwndOwner )
      {
        v55 = 0LL;
        if ( (int)GetObjectFromBindCtx(
                    a3,
                    L"ImmersiveHWNDProvider",
                    &GUID_00000114_0000_0000_c000_000000000046,
                    (void **)&v55) >= 0
          && (*(int (__fastcall **)(unsigned __int16 *, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)v55 + 24LL))(
               v55,
               &pv) >= 0 )
        {
          v27 = (HWND)pv;
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v55);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v19, (__int64)&Shell32_NetFolder_WNetUseConnection_Start, v20);
      v28 = WNetUseConnectionW(v27, &NetResource, 0LL, 0LL, v27 != 0LL ? 8 : 0, 0LL, 0LL, 0LL);
      ResourceInformationAlloc = v28;
      if ( v28 > 0 )
        ResourceInformationAlloc = (unsigned __int16)v28 | 0x80070000;
      v31 = Microsoft_Windows_Shell_CoreEnableBits;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McTemplateU0(v29, (__int64)&Shell32_NetFolder_WNetUseConnection_Stop, v30);
        v31 = Microsoft_Windows_Shell_CoreEnableBits;
      }
      if ( ResourceInformationAlloc < 0 )
      {
        if ( v26 && (unsigned int)BindCtx_ContainsObject(a3, L"Show network diagnostics UI") )
        {
          if ( CNetFolder::_ShowNetDiagnostics(v34, v26, v57, ResourceInformationAlloc, &v46) < 0 )
          {
            v45 = v46;
          }
          else
          {
            LocalFree(hMem);
            hMem = 0LL;
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
              McTemplateU0(v35, (__int64)&Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Start, v36);
            ResourceInformationAlloc = SHWNetGetResourceInformationAlloc(&NetResource, &hMem, &v54, 0LL);
            v45 = ResourceInformationAlloc < 0;
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
              McTemplateU0(v37, (__int64)&Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Stop, v38);
          }
        }
      }
      else
      {
        if ( (v31 & 1) != 0 )
          McTemplateU0(v29, (__int64)&Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Start, v30);
        ResourceInformationAlloc = SHWNetGetResourceInformationAlloc(&NetResource, &hMem, &v54, 0LL);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0((__int64)v32, (__int64)&Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Stop, v33);
        if ( ResourceInformationAlloc == -2147024829 || ResourceInformationAlloc == -2147023693 )
        {
          ResourceInformationAlloc = CTLocalAllocPolicy::Alloc(v32, 64, 0x238uLL, &hMem);
          if ( ResourceInformationAlloc >= 0 )
          {
            v54 = 568;
            v21 = (char *)hMem;
            v42 = 0;
            *(_NETRESOURCEW *)hMem = NetResource;
            *((_DWORD *)v21 + 2) = 3;
            *((_DWORD *)v21 + 3) = 1;
            *((_QWORD *)v21 + 3) = v21 + 48;
            StringCchCopyW(v21 + 48, 260LL, v56);
            goto LABEL_62;
          }
        }
      }
    }
    v21 = (char *)hMem;
LABEL_62:
    if ( v17 )
      *v17 = v44;
LABEL_65:
    if ( ResourceInformationAlloc < 0 )
    {
LABEL_16:
      if ( v42 && ResourceInformationAlloc == -2147024843
        || ResourceInformationAlloc == -2147024829
        || ResourceInformationAlloc == -2147023693 )
      {
        CNetParsingCache::AddToCache(v47, 0LL, ResourceInformationAlloc, 0);
      }
      goto LABEL_21;
    }
    ResourceInformationAlloc = CNetFolder::CreateItemIDFromNetRes(0LL, (__int64)v21, a6 != 0 ? 15 : 7, a7);
    if ( ResourceInformationAlloc < 0 )
      goto LABEL_21;
    if ( *((_DWORD *)this + 46) || *((_DWORD *)v21 + 2) != 3 )
    {
LABEL_77:
      if ( ResourceInformationAlloc >= 0 )
        goto LABEL_78;
LABEL_21:
      LocalFree(v21);
      LocalFree(v51);
      v13 = 0LL;
      if ( v45 )
        ResourceInformationAlloc = -2147023673;
      goto LABEL_23;
    }
    if ( v15 )
      ResourceParentQuick = CNetFolder::_GetResourceParentQuick(
                              v39,
                              (struct _NETRESOURCEW *)v21,
                              (struct _NETRESOURCEW *)v21,
                              v54,
                              v58);
    else
      ResourceParentQuick = CNetFolder::_GetResourceParent(
                              v39,
                              (struct _NETRESOURCEW *)v21,
                              (struct _NETRESOURCEW *)v21,
                              &v54);
    if ( ResourceParentQuick >= 0 )
    {
      ResourceInformationAlloc = CNetFolder::CreateItemIDFromNetRes(v41, (__int64)v21, a6 != 0 ? 15 : 7, &pv);
      if ( ResourceInformationAlloc < 0 )
      {
LABEL_76:
        CoTaskMemFree(*a7);
        *a7 = 0LL;
        goto LABEL_77;
      }
      ResourceInformationAlloc = _ILCombineAndFree((ITEMIDLIST *)pv, (ITEMIDLIST *)*a7, (ITEMIDLIST **)a7);
    }
    if ( ResourceInformationAlloc >= 0 )
    {
LABEL_78:
      if ( v42 )
        CNetParsingCache::AddToCache(v47, *a7, 0, 0);
      ResourceInformationAlloc = CNetFolder::_ContinueParse(this, hwndOwner, a3, NameForParsing, (ITEMIDLIST **)a7, v48);
      goto LABEL_21;
    }
    goto LABEL_76;
  }
LABEL_23:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)v13, (__int64)&Shell32_NetFolder_ParseUNCName_Stop, v14);
  return (unsigned int)ResourceInformationAlloc;
}
