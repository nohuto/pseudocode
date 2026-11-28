/*
 * XREFs of ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180458904
 * Callers:
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18030CD74 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180351450 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180352644 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x180035AA4 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18005B660 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     SHRestricted @ 0x18005B9E0 (SHRestricted.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800A394C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?IsNoOpenWith@@YAHPEBG@Z @ 0x1801A7F3C (-IsNoOpenWith@@YAHPEBG@Z.c)
 *     _lambda_4cc13d40c77efcb393bdc56c7be11124_::operator() @ 0x180457B34 (_lambda_4cc13d40c77efcb393bdc56c7be11124_--operator().c)
 *     ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x180457E60 (-GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z @ 0x180458260 (-SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z.c)
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180458314 (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180458460 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_UpdateOpensWithInfo(
        CFilePropSheetPage *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char *v4; // rsi
  unsigned int v6; // ebx
  __int64 v7; // r8
  const struct _GUID *v8; // r9
  const struct _GUID *v9; // rcx
  __int64 v10; // r8
  const WCHAR *v11; // rax
  const WCHAR *v12; // rcx
  __int64 v13; // rdx
  _DWORD *v14; // rax
  const WCHAR *v15; // r14
  const WCHAR *v16; // rsi
  __int64 v17; // rcx
  int v18; // eax
  DWORD v19; // eax
  int v20; // ecx
  int v21; // eax
  BOOL v22; // eax
  void **v23; // rcx
  void *v25; // [rsp+38h] [rbp-29h] BYREF
  int v26[2]; // [rsp+40h] [rbp-21h] BYREF
  int v27; // [rsp+4Ch] [rbp-15h]
  _QWORD v28[2]; // [rsp+50h] [rbp-11h] BYREF
  unsigned int v29[2]; // [rsp+60h] [rbp-1h] BYREF
  const char *v30; // [rsp+68h] [rbp+7h]
  __int64 v31; // [rsp+70h] [rbp+Fh]
  __int16 v32; // [rsp+78h] [rbp+17h]
  LPWSTR ExtensionW; // [rsp+80h] [rbp+1Fh] BYREF
  int v34; // [rsp+88h] [rbp+27h] BYREF
  LPCWSTR lpString2; // [rsp+90h] [rbp+2Fh] BYREF
  struct IAssocInfo *v36; // [rsp+98h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v4 = (char *)&pszStart;
  lpString2 = 0LL;
  v6 = 1;
  v34 = 1;
  if ( *((_DWORD *)this + 3) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpString2,
      0LL);
    v9 = (const struct _GUID *)&pszStart;
    if ( *((_QWORD *)this + 3) )
      v9 = (const struct _GUID *)*((_QWORD *)this + 3);
    if ( (unsigned int)GetPathFromLinkFile(v9, (PWSTR *)&lpString2, v7, v8) )
    {
      v34 = 0;
      *((_DWORD *)this + 3) = 0;
    }
    else
    {
      v10 = *((_QWORD *)this + 175);
      v11 = &pszStart;
      if ( v10 )
        v11 = (const WCHAR *)*((_QWORD *)this + 175);
      if ( *v11 && lpString2 )
      {
        v12 = &pszStart;
        if ( v10 )
          v12 = (const WCHAR *)*((_QWORD *)this + 175);
        if ( !lstrcmpiW(v12, lpString2) )
          goto LABEL_47;
      }
    }
  }
  if ( !*((_DWORD *)this + 3) )
  {
    if ( *((_QWORD *)this + 3) )
      v4 = (char *)*((_QWORD *)this + 3);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v25,
      v4,
      0xFFFFFFFFFFFFFFFFuLL,
      a4);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpString2,
      v25);
    if ( !lpString2 )
    {
      v13 = 470LL;
LABEL_24:
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\shell32\\prshtcpp.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_47;
    }
  }
  if ( !*((_QWORD *)this + 173) )
  {
    v14 = DirectUI::HAllocAndZero((DirectUI *)0x10);
    if ( v14 )
    {
      v14[2] = 1;
      *(_QWORD *)v14 = &CFTAssocStore::`vftable';
    }
    else
    {
      v14 = 0LL;
    }
    *((_QWORD *)this + 173) = v14;
    if ( !v14 )
    {
      v13 = 479LL;
      goto LABEL_24;
    }
  }
  ExtensionW = PathFindExtensionW(lpString2);
  v15 = PathFindExtensionW(lpString2);
  v16 = L".cmd";
  while ( lstrcmpiW(v15, v16) )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v16 += v17 + 1;
    if ( !*v16 )
    {
      if ( *ExtensionW && !(unsigned int)IsNoOpenWith(lpString2) )
      {
        v18 = v34;
        goto LABEL_34;
      }
      break;
    }
  }
  v18 = 0;
  v34 = 0;
LABEL_34:
  v36 = 0LL;
  if ( v18 )
    (*(void (__fastcall **)(_QWORD, LPWSTR, __int64, struct IAssocInfo **))(**((_QWORD **)this + 173) + 32LL))(
      *((_QWORD *)this + 173),
      ExtensionW,
      1LL,
      &v36);
  v19 = SHRestricted(REST_NOFILEASSOCIATE);
  v20 = v34;
  v28[0] = &ExtensionW;
  if ( v19 )
    v20 = 0;
  v34 = v20;
  v28[1] = &v34;
  *(_QWORD *)v29 = retaddr;
  v30 = "shell\\shell32\\prshtcpp.cpp";
  v32 = 506;
  v31 = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService();
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v26);
  v21 = lambda_4cc13d40c77efcb393bdc56c7be11124_::operator()((__int64)v28);
  if ( v21 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v21,
      (__int64)v26,
      (struct wil::ThreadErrorContext *)0x98CEB1,
      (__int64)v29);
  if ( *(_QWORD *)v26 )
    *(_DWORD *)(*(_QWORD *)v26 + 16LL) = v27;
  SetDescriptionAndOpensWithBtn((HWND *)this, v34);
  v22 = SetSmallIcon((HWND *)this, v36, v34);
  SetFriendlyNameText(lpString2, this, v36, v22);
  v23 = (void **)((char *)this + 1400);
  if ( *((_DWORD *)this + 3) )
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      v23,
      (__int64)lpString2);
  else
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v23,
      0LL);
  v6 = 0;
  if ( v36 )
    (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v36 + 16LL))(v36);
LABEL_47:
  if ( lpString2 )
    CoTaskMemFree((LPVOID)lpString2);
  return v6;
}
