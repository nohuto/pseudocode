/*
 * XREFs of sub_1803E7BE8 @ 0x1803E7BE8
 * Callers:
 *     sub_180094534 @ 0x180094534 (sub_180094534.c)
 *     sub_1803E8050 @ 0x1803E8050 (sub_1803E8050.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1803E7C3C @ 0x1803E7C3C (sub_1803E7C3C.c)
 */

__int64 __fastcall sub_1803E7BE8(char a1, _QWORD *a2)
{
  const wchar_t *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v3 = L"insample";
  if ( !a1 )
    v3 = L"notinsample";
  v4 = sub_1803E7C3C(v3);
  v5 = v4;
  if ( v4 < 0 )
    sub_18006CA9C(
      (int)retaddr,
      32,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
      v4);
  return v5;
}
