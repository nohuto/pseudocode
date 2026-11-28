/*
 * XREFs of ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@$$QEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800A5858
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f2da535437acf7e243f6fd82ffd03cab___::Run @ 0x1800A75C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f2da535437acf7e243f6fd82ffd03cab___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180097044 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CProtocolActivatedEventArgs@@QEAA@XZ @ 0x1800A5BB0 (--0CProtocolActivatedEventArgs@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1803BD35C (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Window.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,CProtocolActivatedEventArgs,Windows::Foundation::IUriRuntimeClass *>(
        CProtocolActivatedEventArgs **a1,
        struct Windows::Foundation::IUriRuntimeClass **a2)
{
  CProtocolActivatedEventArgs *v4; // rax
  int v5; // edi
  CProtocolActivatedEventArgs *v6; // rax
  struct Windows::Foundation::IUriRuntimeClass *v7; // rdx
  CProtocolActivatedEventArgs *v8; // rbx
  CProtocolActivatedEventArgs *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (CProtocolActivatedEventArgs *)operator new(0x130uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CProtocolActivatedEventArgs::CProtocolActivatedEventArgs(v4);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach((__int64 *)&v10, (__int64)v6);
    v7 = *a2;
    v8 = v10;
    v5 = CProtocolActivatedEventArgs::RuntimeClassInitialize(v10, v7);
    if ( v5 >= 0 )
    {
      if ( v8 )
        (*(void (__fastcall **)(CProtocolActivatedEventArgs *))(*(_QWORD *)v8 + 8LL))(v8);
      *a1 = v8;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
