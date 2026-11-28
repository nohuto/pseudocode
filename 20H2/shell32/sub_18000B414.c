/*
 * XREFs of sub_18000B414 @ 0x18000B414
 * Callers:
 *     sub_18000B04C @ 0x18000B04C (sub_18000B04C.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_18000B414(LPVOID *a1)
{
  HLOCAL result; // rax

  if ( a1 )
  {
    CoTaskMemFree(a1[2]);
    DeleteObject(a1[3]);
    return LocalFree(a1);
  }
  return result;
}
