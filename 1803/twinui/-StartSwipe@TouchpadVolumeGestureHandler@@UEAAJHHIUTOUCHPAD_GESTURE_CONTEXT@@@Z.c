/*
 * XREFs of ?StartSwipe@TouchpadVolumeGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x180377700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetAudioEndpoint@TouchpadVolumeGestureHandler@@AEBAJPEAPEAUIAudioEndpointVolume@@@Z @ 0x1803773AC (-GetAudioEndpoint@TouchpadVolumeGestureHandler@@AEBAJPEAPEAUIAudioEndpointVolume@@@Z.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::StartSwipe(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  char v7; // di
  __int64 v8; // rdx
  int v9; // ebp
  struct IAudioEndpointVolume *v10; // rcx
  int AudioEndpoint; // eax
  unsigned int v12; // ebx
  _DWORD v14[6]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v16; // [rsp+50h] [rbp+8h] BYREF

  v5 = a5;
  v7 = 1;
  v8 = (unsigned int)a5;
  *(_BYTE *)(a1 + 48) = ((HIDWORD(a5) - 1) & 0xFFFFFFFD) == 0;
  (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), v8, &v16);
  if ( v16 == 3 )
  {
    *(_BYTE *)(a1 + 56) = 0;
  }
  else if ( v16 == 0xFFFF )
  {
    v9 = HIDWORD(a5);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *))(**(_QWORD **)(a1 + 32) + 48LL))(
      *(_QWORD *)(a1 + 32),
      v5,
      HIDWORD(a5),
      v14);
    if ( (v14[0] != 16 || v9 != 4 && v9 != 1) && (v14[0] != 17 || (unsigned int)(v9 - 2) > 1) )
      v7 = 0;
    *(_BYTE *)(a1 + 56) = v7;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
  AudioEndpoint = TouchpadVolumeGestureHandler::GetAudioEndpoint(v10, (struct IAudioEndpointVolume **)(a1 + 24));
  v12 = AudioEndpoint;
  if ( AudioEndpoint >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    176LL,
    (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
    (const char *)(unsigned int)AudioEndpoint);
  return v12;
}
