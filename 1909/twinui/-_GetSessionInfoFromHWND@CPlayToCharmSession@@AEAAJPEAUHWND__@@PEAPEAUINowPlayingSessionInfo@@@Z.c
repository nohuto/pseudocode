/*
 * XREFs of ?_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z @ 0x18039C634
 * Callers:
 *     ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x18039A960 (-RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039BC4C (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     CreateNowPlayingSessionInfo @ 0x18040678C (CreateNowPlayingSessionInfo.c)
 */

__int64 __fastcall CPlayToCharmSession::_GetSessionInfoFromHWND(
        CPlayToCharmSession *this,
        HWND a2,
        struct INowPlayingSessionInfo **a3)
{
  signed int Error; // ebx
  __int64 v6; // r8
  struct INowPlayingSessionInfo *v7; // rax
  DWORD dwProcessId; // [rsp+40h] [rbp+18h] BYREF
  struct INowPlayingSessionInfo *v10; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( GetWindowThreadProcessId(a2, &dwProcessId) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    Error = CreateNowPlayingSessionInfo(*((_QWORD *)this + 15), dwProcessId, v6, &v10);
    if ( Error >= 0 )
    {
      v7 = v10;
      v10 = 0LL;
      *a3 = v7;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)Error;
}
