/*
 * XREFs of ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180387B54
 * Callers:
 *     ?ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180384210 (-ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     WPP_SF_ @ 0x1801B8128 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801B8350 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1801B83B8 (WPP_SF_Sd.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x18024B55C (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?AddToCache@CNetParsingCache@@SAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x180381D40 (-AddToCache@CNetParsingCache@@SAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803824C4 (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 *     ?LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x1803840F4 (-LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@.c)
 *     ?_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180384918 (-_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK.c)
 *     ?_GetHostUrl@@YAJPEBGPEAGK@Z @ 0x18038557C (-_GetHostUrl@@YAJPEBGPEAGK@Z.c)
 *     ?_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUHWND__@@@Z @ 0x180385968 (-_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUH.c)
 */

__int64 __fastcall CNetFolder::_ParseUrlName(
        CNetFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        LPCWSTR lpszUrl,
        struct _ITEMIDLIST_RELATIVE **a5,
        unsigned int *a6)
{
  struct IBindCtx *v7; // r15
  signed int UNCFromHTTPPath; // eax
  int NetResourceInfoAndRestOfPath; // ebx
  unsigned __int16 *v12; // rdi
  int v13; // r15d
  CPublishedItemsService *v14; // rcx
  int v15; // eax
  BOOL v16; // esi
  LSTATUS v17; // eax
  CNetFolder *v18; // rcx
  _QWORD *v19; // rdi
  CPublishedItemsService *v20; // rcx
  int ItemIDFromNetRes; // eax
  CPublishedItemsService *v22; // rcx
  unsigned __int16 v23; // dx
  int v24; // r9d
  int v25; // eax
  unsigned __int16 *v28; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int *v29; // [rsp+50h] [rbp-B0h]
  HWND v30; // [rsp+58h] [rbp-A8h]
  HLOCAL v31; // [rsp+60h] [rbp-A0h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-98h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-90h]
  struct _NETRESOURCEW v34; // [rsp+78h] [rbp-88h] BYREF
  DWORD pcbData; // [rsp+A8h] [rbp-58h] BYREF
  DWORD Size; // [rsp+ACh] [rbp-54h] BYREF
  WCHAR UncPath[264]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE pvData[256]; // [rsp+2C0h] [rbp+1C0h] BYREF
  WCHAR v39[264]; // [rsp+3C0h] [rbp+2C0h] BYREF

  v7 = a3;
  v29 = a6;
  v30 = a2;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids,
      lpszUrl);
  }
  Size = 260;
  UNCFromHTTPPath = DavGetUNCFromHTTPPath(lpszUrl, UncPath, &Size);
  NetResourceInfoAndRestOfPath = UNCFromHTTPPath;
  if ( UNCFromHTTPPath > 0 )
    NetResourceInfoAndRestOfPath = (unsigned __int16)UNCFromHTTPPath | 0x80070000;
  if ( NetResourceInfoAndRestOfPath < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
    {
      goto LABEL_81;
    }
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids,
      lpszUrl);
    goto LABEL_80;
  }
  v12 = 0LL;
  hObject = CreateFileW(UncPath, 0x100081u, 7u, 0LL, 3u, 0x2000000u, 0LL);
  v28 = 0LL;
  NetResourceInfoAndRestOfPath = 0;
  v13 = BindCtx_ContainsObject(v7, L"File System Bind Data");
  pcbData = 0;
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids,
      UncPath);
    v14 = WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 46) )
  {
    v15 = -2147467259;
  }
  else
  {
    v15 = CNetParsingCache::LookupInCache(UncPath, a3, 1, a5, &v28, (int *)&pcbData);
    v14 = WPP_GLOBAL_Control;
    v12 = v28;
    NetResourceInfoAndRestOfPath = pcbData;
  }
  if ( v15 >= 0 )
  {
    if ( v14 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 8) != 0 )
      WPP_SF_S(*((_QWORD *)v14 + 2), 0x10u, (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids, UncPath);
    v7 = a3;
    NetResourceInfoAndRestOfPath = CNetFolder::_ContinueParse(this, a2, a3, v12, (ITEMIDLIST **)a5, v29);
    goto LABEL_61;
  }
  if ( v15 == -2144927488 && !v13 )
  {
    if ( v14 == (CPublishedItemsService *)&WPP_GLOBAL_Control || (*((_BYTE *)v14 + 28) & 8) == 0 )
      goto LABEL_74;
    WPP_SF_S(*((_QWORD *)v14 + 2), 0x1Au, (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids, UncPath);
LABEL_73:
    v14 = WPP_GLOBAL_Control;
LABEL_74:
    v7 = a3;
    goto LABEL_75;
  }
  if ( v14 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 8) != 0 )
    WPP_SF_S(*((_QWORD *)v14 + 2), 0x11u, (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids, UncPath);
  v16 = !*((_DWORD *)this + 46) && !v13;
  pcbData = 256;
  v17 = SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"SYSTEM\\CurrentControlSet\\Services\\WebClient\\NetworkProvider",
          L"Name",
          0LL,
          pvData,
          &pcbData);
  NetResourceInfoAndRestOfPath = v17;
  if ( v17 > 0 )
    NetResourceInfoAndRestOfPath = (unsigned __int16)v17 | 0x80070000;
  if ( NetResourceInfoAndRestOfPath < 0 )
    goto LABEL_73;
  memset_0(&v34, 0, sizeof(v34));
  v34.dwType = 0;
  v34.lpRemoteName = UncPath;
  v34.lpProvider = (LPWSTR)pvData;
  NetResourceInfoAndRestOfPath = CNetFolder::_GetNetResourceInfoAndRestOfPath(
                                   v18,
                                   &v34,
                                   (struct _NETRESOURCEW **)&hMem,
                                   (unsigned int *)&v28,
                                   (unsigned __int16 **)&v31,
                                   v13,
                                   v30);
  if ( NetResourceInfoAndRestOfPath < 0 )
  {
    if ( v16 && NetResourceInfoAndRestOfPath == -2147024843
      || NetResourceInfoAndRestOfPath == -2147024829
      || NetResourceInfoAndRestOfPath == -2147023693 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x18u,
          (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids,
          UncPath);
      }
      CNetParsingCache::AddToCache(UncPath, 0LL, NetResourceInfoAndRestOfPath, 1);
    }
    else
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
        goto LABEL_74;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids);
    }
    goto LABEL_73;
  }
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids);
  }
  v19 = hMem;
  if ( *((_DWORD *)hMem + 2) != 3 )
  {
    NetResourceInfoAndRestOfPath = -2147418113;
    goto LABEL_59;
  }
  NetResourceInfoAndRestOfPath = _GetHostUrl(lpszUrl, v39);
  if ( NetResourceInfoAndRestOfPath < 0 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
    {
      goto LABEL_59;
    }
    v23 = 23;
    v24 = NetResourceInfoAndRestOfPath;
    goto LABEL_54;
  }
  v19[4] = v39;
  v20 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids);
  }
  ItemIDFromNetRes = CNetFolder::CreateItemIDFromNetRes((__int64)v20, (__int64)v19, 15, a5);
  NetResourceInfoAndRestOfPath = ItemIDFromNetRes;
  if ( ItemIDFromNetRes >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids);
    }
    if ( v16 )
    {
      CNetParsingCache::AddToCache(UncPath, *a5, 0, 1);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x15u,
          (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids,
          UncPath);
      }
    }
    v7 = a3;
    NetResourceInfoAndRestOfPath = CNetFolder::_ContinueParse(
                                     this,
                                     v30,
                                     a3,
                                     (const unsigned __int16 *)v31,
                                     (ITEMIDLIST **)a5,
                                     v29);
    goto LABEL_60;
  }
  v22 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v23 = 22;
    v24 = ItemIDFromNetRes;
LABEL_54:
    WPP_SF_d(*((_QWORD *)v22 + 2), v23, (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids, v24);
  }
LABEL_59:
  v7 = a3;
LABEL_60:
  LocalFree(v19);
  LocalFree(v31);
LABEL_61:
  v14 = WPP_GLOBAL_Control;
LABEL_75:
  if ( hObject == (HANDLE)-1LL )
    goto LABEL_81;
  CloseHandle(hObject);
LABEL_80:
  v14 = WPP_GLOBAL_Control;
LABEL_81:
  if ( NetResourceInfoAndRestOfPath == -2147024843 || NetResourceInfoAndRestOfPath == -2147024829 )
  {
    v25 = BindCtx_ContainsObject(v7, L"Validate URL");
    v14 = WPP_GLOBAL_Control;
    if ( v25 )
      NetResourceInfoAndRestOfPath = -2147467259;
  }
  if ( v14 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 0x20) != 0 )
    WPP_SF_d(
      *((_QWORD *)v14 + 2),
      0x1Cu,
      (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids,
      NetResourceInfoAndRestOfPath);
  return (unsigned int)NetResourceInfoAndRestOfPath;
}
