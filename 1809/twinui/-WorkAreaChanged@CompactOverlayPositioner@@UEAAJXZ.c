/*
 * XREFs of ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x18017E460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x18001C1F4 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ @ 0x180092E7C (-InternalAddRef@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x18017A640 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x18017B8F8 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N@Z @ 0x18017CCFC (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18017EC1C (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CompactOverlayPositioner::WorkAreaChanged(__int64 **this)
{
  CompactOverlayPositioner *v1; // r13
  __int64 *v2; // r15
  __int64 *i; // rbx
  __int64 v4; // rdi
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  int CompactOverlayWindowPositions; // eax
  const char *v12; // r9
  ViewSizePair *j; // rdi
  __int64 v15; // [rsp+30h] [rbp-B8h] BYREF
  ViewSizePair *v16[2]; // [rsp+38h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-A0h]
  struct tagPOINT v18; // [rsp+50h] [rbp-98h] BYREF
  struct tagPOINT v19; // [rsp+58h] [rbp-90h] BYREF
  __int64 v20; // [rsp+60h] [rbp-88h]
  __int64 *v21; // [rsp+68h] [rbp-80h]
  __int64 v22[2]; // [rsp+70h] [rbp-78h] BYREF
  __int128 v23; // [rsp+80h] [rbp-68h] BYREF
  __int64 v24; // [rsp+90h] [rbp-58h]
  ViewSizePair *v25; // [rsp+98h] [rbp-50h]
  CompactOverlayPositioner *v26; // [rsp+A0h] [rbp-48h]
  __int64 *v27; // [rsp+A8h] [rbp-40h]
  __int64 v28; // [rsp+B0h] [rbp-38h]
  tagRECT Rect; // [rsp+B8h] [rbp-30h] BYREF
  _QWORD v30[2]; // [rsp+C8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v28 = -2LL;
  v1 = (CompactOverlayPositioner *)this;
  v26 = (CompactOverlayPositioner *)this;
  v2 = this[8];
  v27 = v2;
  for ( i = (__int64 *)*v2; ; i = (__int64 *)*i )
  {
    v21 = i;
    if ( i == v2 )
      break;
    v15 = 0LL;
    v4 = i[2];
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v15);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 80LL))(v4, &v15);
    v6 = retaddr;
    if ( v5 < 0 )
    {
      v7 = (unsigned int)v5;
      v8 = 479LL;
LABEL_9:
      wil::details::in1diag3::_Log_Hr(
        v6,
        (void *)v8,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)v7);
      goto LABEL_21;
    }
    v30[0] = 0LL;
    v30[1] = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v15 + 72LL))(v15, v30);
    v6 = retaddr;
    if ( v9 < 0 )
    {
      v7 = (unsigned int)v9;
      v8 = 482LL;
      goto LABEL_9;
    }
    Rect = 0LL;
    v10 = -GetWindowRect((HWND)i[3], &Rect);
    v7 = v10 == 0 ? 0x80004005 : 0;
    v6 = retaddr;
    if ( !v10 )
    {
      v8 = 485LL;
      goto LABEL_9;
    }
    v18.x = Rect.left;
    v18.y = Rect.top;
    if ( !Geometry::CRect::Contains((Geometry::CRect *)v30, &v18)
      || (v19 = *(struct tagPOINT *)&Rect.right, !Geometry::CRect::Contains((Geometry::CRect *)v30, &v19)) )
    {
      v23 = 0LL;
      v24 = 0LL;
      CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                        (__int64)v1 - 88,
                                        v15,
                                        (struct IUnknown *)i[2],
                                        &v23);
      if ( CompactOverlayWindowPositions >= 0 )
      {
        try
        {
          *(_OWORD *)v16 = 0LL;
          v17 = 0LL;
          v22[0] = i[2];
          Microsoft::WRL::ComPtr<IApplicationView>::InternalAddRef(v22);
          LODWORD(v20) = Rect.right - Rect.left;
          HIDWORD(v20) = Rect.bottom - Rect.top;
          v22[1] = v20;
          std::vector<ViewSizePair>::push_back(v16, v22);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
          CompactOverlayPositioner::MoveViewsToMonitor((__int64)v1 - 88, v15, v16, (__int64 *)&v23, 0);
          if ( v16[0] )
          {
            for ( j = v16[0]; ; j = (ViewSizePair *)((char *)j + 16) )
            {
              v25 = j;
              if ( j == v16[1] )
                break;
              ViewSizePair::`scalar deleting destructor'(j);
            }
            operator delete(v16[0]);
            *(_OWORD *)v16 = 0LL;
            v17 = 0LL;
          }
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x1F2,
            (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            v12);
          i = v21;
          v1 = v26;
          v2 = v27;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1EA,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)CompactOverlayWindowPositions);
      }
      if ( (_QWORD)v23 )
      {
        operator delete((void *)v23);
        v23 = 0LL;
        v24 = 0LL;
      }
    }
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v15);
  }
  return 0LL;
}
