/*
 * XREFs of ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18017C450
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A080 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18009D114 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x180179E94 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x18017BE3C (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x18017CED0 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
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
  if ( *((_BYTE *)this + 112) )
  {
    *((_BYTE *)this + 112) = 0;
    v23 = 0LL;
    v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)a2 + 72LL))(a2, &v23);
    if ( v4 < 0 )
    {
      v5 = 414LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
    if ( __PAIR64__(HIDWORD(v23) - DWORD1(v23), DWORD2(v23) - (int)v23) != *(_QWORD *)((char *)this + 116) )
      goto LABEL_10;
    v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, __int64 *))(*(_QWORD *)a2 + 112LL))(
           a2,
           &v19,
           &v16);
    if ( v4 < 0 )
    {
      v5 = 423LL;
      goto LABEL_4;
    }
    if ( v19 != *((_DWORD *)this + 31) )
    {
LABEL_10:
      v16 = 0LL;
      v7 = *((_QWORD *)this + 5);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, 6LL, 0LL, &v16);
      v4 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B0,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v8);
LABEL_24:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
        return (unsigned int)v4;
      }
      *(_OWORD *)v17 = 0LL;
      v18 = 0LL;
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(v9, v16, v17);
      v4 = ViewSizeVectorFromObjectArray;
      v11 = v17[0];
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        v12 = 435LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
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
                0,
                0);
        v4 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1B8,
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
        v12 = 444LL;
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
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
    }
  }
  return 0LL;
}
