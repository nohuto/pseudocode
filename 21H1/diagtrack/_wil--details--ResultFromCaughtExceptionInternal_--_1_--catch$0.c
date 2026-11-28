/*
 * XREFs of _wil::details::ResultFromCaughtExceptionInternal_::_1_::catch$0 @ 0x1802B69D9
 * Callers:
 *     <none>
 * Callees:
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEA_W_K@Z @ 0x18016F400 (-MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEA_W_K@Z.c)
 */

__int64 __fastcall wil::details::ResultFromCaughtExceptionInternal_::_1_::catch_0(__int64 a1, __int64 a2)
{
  wil::details *v3; // rbx

  **(_BYTE **)(a2 + 128) = 1;
  v3 = *(wil::details **)(a2 + 32);
  wil::details::MaybeGetExceptionString(v3, *(wchar_t **)(a2 + 112), *(wchar_t **)(a2 + 120));
  *(_DWORD *)(a2 + 112) = *((_DWORD *)v3 + 7);
  return 0LL;
}
