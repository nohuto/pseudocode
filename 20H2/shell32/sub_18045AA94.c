/*
 * XREFs of sub_18045AA94 @ 0x18045AA94
 * Callers:
 *     sub_18045AAF0 @ 0x18045AAF0 (sub_18045AAF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18045AA94(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  const WCHAR *v4; // rcx

  v2 = a2[3] - *a1;
  if ( !v2 )
    v2 = a2[4] - a1[1];
  v3 = 0;
  if ( !v2 )
  {
    v4 = (const WCHAR *)a2[5];
    if ( v4 )
      return a2[5] == (_QWORD)PathFindFileNameW(v4);
  }
  return v3;
}
