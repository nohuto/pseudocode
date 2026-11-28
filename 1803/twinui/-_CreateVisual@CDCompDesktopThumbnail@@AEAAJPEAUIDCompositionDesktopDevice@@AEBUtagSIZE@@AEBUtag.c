/*
 * XREFs of ?_CreateVisual@CDCompDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@AEBUtagRECT@@@Z @ 0x180179AC8
 * Callers:
 *     ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801787A4 (-RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompDesktopThumbnail::_CreateVisual(
        CDCompDesktopThumbnail *this,
        struct IDCompositionDesktopDevice *a2,
        const struct tagSIZE *a3,
        const struct tagRECT *a4)
{
  _QWORD *v4; // rdi
  int v9; // ebx
  __int128 v10; // xmm0
  LONG cx; // eax
  LONG cy; // eax
  __int64 v14; // [rsp+40h] [rbp-29h] BYREF
  __int128 v15; // [rsp+48h] [rbp-21h]
  int v16; // [rsp+58h] [rbp-11h] BYREF
  __int128 v17; // [rsp+5Ch] [rbp-Dh]
  __int128 v18; // [rsp+6Ch] [rbp+3h]
  char v19; // [rsp+7Ch] [rbp+13h]
  int v20; // [rsp+7Dh] [rbp+14h]

  v4 = (_QWORD *)((char *)this + 144);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
  v9 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, _QWORD *))(*(_QWORD *)a2 + 48LL))(a2, v4);
  if ( v9 >= 0 )
  {
    v14 = 0LL;
    memset_0(&v16, 0, 0x2DuLL);
    v10 = (__int128)*a4;
    cx = a3->cx;
    *(_QWORD *)&v15 = 0LL;
    DWORD2(v15) = cx;
    cy = a3->cy;
    v18 = v10;
    HIDWORD(v15) = cy;
    v16 = 15;
    v19 = -1;
    v17 = v15;
    v20 = 1;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    v9 = DwmpCreateSharedThumbnailVisual(*((_QWORD *)this + 74), 0LL, 1LL, &v16, a2, &v14, (char *)this + 600);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v4 + 128LL))(*v4, v14, 1LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  }
  return (unsigned int)v9;
}
