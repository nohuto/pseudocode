/*
 * XREFs of ?IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z @ 0x1805587A8
 * Callers:
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z @ 0x180360B40 (-AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801B8128 (WPP_SF_.c)
 *     ??$As@UIPersistFile@@@?$ComPtr@UIZoneIdentifier@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistFile@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330A5C (--$As@UIPersistFile@@@-$ComPtr@UIZoneIdentifier@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIP.c)
 *     ??0?$ActivityBase@VHvsiFileTrustTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1805585D0 (--0-$ActivityBase@VHvsiFileTrustTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??1IsFileTrustedCheck@HvsiFileTrustTelemetry@@QEAA@XZ @ 0x1805586C8 (--1IsFileTrustedCheck@HvsiFileTrustTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@IsFileTrustedCheck@HvsiFileTrustTelemetry@@QEAAXXZ @ 0x180558F94 (-StartActivity@IsFileTrustedCheck@HvsiFileTrustTelemetry@@QEAAXXZ.c)
 *     ?Stop@IsFileTrustedCheck@HvsiFileTrustTelemetry@@QEAAXPEBG_N11111HJ@Z @ 0x1805590B8 (-Stop@IsFileTrustedCheck@HvsiFileTrustTelemetry@@QEAAXPEBG_N11111HJ@Z.c)
 *     ?IsFileEdpProtected@@YAJPEBGAEA_N@Z @ 0x18055A274 (-IsFileEdpProtected@@YAJPEBGAEA_N@Z.c)
 *     ?IsFileFromDownloadedProgramFiles@@YA_NPEBG@Z @ 0x18055A32C (-IsFileFromDownloadedProgramFiles@@YA_NPEBG@Z.c)
 *     ?IsFileFromTempInternetCache@@YA_NPEBG@Z @ 0x18055A5FC (-IsFileFromTempInternetCache@@YA_NPEBG@Z.c)
 *     ?IsFileInOsrLocation@@YA_NPEBG_N@Z @ 0x18055A7A8 (-IsFileInOsrLocation@@YA_NPEBG_N@Z.c)
 *     ?IsFileInOutlookAttachmentFolder@@YA_NPEBG@Z @ 0x18055AA38 (-IsFileInOutlookAttachmentFolder@@YA_NPEBG@Z.c)
 *     ?IsInOnedriveLocation@@YA_NPEBG@Z @ 0x18055AB54 (-IsInOnedriveLocation@@YA_NPEBG@Z.c)
 */

