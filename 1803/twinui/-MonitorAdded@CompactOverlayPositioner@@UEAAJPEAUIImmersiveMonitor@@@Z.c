/*
 * XREFs of ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18012B420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x180129394 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x18012AE18 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N@Z @ 0x18012B91C (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18012CF10 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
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
  int v13; // eax
  ViewSizePair *i; // rsi
  ViewSizePair *j; // rbx
  __int64 v16; // [rsp+38h] [rbp-19h] BYREF
  ViewSizePair *v17[2]; // [rsp+40h] [rbp-11h] BYREF
  __int64 v18; // [rsp+50h] [rbp-1h]
  int v19; // [rsp+58h] [rbp+7h] BYREF
  __int64 v20; // [rsp+60h] [rbp+Fh]
  __int128 v21; // [rsp+68h] [rbp+17h] BYREF
  __int64 v22; // [rsp+78h] [rbp+27h]
  __int128 v23; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v20 = -2LL;
  if ( *((_BYTE *)this + 96) )
  {
    *((_BYTE *)this + 96) = 0;
    v23 = 0LL;
    v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)a2 + 72LL))(a2, &v23);
    if ( v4 < 0 )
    {
      v5 = 338LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
    if ( __PAIR64__(HIDWORD(v23) - DWORD1(v23), DWORD2(v23) - (int)v23) != *(_QWORD *)((char *)this + 100) )
      goto LABEL_10;
    v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, __int64 *))(*(_QWORD *)a2 + 112LL))(
           a2,
           &v19,
           &v16);
    if ( v4 < 0 )
    {
      v5 = 347LL;
      goto LABEL_4;
    }
    if ( v19 != *((_DWORD *)this + 27) )
    {
LABEL_10:
      v16 = 0LL;
      v7 = *((_QWORD *)this + 5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, 5LL, 0LL, &v16);
      v4 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          356LL,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v8);
LABEL_24:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        return (unsigned int)v4;
      }
      *(_OWORD *)v17 = 0LL;
      v18 = 0LL;
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(v9, v16, v17);
      v4 = ViewSizeVectorFromObjectArray;
      v11 = v17[0];
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        v12 = 359LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v12,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)ViewSizeVectorFromObjectArray);
LABEL_20:
        if ( v11 )
        {
          for ( i = v11; i != v17[1]; i = (ViewSizePair *)((char *)i + 16) )
            ViewSizePair::`scalar deleting destructor'(i);
          operator delete(v11);
          *(_OWORD *)v17 = 0LL;
          v18 = 0LL;
        }
        goto LABEL_24;
      }
      if ( (v17[1] - v17[0]) >> 4 )
      {
        v21 = 0LL;
        v22 = 0LL;
        v13 = CompactOverlayPositioner::MoveViewsToMonitor(
                (int)this - 88,
                (_DWORD)a2,
                (unsigned int)v17,
                (unsigned int)&v21,
                0);
        v4 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            364LL,
            (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            (const char *)(unsigned int)v13);
          goto LABEL_20;
        }
      }
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::StorePrimaryMonitorMetrics(
                                        (CompactOverlayPositioner *)((char *)this - 88),
                                        a2);
      v4 = ViewSizeVectorFromObjectArray;
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        v12 = 368LL;
        goto LABEL_19;
      }
      if ( v11 )
      {
        for ( j = v11; j != v17[1]; j = (ViewSizePair *)((char *)j + 16) )
          ViewSizePair::`scalar deleting destructor'(j);
        operator delete(v11);
        *(_OWORD *)v17 = 0LL;
        v18 = 0LL;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
  }
  return 0LL;
}
