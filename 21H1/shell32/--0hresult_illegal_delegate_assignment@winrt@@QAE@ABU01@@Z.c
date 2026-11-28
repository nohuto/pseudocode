/*
 * XREFs of ??0hresult_illegal_delegate_assignment@winrt@@QAE@ABU01@@Z @ 0x69981760
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_error@winrt@@QAE@ABU01@@Z @ 0x699817F0 (--0hresult_error@winrt@@QAE@ABU01@@Z.c)
 */

winrt::hresult_illegal_delegate_assignment *__thiscall winrt::hresult_illegal_delegate_assignment::hresult_illegal_delegate_assignment(
        winrt::hresult_illegal_delegate_assignment *this,
        const struct winrt::hresult_illegal_delegate_assignment *a2)
{
  winrt::hresult_error::hresult_error(this, a2);
  return this;
}
