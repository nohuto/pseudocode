/*
 * XREFs of sub_180583E34 @ 0x180583E34
 * Callers:
 *     sub_180041E60 @ 0x180041E60 (sub_180041E60.c)
 *     sub_180042670 @ 0x180042670 (sub_180042670.c)
 *     sub_18007F600 @ 0x18007F600 (sub_18007F600.c)
 *     sub_1800A85E0 @ 0x1800A85E0 (sub_1800A85E0.c)
 *     sub_1800A9AB0 @ 0x1800A9AB0 (sub_1800A9AB0.c)
 *     sub_1800B02A0 @ 0x1800B02A0 (sub_1800B02A0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 */

__int64 __fastcall sub_180583E34(__int64 a1, _WORD *a2, __int64 a3, _BYTE *a4)
{
  int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0;
  v4 = sub_18007B840(a2, a3, a1);
  if ( v4 == -2147024774 )
    v4 = 0;
  if ( v4 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 124, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h", v4);
  return (unsigned int)v4;
}
