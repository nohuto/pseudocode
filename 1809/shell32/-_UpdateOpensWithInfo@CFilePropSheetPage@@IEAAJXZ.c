/*
 * XREFs of ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1804568B4
 * Callers:
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x180306404 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18034B4B4 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18034C6CC (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x180048B90 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180049194 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BA2BC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsNoOpenWith@@YAHPEBG@Z @ 0x1801A5A08 (-IsNoOpenWith@@YAHPEBG@Z.c)
 *     _lambda_4cfdd772b8c47192fcf19f1227c9061a_::operator() @ 0x180455B34 (_lambda_4cfdd772b8c47192fcf19f1227c9061a_--operator().c)
 *     ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x180455E10 (-GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z @ 0x180456210 (-SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z.c)
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1804562C4 (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180456410 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_UpdateOpensWithInfo(CFilePropSheetPage *this)
{
  unsigned int v1; // ebx
  char *v2; // rsi
  __int64 v4; // r8
  const struct _GUID *v5; // r9
  const struct _GUID *v6; // rcx
  const WCHAR *v7; // rcx
  _DWORD *v8; // rax
  const WCHAR *v9; // r14
  const WCHAR *v10; // rsi
  __int64 v11; // rcx
  int v13; // eax
  __int64 v14; // rcx
  DWORD v15; // eax
  int v16; // ecx
  int v17; // eax
  BOOL v18; // eax
  void **v19; // rcx
  void *v21; // [rsp+38h] [rbp-29h] BYREF
  int v22[2]; // [rsp+40h] [rbp-21h] BYREF
  int v23; // [rsp+4Ch] [rbp-15h]
  _QWORD v24[2]; // [rsp+50h] [rbp-11h] BYREF
  unsigned int v25[2]; // [rsp+60h] [rbp-1h] BYREF
  const char *v26; // [rsp+68h] [rbp+7h]
  __int64 v27; // [rsp+70h] [rbp+Fh]
  __int16 v28; // [rsp+78h] [rbp+17h]
  LPWSTR ExtensionW; // [rsp+80h] [rbp+1Fh] BYREF
  int v30; // [rsp+88h] [rbp+27h] BYREF
  LPCWSTR lpString2; // [rsp+90h] [rbp+2Fh] BYREF
  struct IAssocInfo *v32; // [rsp+98h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v1 = 1;
  v2 = (char *)&pszStart;
  v30 = 1;
  lpString2 = 0LL;
  if ( *((_DWORD *)this + 3) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpString2,
      0LL);
    v6 = (const struct _GUID *)&pszStart;
    if ( *((_QWORD *)this + 3) )
      v6 = (const struct _GUID *)*((_QWORD *)this + 3);
    if ( (unsigned int)GetPathFromLinkFile(v6, (PWSTR *)&lpString2, v4, v5) )
    {
      v30 = 0;
      *((_DWORD *)this + 3) = 0;
    }
    else
    {
      v7 = (const WCHAR *)*((_QWORD *)this + 175);
      if ( v7 && *v7 && lpString2 && !lstrcmpiW(v7, lpString2) )
        goto LABEL_43;
    }
  }
  if ( *((_DWORD *)this + 3) )
    goto LABEL_48;
  if ( *((_QWORD *)this + 3) )
    v2 = (char *)*((_QWORD *)this + 3);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &v21,
    v2,
    0xFFFFFFFFFFFFFFFFuLL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpString2,
    v21);
  if ( lpString2 )
  {
LABEL_48:
    if ( *((_QWORD *)this + 173)
      || ((v8 = DirectUI::HAllocAndZero((DirectUI *)0x10)) == 0LL
        ? (v8 = 0LL)
        : (_DWORD *)(v8[2] = 1, *(_QWORD *)v8 = &CFTAssocStore::`vftable'),
          (*((_QWORD *)this + 173) = v8) != 0LL) )
    {
      ExtensionW = PathFindExtensionW(lpString2);
      v9 = PathFindExtensionW(lpString2);
      v10 = L".cmd";
      while ( lstrcmpiW(v9, v10) )
      {
        v11 = -1LL;
        while ( v10[++v11] != 0 )
          ;
        v10 += v11 + 1;
        if ( !*v10 )
        {
          if ( *ExtensionW && !(unsigned int)IsNoOpenWith(lpString2) )
          {
            v13 = v30;
            goto LABEL_30;
          }
          break;
        }
      }
      v13 = 0;
      v30 = 0;
LABEL_30:
      v32 = 0LL;
      if ( v13 )
      {
        v14 = *((_QWORD *)this + 173);
        v32 = 0LL;
        (*(void (__fastcall **)(__int64, LPWSTR, __int64, struct IAssocInfo **))(*(_QWORD *)v14 + 32LL))(
          v14,
          ExtensionW,
          1LL,
          &v32);
      }
      v15 = SHRestricted(REST_NOFILEASSOCIATE);
      v16 = v30;
      v24[0] = &ExtensionW;
      if ( v15 )
        v16 = 0;
      v30 = v16;
      v24[1] = &v30;
      *(_QWORD *)v25 = retaddr;
      v26 = "shell\\shell32\\prshtcpp.cpp";
      v28 = 506;
      v27 = 0LL;
      wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService();
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v22);
      v17 = lambda_4cfdd772b8c47192fcf19f1227c9061a_::operator()((__int64)v24);
      if ( v17 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v17,
          (__int64)v22,
          (struct wil::ThreadErrorContext *)0x98CEB1,
          (__int64)v25);
      if ( *(_QWORD *)v22 )
        *(_DWORD *)(*(_QWORD *)v22 + 16LL) = v23;
      SetDescriptionAndOpensWithBtn((HWND *)this, v30);
      v18 = SetSmallIcon((HWND *)this, v32, v30);
      SetFriendlyNameText(lpString2, this, v32, v18);
      v19 = (void **)((char *)this + 1400);
      if ( *((_DWORD *)this + 3) )
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
          v19,
          (__int64)lpString2);
      else
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          v19,
          0LL);
      v1 = 0;
      if ( v32 )
        (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v32 + 16LL))(v32);
    }
    else
    {
      v1 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        479LL,
        (__int64)"shell\\shell32\\prshtcpp.cpp",
        (const char *)0x8007000ELL);
    }
  }
  else
  {
    v1 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      470LL,
      (__int64)"shell\\shell32\\prshtcpp.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_43:
  if ( lpString2 )
    CoTaskMemFree((LPVOID)lpString2);
  return v1;
}
