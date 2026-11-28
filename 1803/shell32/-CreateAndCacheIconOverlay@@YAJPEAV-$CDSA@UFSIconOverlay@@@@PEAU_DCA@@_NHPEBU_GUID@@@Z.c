/*
 * XREFs of ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z @ 0x1800D2968
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N@Z @ 0x1800D2780 (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18003AD48 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800687E8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180099188 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800A7DC8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18020F868 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall CreateAndCacheIconOverlay(HDSA *a1, struct _DSA *a2, char a3, int a4, const struct _GUID *a5)
{
  __int64 v9; // rcx
  const struct _GUID *ItemPtr; // rcx
  DWORD v11; // r8d
  int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // rdx
  LPVOID v15; // rcx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // ecx
  struct _GUID v21; // xmm0
  int v22; // eax
  unsigned int String; // eax
  __int64 v24; // rdx
  int v25; // eax
  struct _GUID v26; // xmm0
  unsigned int phkResult; // [rsp+20h] [rbp-E0h]
  LPVOID v28; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v29; // [rsp+48h] [rbp-B8h]
  int v30; // [rsp+58h] [rbp-A8h]
  int v31; // [rsp+5Ch] [rbp-A4h]
  int v32; // [rsp+60h] [rbp-A0h]
  int v33; // [rsp+64h] [rbp-9Ch] BYREF
  WCHAR pszIconFile[260]; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v35; // [rsp+270h] [rbp+170h] BYREF
  int v36; // [rsp+278h] [rbp+178h] BYREF
  HKEY hKey; // [rsp+280h] [rbp+180h] BYREF
  int v38; // [rsp+288h] [rbp+188h] BYREF
  _BYTE v39[80]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR SubKey[80]; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int16 v41[264]; // [rsp+380h] [rbp+280h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+4D8h]

  memset_0(&v28, 0, 0x230uLL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v9, &Shell32_ExternalOverlayDllLoad_Info);
  v35 = 0LL;
  if ( a3 )
  {
    v11 = 4;
    ItemPtr = a5;
    goto LABEL_6;
  }
  ItemPtr = (const struct _GUID *)g_pfn_DSA_GetItemPtr(a2, a4);
  if ( ItemPtr )
  {
    v11 = 1025;
LABEL_6:
    v12 = _SHCoCreateInstance(ItemPtr, 0LL, v11, 1, 2, &GUID_0c6c4200_c589_11d0_999a_00c04fd655e1, &v35);
    goto LABEL_7;
  }
  v12 = -2147024809;
LABEL_7:
  if ( v12 < 0 )
  {
    v13 = (unsigned int)v12;
    v14 = 676LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v14, (__int64)"shell\\shell32\\ovrlaymn.cpp", (const char *)v13);
    goto LABEL_10;
  }
  if ( !a3 && !SHPinDllOfCLSID(a5) )
  {
    v12 = -2147023728;
    v14 = 682LL;
    v13 = 2147943568LL;
    goto LABEL_9;
  }
  v36 = 0;
  v32 = -1;
  v17 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64, int *, int *))(*(_QWORD *)v35 + 32LL))(
          v35,
          v41,
          260LL,
          &v38,
          &v36);
  v12 = v17;
  if ( !v17 )
  {
    if ( (v36 & 1) != 0 )
    {
      v18 = StringCchCopyW((char *)pszIconFile, 260LL, (char *)v41);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2B9,
          (__int64)"shell\\shell32\\ovrlaymn.cpp",
          (const char *)(unsigned int)v18);
      v31 = -1;
      v30 = (v36 & 2) != 0 ? v38 : 0;
    }
    v19 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v35 + 40LL))(v35, &v33);
    v20 = v33;
    v21 = *a5;
    if ( v19 < 0 )
      v20 = 100;
    v33 = v20;
    v29 = v21;
LABEL_23:
    v28 = v35;
    v35 = 0LL;
    CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(a1, &v28);
    v12 = 0;
    goto LABEL_10;
  }
  if ( a3 )
  {
    if ( v17 < 0 )
    {
      v13 = (unsigned int)v17;
      v14 = 729LL;
      goto LABEL_9;
    }
    goto LABEL_23;
  }
  hKey = 0LL;
  v31 = -1;
  SHStringFromGUIDW(a5, v39, 39LL);
  v22 = StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s", v39);
  v12 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D0,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)(unsigned int)v22);
    goto LABEL_37;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  String = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey);
  if ( String )
  {
    v24 = 721LL;
LABEL_34:
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v24,
            (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
            (const char *)String,
            phkResult);
    goto LABEL_37;
  }
  String = SHRegGetStringEx(hKey, 0LL, L"DefaultIcon", 2u, pszIconFile, 0x104u);
  if ( String )
  {
    v24 = 722LL;
    goto LABEL_34;
  }
  if ( pszIconFile[0] )
  {
    v25 = PathParseIconLocationW(pszIconFile);
    v26 = *a5;
    v30 = v25;
    v29 = v26;
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_23;
  }
  v12 = 4306;
LABEL_37:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_10:
  v15 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v12;
}
