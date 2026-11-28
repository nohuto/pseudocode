/*
 * XREFs of wil::details::functor_wrapper_void__lambda_7de407bcdb1c97c6334aba5b9e2d4af7__&___ptr64_::Run @ 0x1801B1B90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x18012B360 (-IsHighContrast@@YAHXZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_7de407bcdb1c97c6334aba5b9e2d4af7______ptr64_::Run(
        __int64 a1)
{
  _DWORD **v1; // rbx

  v1 = *(_DWORD ***)(a1 + 8);
  **v1 = IsHighContrast() != 0;
  return 0LL;
}
