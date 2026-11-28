/*
 * XREFs of sub_18029CD28 @ 0x18029CD28
 * Callers:
 *     unknown_libname_239 @ 0x1802A3D60 (unknown_libname_239.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18029CD28(HSTRING *a1)
{
  HSTRING v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
    return WindowsDeleteString(v1);
  return result;
}
