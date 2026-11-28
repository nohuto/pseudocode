/*
 * XREFs of SHELL32_CanDisplayWin8CopyDialog @ 0x1802A9D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180452A58 @ 0x180452A58 (sub_180452A58.c)
 */

__int64 SHELL32_CanDisplayWin8CopyDialog()
{
  int v0; // eax
  unsigned int v1; // ecx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = sub_180452A58(&v3);
  v1 = 0;
  if ( v0 >= 0 )
    return v3 != 0;
  return v1;
}
