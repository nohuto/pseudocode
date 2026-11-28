/*
 * XREFs of sub_1800F57D4 @ 0x1800F57D4
 * Callers:
 *     sub_1800F4F6C @ 0x1800F4F6C (sub_1800F4F6C.c)
 *     sub_1800F58C0 @ 0x1800F58C0 (sub_1800F58C0.c)
 *     sub_180278D60 @ 0x180278D60 (sub_180278D60.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800480D0 (SHChangeNotifyDeregister.c)
 */

BOOL __fastcall sub_1800F57D4(__int64 a1)
{
  ULONG v2; // ecx
  BOOL result; // eax

  v2 = *(_DWORD *)(a1 + 8);
  if ( v2 )
  {
    result = SHChangeNotifyDeregister(v2);
    *(_DWORD *)(a1 + 8) = 0;
  }
  return result;
}
