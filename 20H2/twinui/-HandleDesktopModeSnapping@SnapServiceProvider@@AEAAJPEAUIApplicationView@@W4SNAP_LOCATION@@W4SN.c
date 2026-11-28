/*
 * XREFs of ?HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1803889D8
 * Callers:
 *     ?SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x180388EE0 (-SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCAT.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x18009A780 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x18012B680 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@UIApplicationViewTabOperation@Tabs@ComposableShell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012E610 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApp_ea_18012E610.c)
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z @ 0x180388714 (-GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAU.c)
 */

__int64 __fastcall SnapServiceProvider::HandleDesktopModeSnapping(
        __int64 a1,
        struct IApplicationView *a2,
        int a3,
        char a4,
        tagRECT *a5)
{
  int SnapRectForDesktopMode; // ebx
  __int64 v9; // rdx
  ApplicationViewOperation *v11; // rbx
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // r9
  tagRECT v15; // xmm0
  int v16; // eax
  int v17; // eax
  ApplicationViewOperation *v18; // [rsp+20h] [rbp-48h] BYREF
  tagRECT v19; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v19 = 0LL;
  SnapRectForDesktopMode = SnapServiceProvider::GetSnapRectForDesktopMode(a1, a2, a3, &v19);
  if ( SnapRectForDesktopMode < 0 )
  {
    v9 = 87LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
      (const char *)(unsigned int)SnapRectForDesktopMode);
    return (unsigned int)SnapRectForDesktopMode;
  }
  if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&v19) )
  {
    SnapRectForDesktopMode = -2147024809;
    v9 = 91LL;
    goto LABEL_3;
  }
  Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&v18);
  v11 = v18;
  if ( v18 )
  {
    v15 = v19;
    *((_BYTE *)v18 + 92) = 1;
    *((tagRECT *)v11 + 6) = v15;
    *((_DWORD *)v11 + 20) = (a3 != 2) + 3;
    v16 = (2 * (a4 & 1)) | 1;
    if ( (a4 & 2) == 0 )
      v16 = 2 * (a4 & 1);
    *((_DWORD *)v11 + 21) = v16;
    *((_DWORD *)v11 + 22) = 1;
    *((_WORD *)v11 + 56) = 257;
    v17 = (*(__int64 (__fastcall **)(struct IApplicationView *, ApplicationViewOperation *))(*(_QWORD *)a2 + 320LL))(
            a2,
            v11);
    v12 = v17;
    if ( v17 >= 0 )
    {
      if ( a5 )
        *a5 = v19;
      v12 = 0;
      goto LABEL_16;
    }
    v14 = (unsigned int)v17;
    v13 = 120LL;
  }
  else
  {
    v12 = -2147024882;
    v13 = 94LL;
    v14 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
    (const char *)v14);
LABEL_16:
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release((__int64)v11);
  return v12;
}
