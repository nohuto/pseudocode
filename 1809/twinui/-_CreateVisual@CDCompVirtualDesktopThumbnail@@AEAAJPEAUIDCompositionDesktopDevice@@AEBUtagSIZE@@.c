/*
 * XREFs of ?_CreateVisual@CDCompVirtualDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@@Z @ 0x1801D60C0
 * Callers:
 *     ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D2EAC (-RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompVirtualDesktopThumbnail::_CreateVisual(
        CDCompVirtualDesktopThumbnail *this,
        struct IDCompositionDesktopDevice *a2,
        const struct tagSIZE *a3)
{
  _QWORD *v5; // r14
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const struct tagSIZE *v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = a3;
  v5 = (_QWORD *)((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  v6 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, _QWORD *))(*(_QWORD *)a2 + 48LL))(a2, v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v8 = DwmpCreateSharedVirtualDesktopVisual(*((_QWORD *)this + 75), a2, &v12, (char *)this + 624);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, const struct tagSIZE *, __int64))(*(_QWORD *)*v5 + 128LL))(*v5, v12, 1LL);
      v7 = v8;
      if ( v8 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        return v7;
      }
      v9 = 2699LL;
    }
    else
    {
      v9 = 2698LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA88,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
