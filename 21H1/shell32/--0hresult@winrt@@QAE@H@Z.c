/*
 * XREFs of ??0hresult@winrt@@QAE@H@Z @ 0x6998174E
 * Callers:
 *     ?throw_last_error@winrt@@YGXXZ @ 0x699850C5 (-throw_last_error@winrt@@YGXXZ.c)
 * Callees:
 *     <none>
 */

winrt::hresult *__thiscall winrt::hresult::hresult(winrt::hresult *this, int a2)
{
  *(_DWORD *)this = a2;
  return this;
}
