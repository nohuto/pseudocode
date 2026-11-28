/*
 * XREFs of _wil::details::ResultFromCaughtExceptionInternal_::_1_::catch$3 @ 0x1802B76C0
 * Callers:
 *     <none>
 * Callees:
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEA_W_K@Z @ 0x180169100 (-MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEA_W_K@Z.c)
 */

__int64 __fastcall wil::details::ResultFromCaughtExceptionInternal_::_1_::catch_3(__int64 a1, __int64 a2)
{
  wil::details *v3; // rbx

  **(_BYTE **)(a2 + 128) = 1;
  v3 = *(wil::details **)(a2 + 48);
  wil::details::MaybeGetExceptionString(v3, *(wchar_t **)(a2 + 112), *(wchar_t **)(a2 + 120));
  *(_DWORD *)(a2 + 112) = *((_DWORD *)v3 + 7);
  return 0LL;
}
