/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___::InternalResumeRT @ 0x1803A6860
 * Callers:
 *     <none>
 * Callees:
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x1803AA128 (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___::InternalResumeRT(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  CTransportControlsManager::_SanitizeImageStream(
    *(CTransportControlsManager **)(a1 + 72),
    *(struct IStream **)(a1 + 80),
    *(struct tagSIZE *)(a1 + 88),
    a4);
  return 0LL;
}
