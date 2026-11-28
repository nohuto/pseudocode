/*
 * XREFs of ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1803E8D1C
 * Callers:
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1802A9B10 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1802EAA08 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802EBA6C (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x180057E38 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009BF70 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?IsNoOpenWith@@YAHPEBG@Z @ 0x180161FF4 (-IsNoOpenWith@@YAHPEBG@Z.c)
 *     _lambda_4cfdd772b8c47192fcf19f1227c9061a_::operator() @ 0x1803E8068 (_lambda_4cfdd772b8c47192fcf19f1227c9061a_--operator().c)
 *     ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x1803E831C (-GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z @ 0x1803E8720 (-SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z.c)
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1803E87BC (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1803E88F0 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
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
  bool v17; // dl
  int v18; // eax
  BOOL v19; // eax
  void **v20; // rcx
  void *v22; // [rsp+38h] [rbp-29h] BYREF
  int v23[2]; // [rsp+40h] [rbp-21h] BYREF
  int v24; // [rsp+4Ch] [rbp-15h]
  _QWORD v25[2]; // [rsp+50h] [rbp-11h] BYREF
  unsigned int v26[2]; // [rsp+60h] [rbp-1h] BYREF
  const char *v27; // [rsp+68h] [rbp+7h]
  __int64 v28; // [rsp+70h] [rbp+Fh]
  __int16 v29; // [rsp+78h] [rbp+17h]
  LPWSTR ExtensionW; // [rsp+80h] [rbp+1Fh] BYREF
  int v31; // [rsp+88h] [rbp+27h] BYREF
  LPCWSTR lpString2; // [rsp+90h] [rbp+2Fh] BYREF
  struct IAssocInfo *v33; // [rsp+98h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v1 = 1;
  v2 = (char *)&pszStart;
  v31 = 1;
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
      v31 = 0;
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
    &v22,
    v2,
    0xFFFFFFFFFFFFFFFFuLL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpString2,
    v22);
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
            v13 = v31;
            goto LABEL_30;
          }
          break;
        }
      }
      v13 = 0;
      v31 = 0;
LABEL_30:
      v33 = 0LL;
      if ( v13 )
      {
        v14 = *((_QWORD *)this + 173);
        v33 = 0LL;
        (*(void (__fastcall **)(__int64, LPWSTR, __int64, struct IAssocInfo **))(*(_QWORD *)v14 + 32LL))(
          v14,
          ExtensionW,
          1LL,
          &v33);
      }
      v15 = SHRestricted(REST_NOFILEASSOCIATE);
      v16 = v31;
      v25[0] = &ExtensionW;
      if ( v15 )
        v16 = 0;
      v31 = v16;
      v25[1] = &v31;
      *(_QWORD *)v26 = retaddr;
      v27 = "shell\\shell32\\prshtcpp.cpp";
      v29 = 506;
      v28 = 0LL;
      wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService();
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v23, v17);
      v18 = lambda_4cfdd772b8c47192fcf19f1227c9061a_::operator()((__int64)v25);
      if ( v18 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v18,
          (__int64)v23,
          (struct wil::ThreadErrorContext *)0x98CEB1,
          (__int64)v26);
      if ( *(_QWORD *)v23 )
        *(_DWORD *)(*(_QWORD *)v23 + 16LL) = v24;
      SetDescriptionAndOpensWithBtn((HWND *)this, v31);
      v19 = SetSmallIcon((HWND *)this, v33, v31);
      SetFriendlyNameText(lpString2, this, v33, v19);
      v20 = (void **)((char *)this + 1400);
      if ( *((_DWORD *)this + 3) )
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
          v20,
          (char *)lpString2);
      else
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          v20,
          0LL);
      v1 = 0;
      if ( v33 )
        (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v33 + 16LL))(v33);
    }
    else
    {
      v1 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DF,
        (__int64)"shell\\shell32\\prshtcpp.cpp",
        (const char *)0x8007000ELL);
    }
  }
  else
  {
    v1 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D6,
      (__int64)"shell\\shell32\\prshtcpp.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_43:
  if ( lpString2 )
    CoTaskMemFree((LPVOID)lpString2);
  return v1;
}
