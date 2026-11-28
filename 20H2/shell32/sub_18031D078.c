/*
 * XREFs of sub_18031D078 @ 0x18031D078
 * Callers:
 *     unknown_libname_830 @ 0x1804C88D4 (unknown_libname_830.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18031D078(HMENU *a1)
{
  HMENU v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DestroyMenu(v1);
  return (int)v1;
}
