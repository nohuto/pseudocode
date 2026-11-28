/*
 * XREFs of ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800A2D68
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18009910C (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800BF718 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x1800CCFD0 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18040B2F0 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_2bfb56c20518e9c5c1e4c318275099bb_::operator() @ 0x18009C70C (_lambda_2bfb56c20518e9c5c1e4c318275099bb_--operator().c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800A1A7C (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A1D00 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z @ 0x1800A2EE4 (-SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A51A0 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::ResizeImageListsPerWorkArea(CListViewHost *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  const struct DiagnosticsInfo *v12; // [rsp+20h] [rbp-50h] BYREF
  CListViewHost *v13; // [rsp+28h] [rbp-48h] BYREF
  int v14[2]; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+3Ch] [rbp-34h]
  unsigned int v16[2]; // [rsp+40h] [rbp-30h] BYREF
  const char *v17; // [rsp+48h] [rbp-28h]
  const char *v18; // [rsp+50h] [rbp-20h]
  __int16 v19; // [rsp+58h] [rbp-18h]
  struct _IMAGELIST *v20; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( *((_QWORD *)this + 113) )
  {
    *((_BYTE *)this + 980) = 1;
    SHComputeDPI(*((HWND *)this + 103), (int *)&v12, 0LL);
    PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(this, (int)v12);
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 113) + 80LL))(
           *((_QWORD *)this + 113),
           PhysicalIconSizeAdjustedForDPI);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3815LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_12;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    v5 = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct _IMAGELIST **))(**((_QWORD **)this + 113) + 112LL))(
           *((_QWORD *)this + 113),
           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
           &v20);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEE9,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v5);
      v9 = CListViewHost::SetDefaultImageList(this, 0LL);
      v4 = v9;
      if ( v9 < 0 )
      {
        v10 = (unsigned int)v9;
        v11 = 3824LL;
        goto LABEL_20;
      }
    }
    else
    {
      v6 = CListViewHost::SetDefaultImageList(this, v20);
      v4 = v6;
      if ( v6 < 0 )
      {
        v10 = (unsigned int)v6;
        v11 = 3819LL;
        goto LABEL_20;
      }
    }
    if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v4 = 0;
LABEL_11:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
LABEL_12:
      *((_BYTE *)this + 980) = 0;
      return (unsigned int)v4;
    }
    *(_QWORD *)v16 = retaddr;
    v18 = "ResizeImageListsPerWorkArea";
    v19 = 3830;
    v13 = this;
    v17 = "shell\\shell32\\listviewhost.cpp";
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v14);
    v7 = lambda_2bfb56c20518e9c5c1e4c318275099bb_::operator()(&v13);
    v4 = v7;
    if ( v7 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v7,
        (int)v14,
        (struct wil::ThreadErrorContext *)0x7E506B,
        (unsigned int)v16,
        v12);
    if ( *(_QWORD *)v14 )
      *(_DWORD *)(*(_QWORD *)v14 + 16LL) = v15;
    if ( v4 >= 0 )
      goto LABEL_11;
    v10 = (unsigned int)v4;
    v11 = 3858LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(retaddr, v11, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v10);
    goto LABEL_11;
  }
  return 0LL;
}
