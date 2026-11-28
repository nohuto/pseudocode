/*
 * XREFs of ?Windows@CShellDispatch@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18048B590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellDispatch::Windows(CShellDispatch *this, LPVOID *ppv)
{
  HRESULT result; // eax

  if ( !ppv )
    return -2147024809;
  *ppv = 0LL;
  result = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
    return CoCreateInstance(&CLSID_ShellWindows, 0LL, 5u, &GUID_00020400_0000_0000_c000_000000000046, ppv);
  return result;
}
