/*
 * XREFs of ??$MakeAndInitialize@VCNowPlayingSessionInfo@@V1@AEAPEAUHWND__@@AEAKAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCNowPlayingSessionInfo@@AEAPEAUHWND__@@AEAKAEAPEBG@Z @ 0x18039B00C
 * Callers:
 *     CreateNowPlayingSessionInfo @ 0x18039B418 (CreateNowPlayingSessionInfo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CNowPlayingSessionInfo@@QEAA@XZ @ 0x18039B0B8 (--0CNowPlayingSessionInfo@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNowPlayingSessionInfo,CNowPlayingSessionInfo,HWND__ * &,unsigned long &,unsigned short const * &>(
        CNowPlayingSessionInfo **a1,
        _QWORD *a2,
        int *a3,
        __int64 *a4)
{
  CNowPlayingSessionInfo *v8; // rax
  int v9; // ebx
  CNowPlayingSessionInfo *v10; // rdi
  int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // r9
  CNowPlayingSessionInfo *v15; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CNowPlayingSessionInfo *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = CNowPlayingSessionInfo::CNowPlayingSessionInfo(v8);
    v11 = *a3;
    v12 = *a4;
    *((_QWORD *)v10 + 9) = *a2;
    *((_DWORD *)v10 + 20) = v11;
    v15 = v10;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (_QWORD *)v10 + 6,
           v12,
           0xFFFFFFFFFFFFFFFFuLL,
           v13);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(CNowPlayingSessionInfo *))(*(_QWORD *)v10 + 8LL))(v10);
      v9 = 0;
      *a1 = v10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
