/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_92c3075646ce21b84911f0b20c921dc0___::NotifyFailure @ 0x18020F340
 * Callers:
 *     <none>
 * Callees:
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x18020E354 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_92c3075646ce21b84911f0b20c921dc0___::NotifyFailure(
        __int64 a1,
        __int64 a2)
{
  LogAppDefaultInfo((size_t *)L"SetDefault-Error(%d): %#X", *(unsigned int *)(a2 + 56), *(unsigned int *)(a2 + 4));
  return 0;
}
