/*
 * XREFs of ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x180070D18
 * Callers:
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x180054210 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800739DC (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x180076CB0 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18040A9D0 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x18006336C (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180065C20 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800706CC (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z @ 0x180070CD0 (-SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z.c)
 *     _lambda_033e1d2bb90ac8e7492909d5f740d7bf_::operator() @ 0x180070EA8 (_lambda_033e1d2bb90ac8e7492909d5f740d7bf_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CListViewHost::ResizeImageListsPerWorkArea(CListViewHost *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  bool v7; // dl
  int v8; // eax
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  const struct DiagnosticsInfo *v13; // [rsp+20h] [rbp-50h] BYREF
  CListViewHost *v14; // [rsp+28h] [rbp-48h] BYREF
  int v15[2]; // [rsp+30h] [rbp-40h] BYREF
  int v16; // [rsp+3Ch] [rbp-34h]
  unsigned int v17[2]; // [rsp+40h] [rbp-30h] BYREF
  const char *v18; // [rsp+48h] [rbp-28h]
  const char *v19; // [rsp+50h] [rbp-20h]
  __int16 v20; // [rsp+58h] [rbp-18h]
  struct _IMAGELIST *v21; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( *((_QWORD *)this + 113) )
  {
    *((_BYTE *)this + 980) = 1;
    SHComputeDPI(*((HWND *)this + 103), (int *)&v13, 0LL);
    PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(this, (int)v13);
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 113) + 80LL))(
           *((_QWORD *)this + 113),
           PhysicalIconSizeAdjustedForDPI);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEE8,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_12;
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    v5 = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct _IMAGELIST **))(**((_QWORD **)this + 113) + 112LL))(
           *((_QWORD *)this + 113),
           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
           &v21);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEEA,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v5,
        (int)v13);
      v10 = CListViewHost::SetDefaultImageList(this, 0LL);
      v4 = v10;
      if ( v10 < 0 )
      {
        v11 = (unsigned int)v10;
        v12 = 3825LL;
        goto LABEL_20;
      }
    }
    else
    {
      v6 = CListViewHost::SetDefaultImageList(this, v21);
      v4 = v6;
      if ( v6 < 0 )
      {
        v11 = (unsigned int)v6;
        v12 = 3820LL;
        goto LABEL_20;
      }
    }
    if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v4 = 0;
LABEL_11:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
LABEL_12:
      *((_BYTE *)this + 980) = 0;
      return (unsigned int)v4;
    }
    *(_QWORD *)v17 = retaddr;
    v19 = "ResizeImageListsPerWorkArea";
    v20 = 3831;
    v14 = this;
    v18 = "shell\\shell32\\listviewhost.cpp";
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v15, v7);
    v8 = lambda_033e1d2bb90ac8e7492909d5f740d7bf_::operator()(&v14);
    v4 = v8;
    if ( v8 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v8,
        (int)v15,
        (struct wil::ThreadErrorContext *)0x7E506B,
        (unsigned int)v17,
        v13);
    if ( *(_QWORD *)v15 )
      *(_DWORD *)(*(_QWORD *)v15 + 16LL) = v16;
    if ( v4 >= 0 )
      goto LABEL_11;
    v11 = (unsigned int)v4;
    v12 = 3859LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)v11);
    goto LABEL_11;
  }
  return 0LL;
}
