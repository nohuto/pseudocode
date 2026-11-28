/*
 * XREFs of ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x180094B8C
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180179350 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 *     ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801797B0 (-WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompWindowThumbnail::_CreateChildVisual(
        CDCompWindowThumbnail *this,
        const struct tagSIZE *a2,
        struct tagRECT *a3)
{
  _QWORD *v3; // rsi
  int v7; // ecx
  __int128 v8; // xmm0
  __int64 result; // rax
  __int128 v10; // [rsp+40h] [rbp-19h]
  int v11; // [rsp+50h] [rbp-9h] BYREF
  __int128 v12; // [rsp+54h] [rbp-5h]
  __int128 v13; // [rsp+64h] [rbp+Bh]
  int v14; // [rsp+75h] [rbp+1Ch]

  v3 = (_QWORD *)((char *)this + 608);
  if ( *((_QWORD *)this + 76) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 120LL))(*((_QWORD *)this + 57));
    *v3 = 0LL;
  }
  if ( *((_QWORD *)this + 78) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 136LL))(*((_QWORD *)this + 18));
  memset_0(&v11, 0, 0x2DuLL);
  *(_QWORD *)&v10 = 0LL;
  v7 = *((_DWORD *)this + 154);
  v14 = 1;
  v11 = v7 | 9;
  *((struct tagSIZE *)&v10 + 1) = *a2;
  v12 = v10;
  if ( a3 )
  {
    v8 = (__int128)*a3;
    v11 = v7 | 0xB;
    v13 = v8;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 78);
  result = DwmpCreateSharedThumbnailVisual(
             *((_QWORD *)this + 75),
             *((_QWORD *)this + 74),
             2LL,
             &v11,
             *((_QWORD *)this + 59),
             (char *)this + 624,
             v3);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 18) + 128LL))(
             *((_QWORD *)this + 18),
             *((_QWORD *)this + 78),
             1LL);
  return result;
}
