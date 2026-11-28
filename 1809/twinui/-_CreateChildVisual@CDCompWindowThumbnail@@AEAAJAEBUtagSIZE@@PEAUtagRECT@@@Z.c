/*
 * XREFs of ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801D5A5C
 * Callers:
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D2F94 (-RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAU.c)
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801D49C0 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 *     ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801D5070 (-WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompWindowThumbnail::_CreateChildVisual(
        CDCompWindowThumbnail *this,
        const struct tagSIZE *a2,
        struct tagRECT *a3)
{
  _QWORD *v3; // rsi
  int v7; // ecx
  __int128 v8; // xmm0
  int v9; // eax
  __int64 result; // rax
  __int128 v11; // [rsp+40h] [rbp-19h]
  int v12; // [rsp+50h] [rbp-9h] BYREF
  __int128 v13; // [rsp+54h] [rbp-5h]
  __int128 v14; // [rsp+64h] [rbp+Bh]
  int v15; // [rsp+75h] [rbp+1Ch]
  int v16; // [rsp+79h] [rbp+20h]

  v3 = (_QWORD *)((char *)this + 616);
  if ( *((_QWORD *)this + 77) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 136LL))(*((_QWORD *)this + 57));
    *v3 = 0LL;
  }
  if ( *((_QWORD *)this + 79) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 136LL))(*((_QWORD *)this + 18));
  memset_0(&v12, 0, 0x2DuLL);
  *(_QWORD *)&v11 = 0LL;
  v7 = *((_DWORD *)this + 156);
  v15 = 1;
  v12 = v7 | 9;
  *((struct tagSIZE *)&v11 + 1) = *a2;
  v13 = v11;
  if ( a3 )
  {
    v8 = (__int128)*a3;
    v12 = v7 | 0xB;
    v14 = v8;
  }
  v9 = v16;
  if ( (v7 & 0x10) != 0 )
    v9 = 1;
  v16 = v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 79);
  result = DwmpCreateSharedThumbnailVisual(
             *((_QWORD *)this + 76),
             *((_QWORD *)this + 75),
             2LL,
             &v12,
             *((_QWORD *)this + 59),
             (char *)this + 632,
             v3);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 18) + 128LL))(
             *((_QWORD *)this + 18),
             *((_QWORD *)this + 79),
             1LL,
             0LL);
  return result;
}
