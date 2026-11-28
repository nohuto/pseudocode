/*
 * XREFs of ?ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x1801EDB60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801BBB70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEve.c)
 *     ??$InvokeAll@PEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x1801EC7C0 (--$InvokeAll@PEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience.c)
 *     ??$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QEA_NAEA_N@Z @ 0x1801EC858 (--$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMiracast.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x1801EE6D0 (-SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z.c)
 *     ?_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1801EF04C (-_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AEAAJXZ.c)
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
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CMiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>(
        a1 + 112,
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
