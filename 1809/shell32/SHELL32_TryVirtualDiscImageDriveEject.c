/*
 * XREFs of SHELL32_TryVirtualDiscImageDriveEject @ 0x180274770
 * Callers:
 *     <none>
 * Callees:
 *     ?TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z @ 0x180319BFC (-TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z.c)
 */

int __fastcall SHELL32_TryVirtualDiscImageDriveEject(void *a1, HWND a2, BOOL *a3)
{
  int result; // eax
  BOOL v5; // ecx
  bool v6; // [rsp+40h] [rbp+18h] BYREF

  result = TryVirtualDiscImageDriveEject(a1, a2, &v6);
  v5 = 0;
  if ( result >= 0 )
    v5 = v6;
  *a3 = v5;
  return result;
}
