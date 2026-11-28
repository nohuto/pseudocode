/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_a7061c647e14b3fd6144ec752b4ba94f___::NotifyFailure @ 0x1803FFD60
 * Callers:
 *     <none>
 * Callees:
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1803FF680 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 */

bool __fastcall wil::details::ThreadFailureCallbackFn__lambda_a7061c647e14b3fd6144ec752b4ba94f___::NotifyFailure(
        const wil::FailureInfo *failure,
        __int64 a2)
{
  LogAppDefaultInfo((wchar_t *)L"SetDefault-Error(%d): %#X", *(unsigned int *)(a2 + 56), *(unsigned int *)(a2 + 4));
  return 0;
}
