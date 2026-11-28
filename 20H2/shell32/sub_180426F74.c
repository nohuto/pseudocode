/*
 * XREFs of sub_180426F74 @ 0x180426F74
 * Callers:
 *     sub_180426B40 @ 0x180426B40 (sub_180426B40.c)
 *     sub_180426DCC @ 0x180426DCC (sub_180426DCC.c)
 *     sub_180426EA0 @ 0x180426EA0 (sub_180426EA0.c)
 * Callees:
 *     sub_1800A511C @ 0x1800A511C (sub_1800A511C.c)
 */

__int64 __fastcall sub_180426F74(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  unsigned int v7; // r9d
  int v8; // eax

  v5 = sub_1800A511C((__int64)a3, 8uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(v6 + 24 * v5);
    if ( v8 != 2 )
      break;
    if ( v7 == -1 )
    {
      v7 = v5;
      goto LABEL_8;
    }
LABEL_6:
    if ( v8 == 1 && *(_QWORD *)(v6 + 24 * v5 + 8) == *a3 )
      return v6 + 24 * v5;
LABEL_8:
    v5 = ((int)v5 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 24 * v5;
}
