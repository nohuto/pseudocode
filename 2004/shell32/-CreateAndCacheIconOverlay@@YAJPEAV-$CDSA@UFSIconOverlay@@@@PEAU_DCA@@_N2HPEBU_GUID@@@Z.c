/*
 * XREFs of ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z @ 0x18007F548
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z @ 0x18007F3DC (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18005F4E8 (_tlgKeywordOn.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180071194 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007C01C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800A4AEC (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1801EE9C0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@33@Z @ 0x1802B5184 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@G@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?ActivateHandlerInHost@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802B5418 (-ActivateHandlerInHost@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CreateAndCacheIconOverlay(HDSA *a1, struct _DSA *a2, char a3, char a4, int i, struct _GUID *a6)
{
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  struct _GUID *ItemPtr; // rcx
  DWORD v13; // r8d
  int v14; // eax
  int v15; // ebx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // ecx
  HKEY v20; // rdi
  void *v21; // rax
  void *v22; // rcx
  __int64 v24; // r9
  __int64 v25; // rdx
  DWORD LastError; // ebx
  int v27; // ecx
  int v28; // r8d
  int v29; // eax
  __int64 v30; // r9
  __int64 v31; // rdx
  unsigned int v32; // eax
  int String; // eax
  int v34; // edi
  int *phkResult; // [rsp+20h] [rbp-E0h]
  unsigned int phkResulta; // [rsp+20h] [rbp-E0h]
  LPWSTR FileNameW; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR v38; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v39; // [rsp+50h] [rbp-B0h] BYREF
  void *pitem; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v41; // [rsp+68h] [rbp-98h]
  int v42; // [rsp+78h] [rbp-88h]
  int v43; // [rsp+7Ch] [rbp-84h]
  int v44; // [rsp+80h] [rbp-80h]
  int v45; // [rsp+84h] [rbp-7Ch] BYREF
  WCHAR pszIconFile[260]; // [rsp+88h] [rbp-78h] BYREF
  HKEY hKey; // [rsp+290h] [rbp+190h] BYREF
  void *v48; // [rsp+298h] [rbp+198h] BYREF
  int v49; // [rsp+2A0h] [rbp+1A0h] BYREF
  int v50; // [rsp+2A4h] [rbp+1A4h] BYREF
  _QWORD v51[3]; // [rsp+2A8h] [rbp+1A8h] BYREF
  _BYTE v52[80]; // [rsp+2C0h] [rbp+1C0h] BYREF
  WCHAR SubKey[80]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR pszPath[264]; // [rsp+3B0h] [rbp+2B0h] BYREF
  WCHAR v55[264]; // [rsp+5C0h] [rbp+4C0h] BYREF
  unsigned __int16 v56[264]; // [rsp+7D0h] [rbp+6D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A28h] [rbp+928h]

  memset_0(&pitem, 0, 0x230uLL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    phkResult = (int *)v51;
    McGenEventWrite_EtwEventWriteTransfer(v11, &Shell32_ExternalOverlayDllLoad_Info);
  }
  v48 = 0LL;
  if ( a4 )
  {
    v14 = ActivateHandlerInHost(a6, v10, &v48);
    goto LABEL_8;
  }
  if ( a3 )
  {
    v13 = 4;
    ItemPtr = a6;
    goto LABEL_7;
  }
  ItemPtr = (struct _GUID *)g_pfn_DSA_GetItemPtr(a2, i);
  if ( ItemPtr )
  {
    v13 = 1025;
LABEL_7:
    v14 = _SHCoCreateInstance(ItemPtr, 0LL, v13, 1, 2u, &GUID_0c6c4200_c589_11d0_999a_00c04fd655e1, &v48);
LABEL_8:
    v15 = v14;
    goto LABEL_9;
  }
  v15 = -2147024809;
LABEL_9:
  if ( v15 < 0 )
    goto LABEL_28;
  if ( !a3 && !SHPinDllOfCLSID(a6) )
  {
    v15 = -2147023728;
    v24 = 2147943568LL;
    v25 = 746LL;
LABEL_56:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)v24,
      (int)phkResult);
    goto LABEL_28;
  }
  v49 = 0;
  v44 = -1;
  phkResult = &v49;
  v16 = (*(__int64 (__fastcall **)(void *, WCHAR *, __int64, int *))(*(_QWORD *)v48 + 32LL))(v48, pszPath, 260LL, &v50);
  v15 = v16;
  if ( !v16 )
  {
    if ( (v49 & 1) != 0 )
    {
      v17 = StringCchCopyW((char *)pszIconFile, 260LL, (char *)pszPath);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2F9,
          (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
          (const char *)(unsigned int)v17,
          (int)&v49);
      v43 = -1;
      v42 = (v49 & 2) != 0 ? v50 : 0;
    }
    v18 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v48 + 40LL))(v48, &v45);
    v19 = v45;
    if ( v18 < 0 )
      v19 = 100;
    v45 = v19;
    v41 = *a6;
    if ( !a3 )
    {
      hKey = 0LL;
      SHStringFromGUIDW(a6, v52, 39LL);
      if ( (int)StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s", v52) >= 0 )
      {
        v20 = hKey;
        if ( hKey )
        {
          LastError = GetLastError();
          RegCloseKey(v20);
          SetLastError(LastError);
        }
        hKey = 0LL;
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) >= 0 )
        {
          SHRegGetStringEx(hKey, 0LL, 0LL, 2, v56, 0x104u);
          SHRegGetStringEx(hKey, L"InProcServer32", 0LL, 2, v55, 0x104u);
          if ( (unsigned int)dword_1806D41E8 > 5 )
          {
            if ( tlgKeywordOn((__int64)&dword_1806D41E8, 0x400000000000LL) )
            {
              FileNameW = PathFindFileNameW(pszPath);
              v38 = PathFindFileNameW(v55);
              v39 = v56;
              v51[0] = 1LL;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                v27,
                (unsigned int)&unk_180617FA2,
                v28,
                (unsigned int)v51,
                (__int64)&v39,
                (__int64)&v38,
                (__int64)&FileNameW);
            }
          }
        }
      }
      if ( hKey )
        RegCloseKey(hKey);
    }
    goto LABEL_27;
  }
  if ( a3 )
  {
    if ( v16 >= 0 )
    {
LABEL_27:
      v21 = v48;
      v48 = 0LL;
      pitem = v21;
      DSA_InsertItem(*a1, 0x7FFFFFFF, &pitem);
      v15 = 0;
      goto LABEL_28;
    }
    v24 = (unsigned int)v16;
    v25 = 824LL;
    goto LABEL_56;
  }
  hKey = 0LL;
  v43 = -1;
  SHStringFromGUIDW(a6, v52, 39LL);
  v29 = StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s", v52);
  v15 = v29;
  if ( v29 >= 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v32 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey);
    if ( v32 )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x32D,
              (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)v32,
              phkResulta);
      goto LABEL_48;
    }
    String = SHRegGetStringEx(hKey, 0LL, L"DefaultIcon", 2, pszIconFile, 0x104u);
    v34 = String;
    if ( String < 0 )
    {
      v15 = -2147024894;
      if ( String != -2147024894 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x331,
          (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
          (const char *)(unsigned int)String,
          (int)phkResult);
        v15 = v34;
      }
      goto LABEL_48;
    }
    if ( pszIconFile[0] )
    {
      v42 = PathParseIconLocationW(pszIconFile);
      v41 = *a6;
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_27;
    }
    v15 = -2147020590;
    v30 = 2147946706LL;
    v31 = 818LL;
  }
  else
  {
    v30 = (unsigned int)v29;
    v31 = 812LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v31,
    (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
    (const char *)v30,
    (int)phkResult);
LABEL_48:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_28:
  v22 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return (unsigned int)v15;
}
