/*
 * XREFs of SHOpenWithDialog @ 0x1801A84A0
 * Callers:
 *     SHELL32_SHOpenWithDialog @ 0x18027AC30 (SHELL32_SHOpenWithDialog.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180019F74 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801A173C (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801A18F4 (--1-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801A269C (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1801A2AE0 (-GetCurrentProcessName@@YAJPEAGK@Z.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801A445C (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z @ 0x1801A7538 (-GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z.c)
 *     ?ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z @ 0x1801A7A18 (-ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z.c)
 *     ?StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z @ 0x1801A7B14 (-StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z.c)
 *     ?StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z @ 0x1801A7C58 (-StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z.c)
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x1801A83BC (-_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z.c)
 */

HRESULT __stdcall SHOpenWithDialog(HWND hwndParent, const OPENASINFO *poainfo)
{
  int v4; // edi
  const unsigned __int16 *v5; // r15
  const unsigned __int16 *pcszClass; // rbx
  OPEN_AS_INFO_FLAGS oaifInFlags; // eax
  OPEN_AS_INFO_FLAGS v8; // eax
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
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"SHOpenWithDialogActivity");
  oaifInFlags = poainfo->oaifInFlags;
  v17[0] = &OpenWithTelemetry::SHOpenWithDialogActivity::`vftable';
  OpenWithTelemetry::SHOpenWithDialogActivity::StartActivity(
    (OpenWithTelemetry::SHOpenWithDialogActivity *)v17,
    ImageFileName,
    v18,
    pcszClass,
    oaifInFlags);
  if ( (poainfo->oaifInFlags & 4) != 0 )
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
LABEL_14:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
        goto LABEL_15;
      }
      v14.pcszFile = (LPCWSTR)v15[0];
    }
    v9 = _OpenWithDialogImmersive(hwndParent, &v14);
    if ( v9 >= 0 && !poainfo->oaifInFlags )
      v9 = 1;
    goto LABEL_14;
  }
  if ( poainfo->pcszClass )
    v5 = poainfo->pcszClass;
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"SHOpenWithDialogToSetDefaultActivity");
  v8 = poainfo->oaifInFlags;
  v16[0] = &OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::`vftable';
  OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::StartActivity(
    (OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *)v16,
    ImageFileName,
    v18,
    v5,
    v8);
  ShowSetDefaultMessage(hwndParent);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v16, 0);
  v16[0] = &OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v16);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v16);
  v9 = 0;
LABEL_15:
  if ( v9 != -2147023673 )
    v4 = v9;
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v17, v4);
  v17[0] = &OpenWithTelemetry::SHOpenWithDialogActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v17);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v17);
  return v9;
}
