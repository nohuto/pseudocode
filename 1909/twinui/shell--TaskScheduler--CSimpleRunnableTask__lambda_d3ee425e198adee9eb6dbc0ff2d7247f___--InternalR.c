/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___::InternalResumeRT @ 0x1804120F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x180415D9C (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___::InternalResumeRT(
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
