/*
 * XREFs of ?GetRuntimeClassName@?$EventInvocationContext@$00@details@wil@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802CB8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::details::EventInvocationContext<1>::GetRuntimeClassName(
        wil::details::EventInvocationContext<1> *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Wil.EventInvocationContext", 0x2Bu, runtimeName);
}
