/*
 * XREFs of sub_18000A810 @ 0x18000A810
 * Callers:
 *     sub_1800098A4 @ 0x1800098A4 (sub_1800098A4.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_18000A810(__int64 a1, LPVOID *a2)
{
  HLOCAL result; // rax

  if ( a2 )
  {
    CoTaskMemFree(a2[2]);
    DeleteObject(a2[3]);
    return LocalFree(a2);
  }
  return result;
}
