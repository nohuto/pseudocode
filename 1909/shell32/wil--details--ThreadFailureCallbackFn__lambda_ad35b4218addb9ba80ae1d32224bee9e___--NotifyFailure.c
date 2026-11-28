/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_ad35b4218addb9ba80ae1d32224bee9e___::NotifyFailure @ 0x1803BB0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800675D0 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_ad35b4218addb9ba80ae1d32224bee9e___::NotifyFailure(
        __int64 a1,
        __int64 a2)
{
  LogAppDefaultInfo(L"ApplicationDefaults-DefaultAssociationsConfiguration: Error=%#X", *(unsigned int *)(a2 + 4));
  return 0;
}
