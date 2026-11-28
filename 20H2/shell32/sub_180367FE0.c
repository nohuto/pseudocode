/*
 * XREFs of sub_180367FE0 @ 0x180367FE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180559A68 @ 0x180559A68 (sub_180559A68.c)
 */

__int64 __fastcall sub_180367FE0(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  char v7; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  v4 = 0x4834C9F2D27524A8LL - *a2;
  if ( *a2 == 0x4834C9F2D27524A8LL )
    v4 = 0x374FFD8988DF06A1LL - a2[1];
  if ( v4 )
  {
    v5 = 0x4D1745C8893C63D1LL - *a2;
    if ( *a2 == 0x4D1745C8893C63D1LL )
      v5 = 0x65E31BE73B2219BELL - a2[1];
    if ( !v5 && (int)sub_180559A68(&v7) >= 0 )
      *a3 = 131074;
  }
  else
  {
    *a3 = 1;
  }
  return 0LL;
}
