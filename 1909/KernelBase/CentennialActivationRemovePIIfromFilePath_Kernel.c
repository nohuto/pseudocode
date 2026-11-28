/*
 * XREFs of CentennialActivationRemovePIIfromFilePath_Kernel @ 0x1800912A8
 * Callers:
 *     CreateProcessInternalW @ 0x180058660 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall CentennialActivationRemovePIIfromFilePath_Kernel(const wchar_t *a1)
{
  wchar_t *v3; // rax

  if ( !a1 )
    return 0LL;
  v3 = wcsstr(a1, L":\\Users\\");
  if ( v3 )
    return wcsstr(v3 + 8, L"\\");
  else
    return (wchar_t *)a1;
}
