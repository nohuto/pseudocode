/*
 * XREFs of sub_180321000 @ 0x180321000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180321000(__int64 a1, _QWORD *a2, int *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // eax

  *a3 = 0;
  v3 = 0x4D1745C8893C63D1LL - *a2;
  if ( *a2 == 0x4D1745C8893C63D1LL )
    v3 = 0x65E31BE73B2219BELL - a2[1];
  if ( v3 )
  {
    v4 = 0x4F274F0765BCDE4FLL - *a2;
    if ( *a2 == 0x4F274F0765BCDE4FLL )
      v4 = 0xDD7DDFA4FC1AA783uLL - a2[1];
    if ( v4 )
    {
      v5 = 0x4834C9F2D27524A8LL - *a2;
      if ( *a2 == 0x4834C9F2D27524A8LL )
        v5 = 0x374FFD8988DF06A1LL - a2[1];
      v6 = *a3;
      if ( !v5 )
        v6 = 1;
      *a3 = v6;
    }
    else
    {
      *a3 = 131074;
    }
  }
  else
  {
    *a3 = 2;
  }
  return 0LL;
}
