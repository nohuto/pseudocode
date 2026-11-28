/*
 * XREFs of ?_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x1801EC948
 * Callers:
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x1801EB690 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x1801EB7A0 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801B95C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEve.c)
 *     ??$InvokeAll@PEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x1801EA200 (--$InvokeAll@PEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience.c)
 *     ??$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QEA_NAEA_N@Z @ 0x1801EA298 (--$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMiracast.c)
 */

void __fastcall CMiracastBannerExperienceManager::_ResizePopup(CMiracastBannerExperienceManager *this, int a2)
{
  int v2; // r8d
  int v4; // r9d
  int v5; // ecx
  int v6; // r8d
  int v7; // ecx
  int v8; // ecx
  int v9; // edx
  int v10; // eax
  int v11; // ecx
  bool *v12; // r8
  bool v13; // zf
  int v14; // eax
  __int64 *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // [rsp+30h] [rbp+10h] BYREF
  char v19; // [rsp+38h] [rbp+18h] BYREF

  v2 = *((_DWORD *)this + 86);
  v4 = *((_DWORD *)this + 68);
  v5 = *((_DWORD *)this + 60);
  if ( a2 <= v2 - v5 )
  {
    v6 = *((_DWORD *)this + 88);
    if ( a2 + v5 - v4 >= v6 )
      v2 = v5 + a2;
    else
      v2 = v4 + v6;
  }
  v7 = *((_DWORD *)this + 71);
  *((_DWORD *)this + 69) = *((_DWORD *)this + 69);
  *((_DWORD *)this + 70) = v2;
  *((_DWORD *)this + 71) = v7;
  v8 = *((_DWORD *)this + 77);
  v9 = *((_DWORD *)this + 79);
  *((_DWORD *)this + 76) = v2 - *((_DWORD *)this + 83);
  *((_DWORD *)this + 77) = v8;
  *((_DWORD *)this + 78) = v2;
  *((_DWORD *)this + 79) = v9;
  v10 = *((_DWORD *)this + 85);
  v11 = *((_DWORD *)this + 89);
  LODWORD(v18) = v2 - v4;
  v12 = (bool *)this + 239;
  v13 = *((_BYTE *)this + 239) == 0;
  HIDWORD(v18) = v10;
  v14 = v18;
  *((_QWORD *)this + 42) = v18;
  if ( v13 )
  {
    if ( v14 > v11 )
      return;
    *v12 = 1;
  }
  else
  {
    if ( v14 <= v11 )
      return;
    *v12 = 0;
  }
  v19 = 1;
  v15 = Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool &>(&v18, (bool *)&v19, v12);
  v16 = *v15;
  *v15 = 0LL;
  v17 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(v17);
  }
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CMiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>(
    (__int64)this + 128,
    (__int64)this,
    v16);
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
}
