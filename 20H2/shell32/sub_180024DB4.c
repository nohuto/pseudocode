/*
 * XREFs of sub_180024DB4 @ 0x180024DB4
 * Callers:
 *     UsersLibrariesFolderUI_CreateInstance @ 0x180020D30 (UsersLibrariesFolderUI_CreateInstance.c)
 *     sub_180020E04 @ 0x180020E04 (sub_180020E04.c)
 * Callees:
 *     sub_180024DE0 @ 0x180024DE0 (sub_180024DE0.c)
 */

__int64 __fastcall sub_180024DB4(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180024DE0(v1);
  }
  return result;
}
