/*
 * XREFs of IsInDirList @ 0x1801B812C
 * Callers:
 *     AddToDirList @ 0x1801B8018 (AddToDirList.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1804A3AB4 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsInDirList(__int64 a1, _WORD *a2)
{
  const WCHAR *v3; // rbx
  _WORD *v4; // rcx
  WCHAR v5; // ax

  if ( !*(_DWORD *)(a1 + 16) )
  {
    v3 = *(const WCHAR **)a1;
    if ( !*(_QWORD *)a1 )
      return 0LL;
    while ( 2 )
    {
      v5 = *v3;
      if ( !*v3 )
        return 0LL;
      v4 = a2;
      do
      {
        if ( v5 != *v4 )
          goto LABEL_9;
        v5 = *(_WORD *)((char *)++v4 + (char *)v3 - (char *)a2);
      }
      while ( v5 );
      if ( *v4 != 92 && *v4 )
      {
LABEL_9:
        v3 += lstrlenW(v3) + 1;
        continue;
      }
      break;
    }
  }
  return 1LL;
}
