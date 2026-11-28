/*
 * XREFs of sub_18032D444 @ 0x18032D444
 * Callers:
 *     sub_18032B71C @ 0x18032B71C (sub_18032B71C.c)
 *     sub_18032C880 @ 0x18032C880 (sub_18032C880.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18032D4A0 @ 0x18032D4A0 (sub_18032D4A0.c)
 */

__int64 __fastcall sub_18032D444(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 24) )
    return 0LL;
  while ( 1 )
  {
    v2 = sub_18032D4A0(a1, 0LL);
    v3 = v2;
    if ( v2 < 0 )
      break;
    if ( !*(_QWORD *)(a1 + 24) )
      return 0LL;
  }
  sub_18006CA9C(
    (int)retaddr,
    86,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
    v2);
  return v3;
}
