/*
 * XREFs of ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x18019A308
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x180199574 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x18019B530 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x18019B7B4 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x18019DA30 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E5B0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x180096A30 (--0-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@d.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___ @ 0x18019837C (wil--ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x1801985E8 (--0Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Micros.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18019A5C0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationVi.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CompactOverlayPositioner::GetCompactOverlayWindowPositions(
        __int64 a1,
        __int64 a2,
        struct IUnknown *a3,
        _QWORD *a4)
{
  __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  struct IUnknown *v10; // rbx
  int v11; // eax
  __int64 v13; // rdx
  __int64 v14[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v15; // [rsp+40h] [rbp-59h] BYREF
  int v16; // [rsp+48h] [rbp-51h] BYREF
  struct IUnknown *v17; // [rsp+50h] [rbp-49h] BYREF
  __int64 v18; // [rsp+58h] [rbp-41h] BYREF
  int v19; // [rsp+60h] [rbp-39h]
  int v20; // [rsp+68h] [rbp-31h] BYREF
  struct IUnknown *v21[2]; // [rsp+70h] [rbp-29h] BYREF
  int v22; // [rsp+80h] [rbp-19h] BYREF
  __int64 v23[2]; // [rsp+88h] [rbp-11h] BYREF
  _QWORD v24[3]; // [rsp+98h] [rbp-1h] BYREF
  _QWORD v25[2]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v24[2] = -2LL;
  a4[1] = *a4;
  if ( !a2 )
    return 0LL;
  v14[0] = 0LL;
  v7 = *(_QWORD *)(a1 + 128);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v14);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, 5LL, a2, v14);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x461,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_22;
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v14[0] + 24LL))(v14[0], &v16);
  if ( !v16 )
  {
LABEL_16:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v14);
    return 0LL;
  }
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
    (__int64)&v18,
    v14[0]);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
    (__int64)&v20,
    (__int64)&v18,
    0);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
    (__int64)&v22,
    (__int64)&v18,
    v19);
  while ( 1 )
  {
    if ( v20 == v22 && v21[1] == (struct IUnknown *)v23[1] )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
      goto LABEL_16;
    }
    v10 = v21[0];
    v17 = v21[0];
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v17);
    if ( a3 && (unsigned int)SHIsSameObject(v10, a3) )
      goto LABEL_14;
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v11 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v10->__vftable[4].AddRef)(
            v10,
            &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
            &v15);
    v9 = v11;
    if ( v11 < 0 )
      break;
    v25[0] = 0LL;
    v25[1] = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v15 + 24LL))(v15, v25);
    v9 = v11;
    if ( v11 < 0 )
    {
      v13 = 1136LL;
      goto LABEL_21;
    }
    v24[0] = a4;
    v24[1] = v25;
    v11 = wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___((wil *)v24);
    v9 = v11;
    if ( v11 < 0 )
    {
      v13 = 1140LL;
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    ++v20;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v20);
  }
  v13 = 1133LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
LABEL_22:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v14);
  return v9;
}
