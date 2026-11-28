/*
 * XREFs of ?put_WindowId@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UEAAJUWindowId@WindowManagement@ApplicationModel@45@@Z @ 0x1800939F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::put_WindowId(
        __int64 a1,
        int a2)
{
  *(_DWORD *)(a1 + 68) = a2;
  return 0LL;
}
