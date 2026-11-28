/*
 * XREFs of ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z @ 0x18008E0C4
 * Callers:
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18008DF54 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180039920 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@FullscreenEventListener@@QEAAJPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Z @ 0x1800587E4 (-RuntimeClassInitialize@FullscreenEventListener@@QEAAJPEAUIImmersiveMonitor@@PEAVCompactOverlayM.c)
 *     ??0FullscreenEventListener@@QEAA@XZ @ 0x18008E160 (--0FullscreenEventListener@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<FullscreenEventListener,FullscreenEventListener,IImmersiveMonitor * &,CompactOverlayManager *>(
        FullscreenEventListener **result,
        IImmersiveMonitor **<args_0>,
        CompactOverlayManager **<args_1>)
{
  FullscreenEventListener *v6; // rax
  FullscreenEventListener *v7; // rax
  FullscreenEventListener *v8; // rbx
  int v9; // edi
  Microsoft::WRL::ComPtr<FullscreenEventListener> object; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<FullscreenEventListener> allocator; // [rsp+68h] [rbp+20h]

  *result = 0LL;
  v6 = (FullscreenEventListener *)operator new(0x138uLL, &std::nothrow);
  if ( v6 )
  {
    FullscreenEventListener::FullscreenEventListener(v6);
    v8 = v7;
    object.ptr_ = v7;
    allocator.buffer_ = 0LL;
    v9 = FullscreenEventListener::RuntimeClassInitialize(v7, *<args_0>, *<args_1>);
    if ( v9 >= 0 )
    {
      if ( v8 )
        _InterlockedIncrement(&v8->refcount_);
      *result = v8;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
