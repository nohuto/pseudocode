/*
 * XREFs of ?QueueParsingErrorForQuery@CConnectedSearchShellService@@UEAAJPEBGJII00@Z @ 0x180140230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801420D0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z @ 0x180142368 (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z.c)
 *     ?QueueParsingError@CImpressionData@@QEAAJPEAVCJsonSerializer@@JIIPEBG1@Z @ 0x1801571D0 (-QueueParsingError@CImpressionData@@QEAAJPEAVCJsonSerializer@@JIIPEBG1@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::QueueParsingErrorForQuery(
        struct CJsonSerializer **this,
        const unsigned __int16 *a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  int MatchingActiveImpression; // ebx
  struct CImpressionData *v13; // [rsp+60h] [rbp+8h] BYREF

  MatchingActiveImpression = CConnectedSearchShellService::_EnsureLoggerInitialized(
                               (CConnectedSearchShellService *)(this - 13),
                               (bool *)&v13);
  if ( MatchingActiveImpression >= 0 && !(_BYTE)v13 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    MatchingActiveImpression = CConnectedSearchShellService::_FindMatchingActiveImpression(
                                 (CConnectedSearchShellService *)(this - 13),
                                 a2,
                                 &v13);
    if ( MatchingActiveImpression >= 0 )
      MatchingActiveImpression = CImpressionData::QueueParsingError(v13, this[50], a3, a4, a5, a6, a7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  return (unsigned int)MatchingActiveImpression;
}
