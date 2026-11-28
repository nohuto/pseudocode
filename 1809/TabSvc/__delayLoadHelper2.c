/*
 * XREFs of __delayLoadHelper2 @ 0x18002B210
 * Callers:
 *     __tailMerge_hid_dll @ 0x18000D529 (__tailMerge_hid_dll.c)
 *     __tailMerge_wtsapi32_dll @ 0x18000D5B4 (__tailMerge_wtsapi32_dll.c)
 *     __tailMerge_userenv_dll @ 0x18000D675 (__tailMerge_userenv_dll.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  return ResolveDelayLoadedAPI(
           &_ImageBase,
           a1,
           _pfnDefaultDliFailureHook2,
           DelayLoadFailureHook,
           a2,
           _ResolveDelayLoadedAPIFlags);
}
