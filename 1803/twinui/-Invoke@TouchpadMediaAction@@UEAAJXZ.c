/*
 * XREFs of ?Invoke@TouchpadMediaAction@@UEAAJXZ @ 0x180378020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetCurrentMediaSessionDataSource@TouchpadMediaAction@@AEAAJPEAPEAUIMediaPlaybackDataSource@@@Z @ 0x180377EA4 (-GetCurrentMediaSessionDataSource@TouchpadMediaAction@@AEAAJPEAPEAUIMediaPlaybackDataSource@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadMediaAction::Invoke(TouchpadMediaAction *this)
{
  unsigned int LastError; // ebx
  TouchpadMediaAction *v3; // rcx
  unsigned __int16 v4; // di
  const char *v5; // r9
  struct IMediaPlaybackDataSource *v7[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h]
  __int128 v10; // [rsp+48h] [rbp-28h]
  __int64 v11; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v7[1] = (struct IMediaPlaybackDataSource *)-2LL;
  LastError = 0;
  v7[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7);
  if ( (int)TouchpadMediaAction::GetCurrentMediaSessionDataSource(v3, v7) < 0
    || (*(int (__fastcall **)(struct IMediaPlaybackDataSource *, _QWORD))(*(_QWORD *)v7[0] + 32LL))(
         v7[0],
         *((unsigned int *)this + 4)) < 0 )
  {
    v4 = 0;
    if ( *((_DWORD *)this + 4) == 6 )
    {
      v4 = 176;
    }
    else if ( *((_DWORD *)this + 4) == 7 )
    {
      v4 = 177;
    }
    memset_0(&v8, 0, 0x30uLL);
    LOWORD(v8) = v4;
    WORD1(v8) = MapVirtualKeyExW(v4, 0, 0LL);
    v10 = v8;
    v11 = v9;
    DWORD1(v10) = 2;
    if ( !(unsigned int)InjectKeyboardInput(&v8) )
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x4A,
                    (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadmediaaction.cpp",
                    v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7);
  return LastError;
}
