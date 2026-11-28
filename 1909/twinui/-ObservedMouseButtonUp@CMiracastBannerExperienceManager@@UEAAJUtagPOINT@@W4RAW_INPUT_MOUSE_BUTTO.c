/*
 * XREFs of ?ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x180208F70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D7D10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEve.c)
 *     ??$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@@?$EventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@4567@@Z @ 0x180207CC0 (--$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocatio.c)
 *     ??$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QEA_NAEA_N@Z @ 0x180207D4C (--$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMiracast.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x180209AE0 (-SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z.c)
 *     ?_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x18020A454 (-_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::ObservedMouseButtonUp(__int64 a1, __int64 a2, int a3)
{
  bool v4; // zf
  __int64 *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned __int8 v8; // dl
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  bool v11; // [rsp+40h] [rbp+8h] BYREF
  bool v12; // [rsp+58h] [rbp+20h] BYREF

  if ( !*(_BYTE *)(a1 + 219) && !a3 && (*(_BYTE *)(a1 + 221) || *(_BYTE *)(a1 + 222)) )
  {
    *(_DWORD *)(a1 + 224) = 0;
    v4 = *(_BYTE *)(a1 + 222) == 0;
    *(_BYTE *)(a1 + 221) = 0;
    if ( !v4 )
    {
      CMiracastBannerExperienceManager::_SaveWindowWidthToRegistry((CMiracastBannerExperienceManager *)(a1 - 16));
      v11 = 0;
      v12 = 0;
      v5 = Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool &>(v10, &v12, &v11);
      v6 = *v5;
      *v5 = 0LL;
      v7 = v10[0];
      if ( v10[0] )
      {
        v10[0] = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(v7);
      }
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *>(
        (RTL_SRWLOCK *)(a1 + 112),
        a1 - 16,
        v6);
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v8 = *(_BYTE *)(a1 + 228);
    *(_BYTE *)(a1 + 222) = 0;
    CMiracastBannerExperienceManager::SetPinned((CMiracastBannerExperienceManager *)(a1 - 16), v8);
  }
  return 0LL;
}
