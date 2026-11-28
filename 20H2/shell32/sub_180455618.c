/*
 * XREFs of sub_180455618 @ 0x180455618
 * Callers:
 *     sub_180455FD4 @ 0x180455FD4 (sub_180455FD4.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

const WCHAR *__fastcall sub_180455618(PCWSTR psz2)
{
  const WCHAR *v2; // rdi
  __int64 v3; // rcx
  int *v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rax
  const WCHAR *v8; // rax
  __int64 v9; // rax

  v2 = 0LL;
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(psz2) + 248) )
  {
    v4 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 248);
    if ( v4 )
      v6 = *v4;
    else
      v6 = 0;
    while ( --v6 >= 0 )
    {
      v7 = Global_WindowsStorage_Untyped_MountPoint(v5);
      v8 = (const WCHAR *)sub_1800A7B40(*(int **)(v7 + 248), v6);
      v2 = v8;
      if ( v8 )
      {
        if ( !StrCmpIW(v8, psz2) )
        {
          v9 = Global_WindowsStorage_Untyped_MountPoint(v5);
          sub_1800A6310(*(_QWORD *)(v9 + 248), v6);
          return v2;
        }
        v2 = 0LL;
      }
    }
  }
  return v2;
}
