/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_92c3075646ce21b84911f0b20c921dc0___::NotifyFailure @ 0x18011CC20
 * Callers:
 *     <none>
 * Callees:
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800619C8 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_92c3075646ce21b84911f0b20c921dc0___::NotifyFailure(
        __int64 a1,
        __int64 a2)
{
  LogAppDefaultInfo(L"SetDefault-Error(%d): %#X", *(unsigned int *)(a2 + 56), *(unsigned int *)(a2 + 4));
  return 0;
}
