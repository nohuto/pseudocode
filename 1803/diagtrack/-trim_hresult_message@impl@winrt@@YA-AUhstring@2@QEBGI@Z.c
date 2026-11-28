/*
 * XREFs of ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z @ 0x180032CF8
 * Callers:
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x180032A18 (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall winrt::impl::trim_hresult_message(HSTRING *a1, const WCHAR *a2, UINT32 a3)
{
  UINT32 v3; // ebx
  const WCHAR *i; // rdi

  v3 = a3;
  for ( i = &a2[a3 - 1]; v3; --v3 )
  {
    if ( !(unsigned int)_o_iswspace(*(unsigned __int16 *)i) )
      break;
    --i;
  }
  *a1 = 0LL;
  WindowsCreateString(a2, v3, a1);
  return a1;
}
