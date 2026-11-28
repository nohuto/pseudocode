/*
 * XREFs of ?Invoke@TouchpadVolumeAction@@UEAAJXZ @ 0x1803C4BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?GetAudioEndpoint@TouchpadVolumeAction@@AEAAJPEAPEAUIAudioEndpointVolume@@@Z @ 0x1803C4A6C (-GetAudioEndpoint@TouchpadVolumeAction@@AEAAJPEAPEAUIAudioEndpointVolume@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadVolumeAction::Invoke(TouchpadVolumeAction *this)
{
  struct IAudioEndpointVolume *v2; // rcx
  int AudioEndpoint; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  struct IAudioEndpointVolume *v6; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+48h] [rbp+10h] BYREF
  struct IAudioEndpointVolume *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  AudioEndpoint = TouchpadVolumeAction::GetAudioEndpoint(v2, &v10);
  v4 = AudioEndpoint;
  if ( AudioEndpoint >= 0 )
  {
    if ( *((_DWORD *)this + 4) == 1 )
    {
      v6 = v10;
      AudioEndpoint = ((__int64 (__fastcall *)(struct IAudioEndpointVolume *, int *))v10->lpVtbl->GetMute)(v10, &v9);
      v4 = AudioEndpoint;
      if ( AudioEndpoint < 0 )
      {
        v5 = 47LL;
        goto LABEL_10;
      }
      AudioEndpoint = ((__int64 (__fastcall *)(struct IAudioEndpointVolume *, bool, _QWORD))v6->lpVtbl->SetMute)(
                        v6,
                        v9 == 0,
                        0LL);
      v4 = AudioEndpoint;
      if ( AudioEndpoint < 0 )
      {
        v5 = 48LL;
        goto LABEL_10;
      }
      AudioEndpoint = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 3) + 24LL))(
                        *((_QWORD *)this + 3),
                        0LL,
                        8LL);
      v4 = AudioEndpoint;
      if ( AudioEndpoint < 0 )
      {
        v5 = 49LL;
        goto LABEL_10;
      }
    }
    v4 = 0;
    goto LABEL_12;
  }
  v5 = 40LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumeaction.cpp",
    (const char *)(unsigned int)AudioEndpoint);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v4;
}
