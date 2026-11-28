/*
 * XREFs of SHELL32_875 @ 0x180101E60
 * Callers:
 *     sub_1801017BC @ 0x1801017BC (sub_1801017BC.c)
 *     sub_180101840 @ 0x180101840 (sub_180101840.c)
 *     SHELL32_LegacyEnumSpecialTasksByType @ 0x1802A9FC0 (SHELL32_LegacyEnumSpecialTasksByType.c)
 *     sub_180344F78 @ 0x180344F78 (sub_180344F78.c)
 *     sub_18045194C @ 0x18045194C (sub_18045194C.c)
 * Callees:
 *     SHELL32_874 @ 0x180101EE0 (SHELL32_874.c)
 */

__int64 __fastcall SHELL32_875(int a1, _QWORD *a2)
{
  unsigned int v2; // eax
  _DWORD *v3; // r8
  unsigned int v4; // r9d

  v2 = 0;
  *a2 = 0LL;
  v3 = &unk_1805B1010;
  v4 = -2147024809;
  while ( *v3 != a1 )
  {
    ++v2;
    v3 += 6;
    if ( v2 >= 8 )
      return v4;
  }
  return (unsigned int)SHELL32_874(
                         *((_QWORD *)&unk_1805B1010 + 3 * (int)v2 + 1),
                         *((unsigned int *)&unk_1805B1010 + 6 * (int)v2 + 4),
                         a2,
                         2147942487LL);
}
