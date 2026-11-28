/*
 * XREFs of sub_1802793EC @ 0x1802793EC
 * Callers:
 *     sub_1802799BC @ 0x1802799BC (sub_1802799BC.c)
 *     sub_180279B40 @ 0x180279B40 (sub_180279B40.c)
 *     sub_18027B3B0 @ 0x18027B3B0 (sub_18027B3B0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_1802793EC(LPVOID *ppv)
{
  HRESULT Instance; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( *ppv )
    return 0LL;
  Instance = CoCreateInstance(&stru_180601FC0, 0LL, 1u, &stru_1805FEBA8, ppv);
  v2 = Instance;
  if ( Instance >= 0 )
    return 0LL;
  sub_18006CA9C(
    (int)retaddr,
    410,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    Instance);
  return v2;
}
