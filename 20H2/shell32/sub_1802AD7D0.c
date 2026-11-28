/*
 * XREFs of sub_1802AD7D0 @ 0x1802AD7D0
 * Callers:
 *     sub_1802AD888 @ 0x1802AD888 (sub_1802AD888.c)
 *     sub_1802AD9B0 @ 0x1802AD9B0 (sub_1802AD9B0.c)
 *     sub_180456D44 @ 0x180456D44 (sub_180456D44.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_1802AD7D0(LPVOID *ppv)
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
  sub_18006CA9C((int)retaddr, 148, (int)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h", Instance);
  return v2;
}
