/*
 * XREFs of ?GetRuntimeClassName@VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D7E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Foundation::Collections::Internal::VectorChangedEventArgs::GetRuntimeClassName(
        Windows::Foundation::Collections::Internal::VectorChangedEventArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Foundation.Collections.IVectorChangedEventArgs", 0x36u, runtimeName);
}
