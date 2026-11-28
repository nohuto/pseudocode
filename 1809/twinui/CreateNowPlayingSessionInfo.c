/*
 * XREFs of CreateNowPlayingSessionInfo @ 0x1803DD4DC
 * Callers:
 *     ?_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z @ 0x18037C8B0 (-_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCNowPlayingSessionInfo@@V1@AEAPEAUHWND__@@AEAKAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCNowPlayingSessionInfo@@AEAPEAUHWND__@@AEAKAEAPEBG@Z @ 0x1803DD0B4 (--$MakeAndInitialize@VCNowPlayingSessionInfo@@V1@AEAPEAUHWND__@@AEAKAEAPEBG@Details@WRL@Microsof.c)
 */

__int64 __fastcall CreateNowPlayingSessionInfo(__int64 a1, int a2, __int64 a3, CNowPlayingSessionInfo **a4)
{
  int v5; // ebx
  CNowPlayingSessionInfo *v6; // rcx
  const char *v8; // [rsp+20h] [rbp-10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+20h] BYREF
  int v10; // [rsp+58h] [rbp+28h] BYREF
  CNowPlayingSessionInfo *v11; // [rsp+60h] [rbp+30h] BYREF

  v10 = a2;
  v9 = a1;
  *a4 = 0LL;
  v11 = 0LL;
  v8 = L"Local";
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CNowPlayingSessionInfo,CNowPlayingSessionInfo,HWND__ * &,unsigned long &,unsigned short const * &>(
         &v11,
         &v9,
         &v10,
         (const unsigned __int16 **)&v8);
  if ( v5 >= 0 )
  {
    v6 = v11;
    v11 = 0LL;
    *a4 = v6;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v5;
}
