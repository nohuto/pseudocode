/*
 * XREFs of ?find_last_path_segment@wil@@YAPEBGPEBG@Z @ 0x18009B3C4
 * Callers:
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365FB8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall wil::find_last_path_segment(const wchar_t *path)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  int StringOrdinal; // eax

  v1 = -1LL;
  do
    ++v1;
  while ( path[v1] );
  v3 = v1;
  if ( v1 && path[v3 - 1] == 92 )
    LODWORD(v1) = v1 - 1;
  StringOrdinal = FindStringOrdinal(0x800000u, path, v1, L"\\", 1, 1);
  if ( StringOrdinal == -1 )
    return &path[v3];
  else
    return &path[StringOrdinal + 1];
}
