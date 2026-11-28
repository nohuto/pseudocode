/*
 * XREFs of ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x18012B6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x180129394 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x18012A670 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x18012AE18 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N@Z @ 0x18012B91C (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18012CF10 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayPositioner::MonitorRemoved(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2,
        struct IImmersiveMonitor *a3)
{
  CompactOverlayPositioner *v6; // r15
  int CompactOverlayWindowPositions; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rcx
  int ViewSizeVectorFromObjectArray; // eax
  ViewSizePair *v13; // r14
  ViewSizePair *v14; // rdi
  __int64 v15; // rdx
  ViewSizePair *i; // rsi
  ViewSizePair *j; // rbx
  ViewSizePair *v19[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h]
  __int128 v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v24; // [rsp+90h] [rbp+20h] BYREF

  *((_BYTE *)this + 96) = a3 == 0LL;
  if ( !a3 )
    return 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v6 = (CompactOverlayPositioner *)((char *)this - 88);
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                    (__int64)this - 88,
                                    (__int64)a3,
                                    0LL,
                                    &v21);
  v8 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions >= 0 )
  {
    v24 = 0LL;
    v9 = *((_QWORD *)this + 5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)v9 + 56LL))(
            v9,
            5LL,
            a2,
            &v24);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        311LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v10);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      goto LABEL_18;
    }
    *(_OWORD *)v19 = 0LL;
    v20 = 0LL;
    ViewSizeVectorFromObjectArray = CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(v11, v24, v19);
    v8 = ViewSizeVectorFromObjectArray;
    v13 = v19[1];
    v14 = v19[0];
    if ( ViewSizeVectorFromObjectArray < 0 )
    {
      v15 = 314LL;
      goto LABEL_13;
    }
    if ( (v19[1] - v19[0]) >> 4 )
    {
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::MoveViewsToMonitor(
                                        (_DWORD)v6,
                                        (_DWORD)a3,
                                        (unsigned int)v19,
                                        (unsigned int)&v21,
                                        0);
      v8 = ViewSizeVectorFromObjectArray;
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        v15 = 320LL;
        goto LABEL_13;
      }
    }
    ViewSizeVectorFromObjectArray = CompactOverlayPositioner::StorePrimaryMonitorMetrics(v6, a3);
    v8 = ViewSizeVectorFromObjectArray;
    if ( ViewSizeVectorFromObjectArray < 0 )
    {
      v15 = 324LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)ViewSizeVectorFromObjectArray);
      if ( v14 )
      {
        for ( i = v14; i != v13; i = (ViewSizePair *)((char *)i + 16) )
          ViewSizePair::`scalar deleting destructor'(i);
        operator delete(v14);
        *(_OWORD *)v19 = 0LL;
        v20 = 0LL;
      }
      goto LABEL_17;
    }
    if ( v14 )
    {
      for ( j = v14; j != v13; j = (ViewSizePair *)((char *)j + 16) )
        ViewSizePair::`scalar deleting destructor'(j);
      operator delete(v14);
      *(_OWORD *)v19 = 0LL;
      v20 = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    if ( (_QWORD)v21 )
    {
      operator delete((void *)v21);
      v21 = 0LL;
      v22 = 0LL;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    307LL,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)CompactOverlayWindowPositions);
LABEL_18:
  if ( (_QWORD)v21 )
  {
    operator delete((void *)v21);
    v21 = 0LL;
    v22 = 0LL;
  }
  return v8;
}
