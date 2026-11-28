/*
 * XREFs of sub_1804441C0 @ 0x1804441C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180445B9C @ 0x180445B9C (sub_180445B9C.c)
 */

__int64 sub_1804441C0()
{
  int v0; // eax
  unsigned int v1; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v0 = sub_180445B9C();
  v1 = v0;
  if ( v0 >= 0 )
    return 0LL;
  sub_18006CA9C(
    (int)retaddr,
    1001,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
    v0);
  return v1;
}
