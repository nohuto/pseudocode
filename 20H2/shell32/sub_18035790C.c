/*
 * XREFs of sub_18035790C @ 0x18035790C
 * Callers:
 *     sub_1803595A9 @ 0x1803595A9 (sub_1803595A9.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18035790C(HWND *a1)
{
  HWND v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DestroyWindow(v1);
  return result;
}
