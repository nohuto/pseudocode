/*
 * XREFs of ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z @ 0x18007E4F8
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N@Z @ 0x18007E3AC (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DCA_SHExtCoCreateInstance @ 0x18007E818 (DCA_SHExtCoCreateInstance.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18007E870 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007F794 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z @ 0x18007F7EC (-IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3B90 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?IsExpectedCreateHandlerResult@@YA_NJ@Z @ 0x1800FF934 (-IsExpectedCreateHandlerResult@@YA_NJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180255E74 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall CreateAndCacheIconOverlay(struct _DSA **a1, int a2, char a3, int a4, __int128 *a5)
{
  __int64 v9; // rcx
  int v10; // r8d
  int Instance; // eax
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // ecx
  __int128 v17; // xmm0
  struct _DSA *v18; // rcx
  __int64 v19; // rcx
  __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // eax
  unsigned int String; // eax
  __int64 v25; // rdx
  int v26; // eax
  __int128 v27; // xmm0
  int *phkResult; // [rsp+20h] [rbp-E0h]
  unsigned int phkResulta; // [rsp+20h] [rbp-E0h]
  __int64 pitem; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v31; // [rsp+48h] [rbp-B8h]
  int v32; // [rsp+58h] [rbp-A8h]
  int v33; // [rsp+5Ch] [rbp-A4h]
  int v34; // [rsp+60h] [rbp-A0h]
  int v35; // [rsp+64h] [rbp-9Ch] BYREF
  WCHAR pszIconFile[260]; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+270h] [rbp+170h] BYREF
  int v38[2]; // [rsp+278h] [rbp+178h] BYREF
  int v39; // [rsp+280h] [rbp+180h] BYREF
  _DWORD v40[3]; // [rsp+284h] [rbp+184h] BYREF
  _BYTE v41[80]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR SubKey[80]; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int16 v43[264]; // [rsp+380h] [rbp+280h] BYREF
  unsigned __int16 v44[264]; // [rsp+590h] [rbp+490h] BYREF
  unsigned __int16 v45[264]; // [rsp+7A0h] [rbp+6A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9F8h] [rbp+8F8h]

  memset_0(&pitem, 0, 0x230uLL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v9, &Shell32_ExternalOverlayDllLoad_Info);
  *(_QWORD *)v38 = 0LL;
  if ( a3 )
    Instance = _SHCoCreateInstance(a5, 0LL, 4LL, 1LL, 2, &GUID_0c6c4200_c589_11d0_999a_00c04fd655e1, v38);
  else
    Instance = DCA_SHExtCoCreateInstance(
                 a2,
                 a4,
                 v10,
                 (unsigned int)&GUID_0c6c4200_c589_11d0_999a_00c04fd655e1,
                 (__int64)v38);
  v12 = Instance;
  if ( Instance < 0 )
  {
    if ( IsExpectedCreateHandlerResult(Instance) )
      goto LABEL_22;
    v21 = v12;
    v22 = 745LL;
    goto LABEL_27;
  }
  if ( !a3 && !SHPinDllOfCLSID(a5) )
  {
    v12 = -2147023728;
    v22 = 753LL;
    v21 = 2147943568LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)v21,
      (int)phkResult);
    goto LABEL_22;
  }
  v34 = -1;
  v39 = 0;
  phkResult = &v39;
  v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _DWORD *))(**(_QWORD **)v38 + 32LL))(
          *(_QWORD *)v38,
          v43,
          260LL,
          v40);
  v12 = v13;
  if ( !v13 )
  {
    if ( (v39 & 1) != 0 )
    {
      v14 = StringCchCopyW((char *)pszIconFile, 260LL, (char *)v43);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x300,
          (__int64)"shell\\shell32\\ovrlaymn.cpp",
          (const char *)(unsigned int)v14);
      v33 = -1;
      v32 = (v39 & 2) != 0 ? v40[0] : 0;
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v38 + 40LL))(*(_QWORD *)v38, &v35);
    v16 = v35;
    v17 = *a5;
    if ( v15 < 0 )
      v16 = 100;
    v35 = v16;
    v31 = v17;
    if ( a3 )
      goto LABEL_21;
    hKey = 0LL;
    SHStringFromGUIDW(a5, v41, 39LL);
    if ( (int)StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s", v41) >= 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) >= 0 )
      {
        SHRegGetStringEx(hKey, 0LL, 0LL, 2, v45, 0x104u);
        SHRegGetStringEx(hKey, L"InProcServer32", 0LL, 2, v44, 0x104u);
        FileExplorerAggregateTelemetry::IconOverlayHandlersAggregate(v45, v44, v43);
      }
    }
    goto LABEL_19;
  }
  if ( a3 )
  {
    if ( v13 >= 0 )
    {
LABEL_21:
      v18 = *a1;
      pitem = *(_QWORD *)v38;
      *(_QWORD *)v38 = 0LL;
      DSA_InsertItem(v18, 0x7FFFFFFF, &pitem);
      v12 = 0;
      goto LABEL_22;
    }
    v21 = (unsigned int)v13;
    v22 = 828LL;
    goto LABEL_27;
  }
  v33 = -1;
  hKey = 0LL;
  SHStringFromGUIDW(a5, v41, 39LL);
  v23 = StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s", v41);
  v12 = v23;
  if ( v23 >= 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    String = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey);
    if ( String )
    {
      v25 = 820LL;
    }
    else
    {
      String = SHRegGetStringEx(hKey, 0LL, L"DefaultIcon", 2, pszIconFile, 0x104u);
      if ( !String )
      {
        if ( pszIconFile[0] )
        {
          v26 = PathParseIconLocationW(pszIconFile);
          v27 = *a5;
          v32 = v26;
          v31 = v27;
LABEL_19:
          if ( hKey )
            RegCloseKey(hKey);
          goto LABEL_21;
        }
        v12 = 4306;
        goto LABEL_40;
      }
      v25 = 821LL;
    }
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v25,
            (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
            (const char *)String,
            phkResulta);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x333,
      (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)(unsigned int)v23,
      (int)&v39);
  }
LABEL_40:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_22:
  v19 = *(_QWORD *)v38;
  if ( *(_QWORD *)v38 )
  {
    *(_QWORD *)v38 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return v12;
}
