/*
 * XREFs of sub_180106700 @ 0x180106700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180106700(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  *a3 = 0;
  v3 = 0x42B825F7CB316B22LL - *a2;
  if ( *a2 == 0x42B825F7CB316B22LL )
    v3 = 0x2F3CA4230D54098ALL - a2[1];
  if ( !v3 )
    goto LABEL_8;
  v4 = 0x4F274F0765BCDE4FLL - *a2;
  if ( *a2 == 0x4F274F0765BCDE4FLL )
    v4 = 0xDD7DDFA4FC1AA783uLL - a2[1];
  if ( !v4 )
LABEL_8:
    *a3 = 131074;
  return 0LL;
}