__int64 __fastcall IsFileTrusted(WCHAR *a1, _DWORD *a2, unsigned int a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // esi
  int v9; // eax
  int v10; // edi
  bool v11; // r8
  CPublishedItemsService *v12; // rcx
  unsigned __int16 v13; // dx
  bool v14; // di
  bool v15; // si
  int v16; // eax
  int v17; // edi
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  int v21; // eax
  int v22; // ecx
  unsigned int v23; // ecx
  bool v25; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+54h] [rbp-ACh] BYREF
  int v27[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v29[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_aaccf6e24aef37fcaf58da8691c37d6b_Traceguids);
  }
  v26 = -1;
  v6 = 0;
  *(_QWORD *)v27 = 0LL;
  v28[0] = 0LL;
  v25 = 0;
  wil::ActivityBase<HvsiFileTrustTelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HvsiFileTrustTelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v29);
  v29[0] = &HvsiFileTrustTelemetry::IsFileTrustedCheck::`vftable';
  HvsiFileTrustTelemetry::IsFileTrustedCheck::StartActivity((HvsiFileTrustTelemetry::IsFileTrustedCheck *)v29);
  if ( !a2 )
  {
    v7 = 104LL;
LABEL_60:
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"onecore\\windows\\hvsi\\hvsifiletrustlib\\hvsifiletrust.cpp",
      (const char *)0x80070057LL);
LABEL_61:
    v6 = v8;
LABEL_62:
    v10 = v6;
    goto LABEL_63;
  }
  if ( PathIsRelativeW(a1) || PathIsDirectoryW(a1) )
  {
    v7 = 106LL;
    goto LABEL_60;
  }
  if ( a3 > 1 )
  {
    v7 = 109LL;
    goto LABEL_60;
  }
  if ( !PathFileExistsW(a1) )
  {
    v8 = -2147024894;
    HvsiFileTrustTelemetry::IsFileTrustedCheck::Stop(
      (HvsiFileTrustTelemetry::IsFileTrustedCheck *)v29,
      a1,
      0,
      0,
      0,
      0,
      0,
      0,
      a3,
      -2147024894);
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_aaccf6e24aef37fcaf58da8691c37d6b_Traceguids);
    }
    goto LABEL_61;
  }
  if ( IsInOnedriveLocation(a1) )
  {
    *a2 = 1;
    HvsiFileTrustTelemetry::IsFileTrustedCheck::Stop(
      (HvsiFileTrustTelemetry::IsFileTrustedCheck *)v29,
      a1,
      0,
      0,
      0,
      0,
      0,
      1,
      a3,
      0);
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_aaccf6e24aef37fcaf58da8691c37d6b_Traceguids);
    }
    goto LABEL_62;
  }
  v9 = IsFileEdpProtected(a1, &v25);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      146LL,
      (__int64)"onecore\\windows\\hvsi\\hvsifiletrustlib\\hvsifiletrust.cpp",
      (const char *)(unsigned int)v9);
LABEL_63:
    v6 = v10;
    goto LABEL_64;
  }
  v11 = v25;
  if ( v25 )
  {
    *a2 = 1;
    HvsiFileTrustTelemetry::IsFileTrustedCheck::Stop(
      (HvsiFileTrustTelemetry::IsFileTrustedCheck *)v29,
      a1,
      v11,
      0,
      0,
      0,
      0,
      0,
      a3,
      0);
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      goto LABEL_64;
    }
    v13 = 13;
    goto LABEL_28;
  }
  if ( a3 == 1 )
  {
    if ( IsFileInOsrLocation(a1, 1) || (v14 = 0, IsFileInOsrLocation(a1, 0)) )
      v14 = 1;
    v15 = IsFileInOutlookAttachmentFolder(a1);
    if ( IsFileFromTempInternetCache(a1) || IsFileFromDownloadedProgramFiles(a1) || v14 || v15 )
    {
      *a2 = 0;
      HvsiFileTrustTelemetry::IsFileTrustedCheck::Stop(
        (HvsiFileTrustTelemetry::IsFileTrustedCheck *)v29,
        a1,
        0,
        1,
        v14,
        0,
        1,
        0,
        1,
        0);
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_64;
      }
      v13 = 14;
LABEL_28:
      WPP_SF_(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_aaccf6e24aef37fcaf58da8691c37d6b_Traceguids);
LABEL_64:
      v17 = v6;
      goto LABEL_65;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v27);
  v16 = ((__int64 (__fastcall *)(GUID *, _QWORD, __int64, GUID *, int *))gCoCreateInstancePtr)(
          &CLSID_PersistentZoneIdentifier,
          0LL,
          1LL,
          &GUID_cd45f185_1b21_48e2_967b_ead743a8914e,
          v27);
  v17 = v16;
  if ( v16 < 0 )
  {
    v18 = (unsigned int)v16;
    v19 = 200LL;
LABEL_58:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"onecore\\windows\\hvsi\\hvsifiletrustlib\\hvsifiletrust.cpp",
      (const char *)v18);
LABEL_65:
    v6 = v17;
    goto LABEL_66;
  }
  v20 = Microsoft::WRL::ComPtr<IZoneIdentifier>::As<IPersistFile>(v27, v28);
  v17 = v20;
  if ( v20 < 0 )
  {
    v18 = (unsigned int)v20;
    v19 = 202LL;
    goto LABEL_58;
  }
  v21 = (*(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v28[0] + 40LL))(v28[0], a1, 0LL);
  v17 = v21;
  if ( v21 == -2147024894 )
  {
    v22 = 2;
    v26 = 2;
  }
  else
  {
    if ( v21 < 0 )
    {
      v18 = (unsigned int)v21;
      v19 = 212LL;
      goto LABEL_58;
    }
    v17 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v27 + 24LL))(*(_QWORD *)v27, &v26);
    if ( v17 == -2147024894 )
    {
      v22 = 2;
      v17 = 0;
      v26 = 2;
    }
    else
    {
      v22 = v26;
    }
    if ( v17 < 0 )
    {
      v18 = (unsigned int)v17;
      v19 = 223LL;
      goto LABEL_58;
    }
  }
  v23 = v22 - 3;
  *a2 = v23 > 1;
  HvsiFileTrustTelemetry::IsFileTrustedCheck::Stop(
    (HvsiFileTrustTelemetry::IsFileTrustedCheck *)v29,
    a1,
    0,
    0,
    0,
    v23 <= 1,
    v23 <= 1,
    0,
    a3,
    0);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_aaccf6e24aef37fcaf58da8691c37d6b_Traceguids);
  }
LABEL_66:
  HvsiFileTrustTelemetry::IsFileTrustedCheck::~IsFileTrustedCheck((HvsiFileTrustTelemetry::IsFileTrustedCheck *)v29);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v28);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v27);
  return v6;
}
