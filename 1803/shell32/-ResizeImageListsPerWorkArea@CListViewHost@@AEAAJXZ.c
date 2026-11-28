/*
 * XREFs of ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18039F60C
 * Callers:
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18039E3A8 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x18039E4E0 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18039F438 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1803A5C04 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180081600 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A4D94 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_2bfb56c20518e9c5c1e4c318275099bb_::operator() @ 0x18039A168 (_lambda_2bfb56c20518e9c5c1e4c318275099bb_--operator().c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x18039CE98 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z @ 0x18039FAEC (-SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z.c)
 */

__int64 __fastcall CListViewHost::ResizeImageListsPerWorkArea(CListViewHost *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int v7; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  bool v11; // dl
  int v12; // eax
  int v13; // [rsp+20h] [rbp-50h] BYREF
  CListViewHost *v14; // [rsp+28h] [rbp-48h] BYREF
  int v15[2]; // [rsp+30h] [rbp-40h] BYREF
  int v16; // [rsp+3Ch] [rbp-34h]
  unsigned int v17[2]; // [rsp+40h] [rbp-30h] BYREF
  const char *v18; // [rsp+48h] [rbp-28h]
  const char *v19; // [rsp+50h] [rbp-20h]
  __int16 v20; // [rsp+58h] [rbp-18h]
  struct _IMAGELIST *v21; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( !*((_QWORD *)this + 113) )
    return 0LL;
  *((_BYTE *)this + 980) = 1;
  SHComputeDPI(*((HWND *)this + 103), &v13, 0LL);
  PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(this, v13);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 113) + 80LL))(
         *((_QWORD *)this + 113),
         PhysicalIconSizeAdjustedForDPI);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    v6 = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct _IMAGELIST **))(**((_QWORD **)this + 113) + 112LL))(
           *((_QWORD *)this + 113),
           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
           &v21);
    if ( v6 >= 0 )
    {
      v10 = CListViewHost::SetDefaultImageList(this, v21);
      v5 = v10;
      if ( v10 < 0 )
      {
        v8 = (unsigned int)v10;
        v9 = 3819LL;
        goto LABEL_17;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEE9,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v6);
      v7 = CListViewHost::SetDefaultImageList(this, 0LL);
      v5 = v7;
      if ( v7 < 0 )
      {
        v8 = (unsigned int)v7;
        v9 = 3824LL;
        goto LABEL_17;
      }
    }
    if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v5 = 0;
      goto LABEL_19;
    }
    *(_QWORD *)v17 = retaddr;
    v19 = "ResizeImageListsPerWorkArea";
    v20 = 3830;
    v14 = this;
    v18 = "shell\\shell32\\listviewhost.cpp";
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v15, v11);
    v12 = lambda_2bfb56c20518e9c5c1e4c318275099bb_::operator()(&v14);
    v5 = v12;
    if ( v12 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v12,
        (__int64)v15,
        (struct wil::ThreadErrorContext *)0x7E506B,
        (__int64)v17);
    if ( *(_QWORD *)v15 )
      *(_DWORD *)(*(_QWORD *)v15 + 16LL) = v16;
    if ( v5 >= 0 )
      goto LABEL_19;
    v8 = (unsigned int)v5;
    v9 = 3858LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)v8);
LABEL_19:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xEE7,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v4);
LABEL_20:
  *((_BYTE *)this + 980) = 0;
  return (unsigned int)v5;
}
