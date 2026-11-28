/*
 * XREFs of ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1804582D4
 * Callers:
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18030C514 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180350C50 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180351E44 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800489EC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x18008E068 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A2620 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     SHRestricted @ 0x1800A29A0 (SHRestricted.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IsNoOpenWith@@YAHPEBG@Z @ 0x1801A775C (-IsNoOpenWith@@YAHPEBG@Z.c)
 *     _lambda_4cc13d40c77efcb393bdc56c7be11124_::operator() @ 0x180457504 (_lambda_4cc13d40c77efcb393bdc56c7be11124_--operator().c)
 *     ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x180457830 (-GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z @ 0x180457C30 (-SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z.c)
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180457CE4 (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180457E30 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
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
  bool v21; // dl
  int v22; // eax
  BOOL v23; // eax
  void **v24; // rcx
  void *v26; // [rsp+38h] [rbp-29h] BYREF
  int v27[2]; // [rsp+40h] [rbp-21h] BYREF
  int v28; // [rsp+4Ch] [rbp-15h]
  _QWORD v29[2]; // [rsp+50h] [rbp-11h] BYREF
  unsigned int v30[2]; // [rsp+60h] [rbp-1h] BYREF
  const char *v31; // [rsp+68h] [rbp+7h]
  __int64 v32; // [rsp+70h] [rbp+Fh]
  __int16 v33; // [rsp+78h] [rbp+17h]
  LPWSTR ExtensionW; // [rsp+80h] [rbp+1Fh] BYREF
  int v35; // [rsp+88h] [rbp+27h] BYREF
  LPCWSTR lpString2; // [rsp+90h] [rbp+2Fh] BYREF
  struct IAssocInfo *v37; // [rsp+98h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v4 = (char *)&pszStart;
  lpString2 = 0LL;
  v6 = 1;
  v35 = 1;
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
      v35 = 0;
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
      &v26,
      v4,
      0xFFFFFFFFFFFFFFFFuLL,
      a4);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpString2,
      v26);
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
        v18 = v35;
        goto LABEL_34;
      }
      break;
    }
  }
  v18 = 0;
  v35 = 0;
LABEL_34:
  v37 = 0LL;
  if ( v18 )
    (*(void (__fastcall **)(_QWORD, LPWSTR, __int64, struct IAssocInfo **))(**((_QWORD **)this + 173) + 32LL))(
      *((_QWORD *)this + 173),
      ExtensionW,
      1LL,
      &v37);
  v19 = SHRestricted(REST_NOFILEASSOCIATE);
  v20 = v35;
  v29[0] = &ExtensionW;
  if ( v19 )
    v20 = 0;
  v35 = v20;
  v29[1] = &v35;
  *(_QWORD *)v30 = retaddr;
  v31 = "shell\\shell32\\prshtcpp.cpp";
  v33 = 506;
  v32 = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService();
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v27, v21);
  v22 = lambda_4cc13d40c77efcb393bdc56c7be11124_::operator()((__int64)v29);
  if ( v22 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v22,
      (__int64)v27,
      (struct wil::ThreadErrorContext *)0x98CEB1,
      (__int64)v30);
  if ( *(_QWORD *)v27 )
    *(_DWORD *)(*(_QWORD *)v27 + 16LL) = v28;
  SetDescriptionAndOpensWithBtn((HWND *)this, v35);
  v23 = SetSmallIcon((HWND *)this, v37, v35);
  SetFriendlyNameText(lpString2, this, v37, v23);
  v24 = (void **)((char *)this + 1400);
  if ( *((_DWORD *)this + 3) )
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      v24,
      (__int64)lpString2);
  else
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v24,
      0LL);
  v6 = 0;
  if ( v37 )
    (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v37 + 16LL))(v37);
LABEL_47:
  if ( lpString2 )
    CoTaskMemFree((LPVOID)lpString2);
  return v6;
}
