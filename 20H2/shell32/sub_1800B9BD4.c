/*
 * XREFs of sub_1800B9BD4 @ 0x1800B9BD4
 * Callers:
 *     sub_18003B000 @ 0x18003B000 (sub_18003B000.c)
 *     sub_180285B40 @ 0x180285B40 (sub_180285B40.c)
 *     sub_180285CBD @ 0x180285CBD (sub_180285CBD.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_1800B9BD4(__int64 a1)
{
  HKEY v2; // rcx

  v2 = *(HKEY *)(a1 + 8);
  if ( v2 )
    RegCloseKey(v2);
  LocalFree(*(HLOCAL *)a1);
  return LocalFree(*(HLOCAL *)(a1 + 24));
}
