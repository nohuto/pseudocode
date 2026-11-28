/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_ad35b4218addb9ba80ae1d32224bee9e___::NotifyFailure @ 0x180356C40
 * Callers:
 *     <none>
 * Callees:
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x18020E354 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_ad35b4218addb9ba80ae1d32224bee9e___::NotifyFailure(
        __int64 a1,
        __int64 a2)
{
  LogAppDefaultInfo(
    (size_t *)L"ApplicationDefaults-DefaultAssociationsConfiguration: Error=%#X",
    *(unsigned int *)(a2 + 4));
  return 0;
}
