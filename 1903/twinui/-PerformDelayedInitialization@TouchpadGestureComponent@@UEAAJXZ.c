/*
 * XREFs of ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x18008E5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Z @ 0x18008E6C8 (--$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettings.c)
 *     ?TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E854 (-TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadGestureComponent::PerformDelayedInitialization(TouchpadGestureComponent *this)
{
  ITouchpadGestureHandler **v2; // rdi
  ITouchpadSettingsManager *v3; // rax
  HRESULT v4; // eax
  HRESULT Instance; // ebx
  const _GUID *v6; // rdx
  unsigned int v8; // edx
  unsigned int v9; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> data; // [rsp+58h] [rbp+10h] BYREF
  unsigned int value; // [rsp+60h] [rbp+18h] BYREF
  ITouchpadSettingsManager *v13; // [rsp+68h] [rbp+20h] BYREF

  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
              L"ComponentEnabled",
              0,
              (int *)&data) < 0
    || LODWORD(data.ptr_) )
  {
    v2 = (ITouchpadGestureHandler **)&this->gap50;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap50);
    v3 = *(ITouchpadSettingsManager **)&this->gap60;
    data.ptr_ = 0LL;
    v13 = v3;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&data);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureHandler,ITouchpadGestureHandler,ITouchpadSettingsManager * &>(
           (ITouchpadGestureHandler **)&data,
           &v13);
    Instance = v4;
    if ( v4 < 0 )
    {
      v8 = 317;
    }
    else
    {
      v4 = data.ptr_->QueryInterface(data.ptr_, &GUID_2fa01aa5_2a26_449a_957a_34bf0b54a852, (void **)&this->gap50);
      Instance = v4;
      if ( v4 >= 0 )
        goto LABEL_4;
      v8 = 318;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      v4);
LABEL_4:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&data);
    if ( Instance < 0 )
    {
      v9 = 79;
    }
    else
    {
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
             L"SwipeThresholdDelta",
             &value) >= 0 )
        (*v2)->SetStartSwipeThreshold(*v2, value);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap58);
      Instance = TouchpadGestureInputProvider_CreateInstance(*v2, v6, (void **)&this->gap58);
      if ( Instance >= 0 )
        return (unsigned int)Instance;
      v9 = 88;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
      Instance);
    return (unsigned int)Instance;
  }
  return 0LL;
}
