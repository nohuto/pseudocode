/*
 * XREFs of ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18019B270
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E5B0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18008CA34 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x180198C64 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x18019ACF4 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x18019BD00 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayPositioner::MonitorAdded(CompactOverlayPositioner *this, struct IImmersiveMonitor *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rcx
  int ViewSizeVectorFromObjectArray; // eax
  ViewSizePair *v11; // rdi
  __int64 v12; // rdx
  CompactOverlayPositioner *v13; // rsi
  int v14; // eax
  ViewSizePair *i; // rsi
  ViewSizePair *j; // rbx
  __int64 v17; // [rsp+38h] [rbp-19h] BYREF
  ViewSizePair *v18[2]; // [rsp+40h] [rbp-11h] BYREF
  __int64 v19; // [rsp+50h] [rbp-1h]
  int v20; // [rsp+58h] [rbp+7h] BYREF
  __int64 v21; // [rsp+60h] [rbp+Fh]
  __int128 v22; // [rsp+68h] [rbp+17h] BYREF
  __int64 v23; // [rsp+78h] [rbp+27h]
  __int128 v24; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v21 = -2LL;
  if ( *((_BYTE *)this + 112) )
  {
    *((_BYTE *)this + 112) = 0;
    v24 = 0LL;
    v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)a2 + 72LL))(a2, &v24);
    if ( v4 < 0 )
    {
      v5 = 409LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
    if ( __PAIR64__(HIDWORD(v24) - DWORD1(v24), DWORD2(v24) - (int)v24) != *(_QWORD *)((char *)this + 116) )
      goto LABEL_10;
    v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, __int64 *))(*(_QWORD *)a2 + 112LL))(
           a2,
           &v20,
           &v17);
    if ( v4 < 0 )
    {
      v5 = 418LL;
      goto LABEL_4;
    }
    if ( v20 != *((_DWORD *)this + 31) )
    {
LABEL_10:
      v17 = 0LL;
      v7 = *((_QWORD *)this + 5);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, 5LL, 0LL, &v17);
      v4 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AB,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v8);
LABEL_26:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
        return (unsigned int)v4;
      }
      *(_OWORD *)v18 = 0LL;
      v19 = 0LL;
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(v9, v17, v18);
      v4 = ViewSizeVectorFromObjectArray;
      v11 = v18[0];
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        v12 = 430LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)ViewSizeVectorFromObjectArray);
LABEL_22:
        if ( v11 )
        {
          for ( i = v11; i != v18[1]; i = (ViewSizePair *)((char *)i + 16) )
            ViewSizePair::`scalar deleting destructor'(i);
          operator delete(v11);
          *(_OWORD *)v18 = 0LL;
          v19 = 0LL;
        }
        goto LABEL_26;
      }
      if ( (v18[1] - v18[0]) >> 4 )
      {
        v22 = 0LL;
        v23 = 0LL;
        v13 = (CompactOverlayPositioner *)((char *)this - 88);
        v14 = CompactOverlayPositioner::MoveViewsToMonitor(
                (_DWORD)v13,
                (_DWORD)a2,
                (unsigned int)v18,
                (unsigned int)&v22,
                0,
                0);
        v4 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1B3,
            (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            (const char *)(unsigned int)v14);
          goto LABEL_22;
        }
      }
      else
      {
        v13 = (CompactOverlayPositioner *)((char *)this - 88);
      }
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::StorePrimaryMonitorMetrics(v13, a2);
      v4 = ViewSizeVectorFromObjectArray;
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        v12 = 439LL;
        goto LABEL_21;
      }
      if ( v11 )
      {
        for ( j = v11; j != v18[1]; j = (ViewSizePair *)((char *)j + 16) )
          ViewSizePair::`scalar deleting destructor'(j);
        operator delete(v11);
        *(_OWORD *)v18 = 0LL;
        v19 = 0LL;
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
    }
  }
  return 0LL;
}
