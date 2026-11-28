/*
 * XREFs of ?_CreateVisual@CDCompDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@AEBUtagRECT@@@Z @ 0x1801D5F6C
 * Callers:
 *     ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D2898 (-RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompDesktopThumbnail::_CreateVisual(
        CDCompDesktopThumbnail *this,
        struct IDCompositionDesktopDevice *a2,
        const struct tagSIZE *a3,
        const struct tagRECT *a4)
{
  _QWORD *v8; // rdi
  int v9; // ebx
  __int64 v11; // [rsp+40h] [rbp-39h] BYREF
  __int128 v12; // [rsp+48h] [rbp-31h]
  __int64 v13; // [rsp+58h] [rbp-21h]
  int v14; // [rsp+60h] [rbp-19h] BYREF
  __int128 v15; // [rsp+64h] [rbp-15h]
  __int128 v16; // [rsp+74h] [rbp-5h]
  char v17; // [rsp+84h] [rbp+Bh]
  int v18; // [rsp+85h] [rbp+Ch]

  v13 = -2LL;
  v8 = (_QWORD *)((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  v9 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, _QWORD *))(*(_QWORD *)a2 + 48LL))(a2, v8);
  if ( v9 >= 0 )
  {
    v11 = 0LL;
    memset_0(&v14, 0, 0x2DuLL);
    v14 = 15;
    v17 = -1;
    v18 = 1;
    v16 = (__int128)*a4;
    *(_QWORD *)&v12 = 0LL;
    *((struct tagSIZE *)&v12 + 1) = *a3;
    v15 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v9 = DwmpCreateSharedThumbnailVisual(*((_QWORD *)this + 74), 0LL, 1LL, &v14, a2, &v11, (char *)this + 600);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v8 + 128LL))(*v8, v11, 1LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  return (unsigned int)v9;
}
