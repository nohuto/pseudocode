/*
 * XREFs of sub_180025448 @ 0x180025448
 * Callers:
 *     sub_18000D5A8 @ 0x18000D5A8 (sub_18000D5A8.c)
 *     sub_18057CA8C @ 0x18057CA8C (sub_18057CA8C.c)
 *     sub_18057D02C @ 0x18057D02C (sub_18057D02C.c)
 * Callees:
 *     sub_1800A511C @ 0x1800A511C (sub_1800A511C.c)
 */

__int64 __fastcall sub_180025448(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v5; // edx
  __int64 v6; // r11
  int v7; // r9d
  _DWORD *v8; // rcx

  v5 = (unsigned int)sub_1800A511C(a3, 4LL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = (_DWORD *)(v6 + 16LL * v5);
    if ( *v8 != 2 )
      break;
    if ( v7 == -1 )
    {
      v7 = v5;
      goto LABEL_11;
    }
LABEL_9:
    if ( *v8 == 1 && v8[1] == *a3 )
      return v6 + 16LL * v5;
LABEL_11:
    v5 = (v5 + 1) % a2;
  }
  if ( *v8 )
    goto LABEL_9;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 16LL * v5;
}
