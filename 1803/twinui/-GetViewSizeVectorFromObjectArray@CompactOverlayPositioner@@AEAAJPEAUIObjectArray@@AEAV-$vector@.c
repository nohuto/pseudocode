/*
 * XREFs of ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x18012AE18
 * Callers:
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18012B420 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x18012B6C0 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1800557FC (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x180097078 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z @ 0x180097104 (--0Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x180129394 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x18012AD84 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18012DAF8 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(
        __int64 a1,
        __int64 a2,
        ViewSizePair **a3)
{
  ViewSizePair *v5; // rsi
  ViewSizePair *v6; // rbx
  struct IApplicationView *v8; // rbx
  CompactOverlayPositioner *v9; // rcx
  int SizeFromView; // eax
  unsigned int v11; // esi
  const char *v12; // r9
  __int64 v13; // [rsp+28h] [rbp-70h] BYREF
  int v14; // [rsp+30h] [rbp-68h]
  __int64 v15[2]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v16; // [rsp+48h] [rbp-50h] BYREF
  struct IApplicationView *v17[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v18; // [rsp+60h] [rbp-38h] BYREF
  __int64 v19[6]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v21; // [rsp+A0h] [rbp+8h] BYREF
  struct tagSIZE v22; // [rsp+A8h] [rbp+10h] BYREF
  struct IApplicationView *v23; // [rsp+B0h] [rbp+18h] BYREF

  v21 = a1;
  v5 = a3[1];
  v6 = *a3;
  if ( *a3 != v5 )
  {
    do
    {
      ViewSizePair::`scalar deleting destructor'(v6);
      v6 = (ViewSizePair *)((char *)v6 + 16);
    }
    while ( v6 != v5 );
    v6 = *a3;
  }
  a3[1] = v6;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v21);
  if ( !(_DWORD)v21 )
    return 0LL;
  ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)&v13, a2);
  ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v16, (__int64)&v13, 0);
  ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v18, (__int64)&v13, v14);
  while ( 1 )
  {
    if ( (_DWORD)v16 == (_DWORD)v18 && v17[1] == (struct IApplicationView *)v19[1] )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      return 0LL;
    }
    v8 = v17[0];
    v23 = v17[0];
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v23);
    SizeFromView = CompactOverlayPositioner::GetSizeFromView(v9, v8, &v22);
    v11 = SizeFromView;
    if ( SizeFromView < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        975LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)SizeFromView);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      return v11;
    }
    try
    {
      v15[0] = (__int64)v8;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v15);
      v15[1] = (__int64)v22;
      std::vector<ViewSizePair>::push_back(a3, v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
    }
    catch ( ... )
    {
      v22.cx = wil::details::in1diag3::Return_CaughtException(
                 retaddr,
                 (void *)0x3D5,
                 (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                 v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      return (unsigned int)v22.cx;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    LODWORD(v16) = v16 + 1;
    ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v16);
  }
}
