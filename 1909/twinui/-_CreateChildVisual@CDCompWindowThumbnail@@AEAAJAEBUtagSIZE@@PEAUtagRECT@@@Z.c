/*
 * XREFs of ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801EDD18
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801ED2E0 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 *     ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801ED9A0 (-WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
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
  char v14; // [rsp+74h] [rbp+1Bh]
  int v15; // [rsp+75h] [rbp+1Ch]
  BOOL v16; // [rsp+79h] [rbp+20h]

  v3 = (_QWORD *)((char *)this + 616);
  if ( *((_QWORD *)this + 77) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 136LL))(*((_QWORD *)this + 57));
    *v3 = 0LL;
  }
  if ( *((_QWORD *)this + 79) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 136LL))(*((_QWORD *)this + 18));
  *(_QWORD *)&v10 = 0LL;
  v7 = *((_DWORD *)this + 156);
  v14 = 0;
  v11 = v7 | 9;
  *((struct tagSIZE *)&v10 + 1) = *a2;
  v15 = 1;
  v13 = 0LL;
  v12 = v10;
  if ( a3 )
  {
    v8 = (__int128)*a3;
    v11 = v7 | 0xB;
    v13 = v8;
  }
  v16 = (v7 & 0x10) != 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 79);
  result = DwmpCreateSharedThumbnailVisual(
             *((_QWORD *)this + 76),
             *((_QWORD *)this + 75),
             2LL,
             &v11,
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
