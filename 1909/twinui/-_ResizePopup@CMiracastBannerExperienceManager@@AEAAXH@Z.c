/*
 * XREFs of ?_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x18020A30C
 * Callers:
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x180209060 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180209170 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D7D10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEve.c)
 *     ??$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@@?$EventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@4567@@Z @ 0x180207CC0 (--$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocatio.c)
 *     ??$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QEA_NAEA_N@Z @ 0x180207D4C (--$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMiracast.c)
 */

void __fastcall CMiracastBannerExperienceManager::_ResizePopup(CMiracastBannerExperienceManager *this, int a2)
{
  int v2; // r9d
  int v4; // ecx
  int v5; // r8d
  int v6; // ecx
  bool *v7; // r8
  __int128 v8; // xmm0
  bool v9; // zf
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  __int64 *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int128 v16; // [rsp+20h] [rbp-10h]
  __int64 v17; // [rsp+40h] [rbp+10h] BYREF
  char v18; // [rsp+48h] [rbp+18h] BYREF

  v2 = *((_DWORD *)this + 68);
  v4 = *((_DWORD *)this + 86);
  v5 = *((_DWORD *)this + 60);
  if ( a2 <= v4 - v5 )
  {
    v6 = *((_DWORD *)this + 88);
    if ( a2 + v5 - v2 >= v6 )
      v4 = v5 + a2;
    else
      v4 = v2 + v6;
  }
  v7 = (bool *)this + 239;
  DWORD1(v16) = *((_DWORD *)this + 69);
  HIDWORD(v16) = *((_DWORD *)this + 71);
  DWORD2(v16) = v4;
  LODWORD(v16) = v2;
  v8 = v16;
  LODWORD(v16) = v4 - *((_DWORD *)this + 83);
  DWORD1(v16) = *((_DWORD *)this + 77);
  DWORD2(v16) = v4;
  v9 = *((_BYTE *)this + 239) == 0;
  HIDWORD(v16) = *((_DWORD *)this + 79);
  v10 = *((_DWORD *)this + 85);
  LODWORD(v17) = v4 - v2;
  v11 = *((_DWORD *)this + 89);
  *((_OWORD *)this + 17) = v8;
  HIDWORD(v17) = v10;
  v12 = v17;
  *((_QWORD *)this + 42) = v17;
  *((_OWORD *)this + 19) = v16;
  if ( v9 )
  {
    if ( v12 > v11 )
      return;
    *v7 = 1;
  }
  else
  {
    if ( v12 <= v11 )
      return;
    *v7 = 0;
  }
  v18 = 1;
  v13 = Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool &>(&v17, (bool *)&v18, v7);
  v14 = *v13;
  *v13 = 0LL;
  v15 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(v15);
  }
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *>(
    (RTL_SRWLOCK *)this + 16,
    (__int64)this,
    v14);
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
}
