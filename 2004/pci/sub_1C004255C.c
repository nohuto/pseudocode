/*
 * XREFs of sub_1C004255C @ 0x1C004255C
 * Callers:
 *     sub_1C0040DE0 @ 0x1C0040DE0 (sub_1C0040DE0.c)
 * Callees:
 *     sub_1C00078A0 @ 0x1C00078A0 (sub_1C00078A0.c)
 *     sub_1C000AF60 @ 0x1C000AF60 (sub_1C000AF60.c)
 *     sub_1C000F040 @ 0x1C000F040 (sub_1C000F040.c)
 *     sub_1C0042A34 @ 0x1C0042A34 (sub_1C0042A34.c)
 */

__int64 __fastcall sub_1C004255C(__int64 a1, ULONG_PTR a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // edx
  char v6; // di
  char v7; // al
  char *v9; // rdx
  char *v10; // r8
  unsigned int v11; // ecx
  unsigned __int8 v12; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int8 v13; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 36);
  v4 = *(_DWORD *)(a2 + 32);
  v12 = 0;
  v13 = 0;
  sub_1C00078A0(*(_QWORD *)(a2 + 24), v4, v2, &v12, 0xBu, 1);
  sub_1C00078A0(*(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 36), &v13, 0xAu, 1);
  if ( v12 == 6 && !v13 )
    return 3221225488LL;
  if ( dword_1C0034738 )
  {
    v9 = (char *)Address;
    if ( Address )
    {
      if ( *(_BYTE *)(a1 + 113) )
      {
        v10 = (char *)Address + 12 * (unsigned int)dword_1C0034738;
        if ( *(_BYTE *)(a2 + 40) )
        {
          if ( Address < v10 )
          {
            while ( 1 )
            {
              v11 = *((_DWORD *)v9 + 1);
              if ( (unsigned __int16)(v11 >> 8) == *(unsigned __int16 *)(a1 + 60)
                && (unsigned __int8)v11 >= (unsigned int)*(unsigned __int8 *)(a1 + 63)
                && (unsigned __int8)v11 <= (unsigned int)*(unsigned __int8 *)(a1 + 64) )
              {
                break;
              }
              v9 += 12;
              if ( v9 >= v10 )
                goto LABEL_3;
            }
LABEL_22:
            v6 = 1;
            goto LABEL_4;
          }
        }
        else if ( Address < v10 )
        {
          while ( *((_DWORD *)v9 + 1) != *(_DWORD *)(a2 + 32) || *((_DWORD *)v9 + 2) != *(_DWORD *)(a2 + 36) )
          {
            v9 += 12;
            if ( v9 >= v10 )
              goto LABEL_3;
          }
          goto LABEL_22;
        }
      }
    }
  }
LABEL_3:
  v6 = 0;
LABEL_4:
  if ( *(_BYTE *)(a2 + 40) == 1 )
    v7 = *(_BYTE *)(a1 + 121);
  else
    v7 = sub_1C0042A34(*(_QWORD *)(a2 + 24), *(unsigned int *)(a2 + 32), *(unsigned int *)(a2 + 36));
  *(_BYTE *)(a2 + 41) = v6;
  *(_BYTE *)(a2 + 42) = v7;
  if ( v6 || v7 )
    return sub_1C000F040(a2);
  else
    return sub_1C000AF60(0LL, a2);
}
