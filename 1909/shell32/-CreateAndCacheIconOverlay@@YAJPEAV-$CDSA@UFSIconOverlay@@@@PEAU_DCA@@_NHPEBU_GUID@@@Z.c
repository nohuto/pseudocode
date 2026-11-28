/*
 * XREFs of ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z @ 0x180067F78
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N@Z @ 0x180067E98 (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 * Callees:
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18003D964 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     DCA_SHExtCoCreateInstance @ 0x180068270 (DCA_SHExtCoCreateInstance.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180068318 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z @ 0x18006835C (-IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800964D8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180257F40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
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
  __int64 v21; // rdx
  __int64 v22; // r9
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // rdx
  unsigned int v26; // eax
  LSTATUS String; // eax
  LSTATUS v28; // edi
  int v29; // eax
  __int128 v30; // xmm0
  unsigned int phkResult; // [rsp+20h] [rbp-E0h]
  __int64 pitem; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v33; // [rsp+48h] [rbp-B8h]
  int v34; // [rsp+58h] [rbp-A8h]
  int v35; // [rsp+5Ch] [rbp-A4h]
  int v36; // [rsp+60h] [rbp-A0h]
  int v37; // [rsp+64h] [rbp-9Ch] BYREF
  WCHAR pszIconFile[260]; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+270h] [rbp+170h] BYREF
  __int64 v40; // [rsp+278h] [rbp+178h] BYREF
  int v41; // [rsp+280h] [rbp+180h] BYREF
  _DWORD v42[3]; // [rsp+284h] [rbp+184h] BYREF
  _BYTE v43[80]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR SubKey[80]; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int16 v45[264]; // [rsp+380h] [rbp+280h] BYREF
  unsigned __int16 v46[264]; // [rsp+590h] [rbp+490h] BYREF
  unsigned __int16 v47[264]; // [rsp+7A0h] [rbp+6A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9F8h] [rbp+8F8h]

  memset_0(&pitem, 0, 0x230uLL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v9, &Shell32_ExternalOverlayDllLoad_Info);
  v40 = 0LL;
  if ( a3 )
    Instance = _SHCoCreateInstance(a5, 0LL, 4LL, 1LL, 2, &GUID_0c6c4200_c589_11d0_999a_00c04fd655e1, &v40);
  else
    Instance = DCA_SHExtCoCreateInstance(
                 a2,
                 a4,
                 v10,
                 (unsigned int)&GUID_0c6c4200_c589_11d0_999a_00c04fd655e1,
                 (__int64)&v40);
  v12 = Instance;
  if ( Instance >= 0 )
  {
    if ( a3 || SHPinDllOfCLSID(a5) )
    {
      v36 = -1;
      v41 = 0;
      v13 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64, _DWORD *))(*(_QWORD *)v40 + 32LL))(
              v40,
              v45,
              260LL,
              v42);
      v12 = v13;
      if ( !v13 )
      {
        if ( (v41 & 1) != 0 )
        {
          v14 = StringCchCopyW(pszIconFile, 0x104uLL, v45);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2E6,
              (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)v14,
              (int)&v41);
          v35 = -1;
          v34 = (v41 & 2) != 0 ? v42[0] : 0;
        }
        v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v40 + 40LL))(v40, &v37);
        v16 = v37;
        v17 = *a5;
        if ( v15 < 0 )
          v16 = 100;
        v37 = v16;
        v33 = v17;
        if ( a3 )
          goto LABEL_21;
        hKey = 0LL;
        SHStringFromGUIDW(a5, v43, 39LL);
        if ( (int)StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v43) >= 0 )
        {
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
            &hKey,
            0LL);
          if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) >= 0 )
          {
            SHRegGetStringEx(hKey, 0LL, 0LL, 2u, v47, 0x104u);
            SHRegGetStringEx(hKey, L"InProcServer32", 0LL, 2u, v46, 0x104u);
            FileExplorerAggregateTelemetry::IconOverlayHandlersAggregate(v47, v46, v45);
          }
        }
        goto LABEL_19;
      }
      if ( !a3 )
      {
        v35 = -1;
        hKey = 0LL;
        SHStringFromGUIDW(a5, v43, 39LL);
        v23 = StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v43);
        v12 = v23;
        if ( v23 >= 0 )
        {
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
            &hKey,
            0LL);
          v26 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey);
          if ( v26 )
          {
            v12 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x31A,
                    (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
                    (const char *)v26,
                    phkResult);
            goto LABEL_38;
          }
          String = SHRegGetStringEx(hKey, 0LL, L"DefaultIcon", 2u, pszIconFile, 0x104u);
          v28 = String;
          if ( String < 0 )
          {
            v12 = -2147024894;
            if ( String != -2147024894 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x31E,
                (__int64)"shell\\shell32\\ovrlaymn.cpp",
                (const char *)(unsigned int)String);
              v12 = v28;
            }
            goto LABEL_38;
          }
          if ( pszIconFile[0] )
          {
            v29 = PathParseIconLocationW(pszIconFile);
            v30 = *a5;
            v34 = v29;
            v33 = v30;
LABEL_19:
            if ( hKey )
              RegCloseKey(hKey);
            goto LABEL_21;
          }
          v12 = -2147020590;
          v25 = 799LL;
          v24 = 2147946706LL;
        }
        else
        {
          v24 = (unsigned int)v23;
          v25 = 793LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (__int64)"shell\\shell32\\ovrlaymn.cpp",
          (const char *)v24);
LABEL_38:
        if ( hKey )
          RegCloseKey(hKey);
        goto LABEL_22;
      }
      if ( v13 >= 0 )
      {
LABEL_21:
        v18 = *a1;
        pitem = v40;
        v40 = 0LL;
        DSA_InsertItem(v18, 0x7FFFFFFF, &pitem);
        v12 = 0;
        goto LABEL_22;
      }
      v22 = (unsigned int)v13;
      v21 = 805LL;
    }
    else
    {
      v12 = -2147023728;
      v21 = 727LL;
      v22 = 2147943568LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v21, (__int64)"shell\\shell32\\ovrlaymn.cpp", (const char *)v22);
  }
LABEL_22:
  v19 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return v12;
}
