/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_a7061c647e14b3fd6144ec752b4ba94f___::NotifyFailure @ 0x1803CC760
 * Callers:
 *     <none>
 * Callees:
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1803CC0A4 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_a7061c647e14b3fd6144ec752b4ba94f___::NotifyFailure(
        __int64 a1,
        __int64 a2)
{
  LogAppDefaultInfo((size_t *)L"SetDefault-Error(%d): %#X", *(unsigned int *)(a2 + 56), *(unsigned int *)(a2 + 4));
  return 0;
}
