/*
 * XREFs of ?GetRuntimeClassName@CApplicationUsage@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18034C2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CApplicationUsage::GetRuntimeClassName(CApplicationUsage *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.ApplicationDefaults.ApplicationUsage", 0x35u, a2);
}
