/*
 * XREFs of ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z @ 0x180018C6C
 * Callers:
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180018AF4 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?RuntimeClassInitialize@FullscreenEventListener@@QEAAJPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Z @ 0x180018D0C (-RuntimeClassInitialize@FullscreenEventListener@@QEAAJPEAUIImmersiveMonitor@@PEAVCompactOverlayM.c)
 *     ??0FullscreenEventListener@@QEAA@XZ @ 0x180019964 (--0FullscreenEventListener@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18007D290 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadVolumeGestureHandler@@UITouchpadGesture@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180120D68 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpad.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<FullscreenEventListener,FullscreenEventListener,IImmersiveMonitor * &,CompactOverlayManager *>(
        FullscreenEventListener **a1,
        struct IImmersiveMonitor **a2,
        struct CompactOverlayManager **a3)
{
  FullscreenEventListener *v6; // rax
  int v7; // ebx
  FullscreenEventListener *v8; // rdi
  FullscreenEventListener *v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v6 = (FullscreenEventListener *)operator new(0x138uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = FullscreenEventListener::FullscreenEventListener(v6);
    v10 = v8;
    v11 = 0LL;
    v7 = FullscreenEventListener::RuntimeClassInitialize(v8, *a2, *a3);
    if ( v7 >= 0 )
    {
      if ( v8 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadVolumeGestureHandler,ITouchpadGesture>::InternalAddRef(v8);
      *a1 = v8;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
