/*
 * XREFs of sub_18032D4A0 @ 0x18032D4A0
 * Callers:
 *     sub_18032BB10 @ 0x18032BB10 (sub_18032BB10.c)
 *     sub_18032C460 @ 0x18032C460 (sub_18032C460.c)
 *     sub_18032CBB0 @ 0x18032CBB0 (sub_18032CBB0.c)
 *     sub_18032D444 @ 0x18032D444 (sub_18032D444.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 */

__int64 __fastcall sub_18032D4A0(__int64 a1, int a2)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rdx
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 16) + 8LL * a2));
  v4 = *(_QWORD *)(a1 + 24);
  if ( v3 < v4 )
  {
    if ( v3 != v4 - 1 )
    {
      memmove(
        (void *)(*(_QWORD *)(a1 + 16) + 8 * v3),
        (const void *)(*(_QWORD *)(a1 + 16) + 8 * v3 + 8),
        8 * (v4 - v3) - 8);
      v4 = *(_QWORD *)(a1 + 24);
    }
    *(_QWORD *)(a1 + 24) = v4 - 1;
    return 0;
  }
  else
  {
    v5 = -2147316575;
    sub_18006CA9C(
      (int)retaddr,
      79,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      -2147316575);
  }
  return v5;
}
