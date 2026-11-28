/*
 * XREFs of _dynamic_initializer_for__gCoCreateInstancePtr__ @ 0x180001810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT (__stdcall *dynamic_initializer_for__gCoCreateInstancePtr__())(const IID *const rclsid, LPUNKNOWN pUnkOuter, DWORD dwClsContext, const IID *const riid, LPVOID *ppv)
{
  HRESULT (__stdcall *result)(const IID *const, LPUNKNOWN, DWORD, const IID *const, LPVOID *); // rax

  result = CoCreateInstance;
  gCoCreateInstancePtr = (int (*)(const struct _GUID *, struct IUnknown *, unsigned int, const struct _GUID *, void **))CoCreateInstance;
  return result;
}
