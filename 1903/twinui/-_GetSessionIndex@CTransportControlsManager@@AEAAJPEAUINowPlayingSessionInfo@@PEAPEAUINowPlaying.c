/*
 * XREFs of ?_GetSessionIndex@CTransportControlsManager@@AEAAJPEAUINowPlayingSessionInfo@@PEAPEAUINowPlayingSession@@PEAKPEA_K@Z @ 0x180410664
 * Callers:
 *     ?_GetNextCurrentSession@CTransportControlsManager@@AEAAJPEAPEAUINowPlayingSession@@@Z @ 0x180410500 (-_GetNextCurrentSession@CTransportControlsManager@@AEAAJPEAPEAUINowPlayingSession@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTransportControlsManager::_GetSessionIndex(
        CTransportControlsManager *this,
        INowPlayingSessionInfo *sessionInfo,
        INowPlayingSession **sessions,
        unsigned int *sessionsCount,
        unsigned __int64 *index)
{
  int v5; // edi
  unsigned __int64 v6; // rbx
  Microsoft::WRL::ComPtr<INowPlayingSessionInfo> testInfo; // [rsp+20h] [rbp-28h] BYREF
  int isFound; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+54h] [rbp+Ch]

  v13 = HIDWORD(this);
  v5 = 0;
  v6 = 0LL;
  isFound = 0;
  testInfo.ptr_ = 0LL;
  while ( v6 < *sessionsCount )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&testInfo);
    v5 = sessions[v6]->get_Info(sessions[v6], (INowPlayingSessionInfo **)&testInfo);
    if ( v5 >= 0 )
    {
      v5 = sessionInfo->IsEqual(sessionInfo, testInfo.ptr_, &isFound);
      if ( v5 >= 0 )
      {
        if ( isFound )
        {
          *index = v6;
          break;
        }
      }
    }
    ++v6;
    if ( v5 < 0 )
      break;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&testInfo);
  return (unsigned int)v5;
}
