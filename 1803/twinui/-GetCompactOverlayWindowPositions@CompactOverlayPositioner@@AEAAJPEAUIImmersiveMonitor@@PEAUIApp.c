/*
 * XREFs of ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x18012A670
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180129A48 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x18012B6C0 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x18012D540 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1800557FC (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x180097078 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z @ 0x180097104 (--0Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z.c)
 *     wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___ @ 0x180128778 (wil--ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___.c)
 */

// Hidden C++ exception states: #wind=12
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
  __int64 v20; // [rsp+68h] [rbp-31h] BYREF
  struct IUnknown *v21[2]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v22; // [rsp+80h] [rbp-19h] BYREF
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, 5LL, a2, v14);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      896LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_22;
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v14[0] + 24LL))(v14[0], &v16);
  if ( !v16 )
  {
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    return 0LL;
  }
  ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)&v18, v14[0]);
  ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v20, (__int64)&v18, 0);
  ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v22, (__int64)&v18, v19);
  while ( 1 )
  {
    if ( (_DWORD)v20 == (_DWORD)v22 && v21[1] == (struct IUnknown *)v23[1] )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      goto LABEL_16;
    }
    v10 = v21[0];
    v17 = v21[0];
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v17);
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
      v13 = 911LL;
      goto LABEL_21;
    }
    v24[0] = a4;
    v24[1] = v25;
    v11 = wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___(v24);
    v9 = v11;
    if ( v11 < 0 )
    {
      v13 = 915LL;
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    LODWORD(v20) = v20 + 1;
    ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v20);
  }
  v13 = 908LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  return v9;
}
