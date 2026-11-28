/*
 * XREFs of sub_1803F1004 @ 0x1803F1004
 * Callers:
 *     sub_180093EF0 @ 0x180093EF0 (sub_180093EF0.c)
 *     sub_1803F1760 @ 0x1803F1760 (sub_1803F1760.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180286C90 @ 0x180286C90 (sub_180286C90.c)
 *     sub_1803F0EDC @ 0x1803F0EDC (sub_1803F0EDC.c)
 */

__int64 sub_1803F1004()
{
  int v0; // eax
  __int64 v1; // r8
  __int64 v2; // rbx
  unsigned int v3; // edi
  WCHAR **v5; // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v0 = sub_1803F0EDC();
  v2 = 0LL;
  v3 = v0;
  if ( v0 >= 0 )
  {
    v5 = off_1805D82E0;
    do
    {
      sub_180286C90(*v5, 0LL, v1, ASSOC_FILTER_NONE);
      ++v2;
      ++v5;
    }
    while ( v2 != (&unk_1805D85E8 >= (_UNKNOWN *)off_1805D82E0 ? 0x61 : 0) );
    return 0LL;
  }
  else
  {
    sub_18006CA9C(
      (int)retaddr,
      432,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v0);
    return v3;
  }
}
