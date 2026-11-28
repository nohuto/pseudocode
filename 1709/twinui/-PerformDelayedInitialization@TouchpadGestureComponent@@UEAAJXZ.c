/*
 * XREFs of ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x1800930A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x1800952CC (-TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180095434 (-InternalRelease@-$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180095A38 (-TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180095B78 (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A4064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadGestureComponent::PerformDelayedInitialization(TouchpadGestureComponent *this)
{
  ITouchpadGestureHandler **v2; // rdi
  const _GUID *v3; // rdx
  HRESULT Instance; // eax
  unsigned int v5; // ebx
  const _GUID *v6; // rdx
  HRESULT v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+48h] [rbp+10h] BYREF
  unsigned int value; // [rsp+50h] [rbp+18h] BYREF

  if ( SHRegGetBOOLWithREGSAM(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         L"ComponentEnabled",
         0,
         &v10) >= 0
    && !v10 )
  {
    return 0LL;
  }
  v2 = (ITouchpadGestureHandler **)&this->gap50;
  Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease((Microsoft::WRL::ComPtr<ITouchpadGestureHandler> *)&this->gap50);
  Instance = TouchpadGestureHandler_CreateInstance(
               *(ITouchpadSettingsManager **)&this->gap60,
               v3,
               (void **)&this->gap50);
  v5 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4Fu,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
      Instance);
  }
  else
  {
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           L"SwipeThresholdDelta",
           &value) >= 0 )
      (*v2)->SetStartSwipeThreshold(*v2, value);
    Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::InternalRelease((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)&this->gap58);
    v7 = TouchpadGestureInputProvider_CreateInstance(*v2, v6, (void **)&this->gap58);
    v5 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x58u,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
        v7);
  }
  return v5;
}
