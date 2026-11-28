/*
 * XREFs of SHOpenWithDialog @ 0x1801A6680
 * Callers:
 *     SHELL32_SHOpenWithDialog @ 0x180274690 (SHELL32_SHOpenWithDialog.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800117E8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801A0170 (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ??1?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801A02FC (--1-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801A1170 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1801A15A0 (-GetCurrentProcessName@@YAJPEAGK@Z.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801A2B14 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z @ 0x1801A57E4 (-GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z.c)
 *     ?ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z @ 0x1801A5CC8 (-ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z.c)
 *     ?StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z @ 0x1801A5DC4 (-StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z.c)
 *     ?StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z @ 0x1801A5EF0 (-StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z.c)
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x1801A659C (-_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z.c)
 */

HRESULT __stdcall SHOpenWithDialog(HWND hwndParent, const OPENASINFO *poainfo)
{
  int v4; // edi
  const unsigned __int16 *v5; // r12
  const unsigned __int16 *pcszClass; // rbx
  char v7; // r14
  OPEN_AS_INFO_FLAGS oaifInFlags; // eax
  HRESULT v9; // ebx
  bool v10; // zf
  __int128 v11; // xmm0
  __int64 v12; // xmm1_8
  struct _openasinfo v14; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v15[3]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v16[40]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v17[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned __int16 v18[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  WCHAR ImageFileName[264]; // [rsp+4F0h] [rbp+3F0h] BYREF

  GetCurrentProcessName(ImageFileName);
  GetOpenWithExtension(poainfo, (char *)v18);
  v4 = 0;
  v5 = &pszStart;
  pcszClass = &pszStart;
  if ( poainfo->pcszClass )
    pcszClass = poainfo->pcszClass;
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"SHOpenWithDialogActivity");
  v17[0] = &OpenWithTelemetry::SHOpenWithDialogActivity::`vftable';
  OpenWithTelemetry::SHOpenWithDialogActivity::StartActivity(
    (OpenWithTelemetry::SHOpenWithDialogActivity *)v17,
    ImageFileName,
    v18,
    pcszClass,
    poainfo->oaifInFlags);
  v7 = 0;
  if ( (poainfo->oaifInFlags & 4) == 0 )
  {
    if ( poainfo->pcszClass )
      v5 = poainfo->pcszClass;
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v16,
      (__int64)"SHOpenWithDialogToSetDefaultActivity");
    oaifInFlags = poainfo->oaifInFlags;
    v16[0] = &OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::`vftable';
    OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::StartActivity(
      (OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *)v16,
      ImageFileName,
      v18,
      v5,
      oaifInFlags);
    ShowSetDefaultMessage(hwndParent);
    v7 = 1;
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v16, 0);
    v16[0] = &OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::`vftable';
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v16);
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v16);
  }
  v9 = 0;
  if ( !v7 )
  {
    v10 = (poainfo->oaifInFlags & 0xC0) == 0;
    v11 = *(_OWORD *)&poainfo->pcszFile;
    memset(v15, 0, sizeof(v15));
    v12 = *(_QWORD *)&poainfo->oaifInFlags;
    *(_OWORD *)&v14.pcszFile = v11;
    *(_QWORD *)&v14.oaifInFlags = v12;
    if ( !v10 && !UrlIsW(poainfo->pcszFile, URLIS_URL) )
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)v15,
             (__int64)L"%s:",
             poainfo->pcszFile);
      if ( v9 < 0 )
      {
LABEL_15:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
        goto LABEL_16;
      }
      v14.pcszFile = (LPCWSTR)v15[0];
    }
    v9 = _OpenWithDialogImmersive(hwndParent, &v14);
    if ( v9 >= 0 && !poainfo->oaifInFlags )
      v9 = 1;
    goto LABEL_15;
  }
LABEL_16:
  if ( v9 != -2147023673 )
    v4 = v9;
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v17, v4);
  v17[0] = &OpenWithTelemetry::SHOpenWithDialogActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v17);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v17);
  return v9;
}
