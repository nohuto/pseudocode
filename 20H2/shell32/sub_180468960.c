/*
 * XREFs of sub_180468960 @ 0x180468960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180468960(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  int v14; // ecx
  int v15; // edx
  int v16; // r11d
  int v17; // ebx
  int v18; // r8d
  unsigned int v19; // r9d
  unsigned int v20; // eax
  int v21; // edx
  bool v22; // al
  int v24; // [rsp+38h] [rbp+10h]
  int v25; // [rsp+50h] [rbp+28h]
  int v26; // [rsp+58h] [rbp+30h]
  int v27; // [rsp+60h] [rbp+38h]

  *a4 = 0;
  *a5 = 0;
  *a6 = 0;
  v14 = 0;
  *a7 = 0;
  v15 = 0;
  v25 = 0;
  v16 = 0;
  v26 = 0;
  v17 = 0;
  if ( a2 && a3 <= *(_DWORD *)(a1 + 64) )
  {
    if ( *(_BYTE *)(a1 + 44) )
    {
      v18 = 0;
      v19 = 0;
      if ( a3 )
      {
        while ( v18 >= 0 )
        {
          v20 = *(_DWORD *)(a2 + 8LL * v19);
          if ( v20 >= *(_DWORD *)(a1 + 64) )
          {
            v18 = -2147024809;
          }
          else
          {
            v21 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 4LL * v20);
            v24 = ((v21 - 9) & 0xFFFFFFFD) == 0;
            v22 = ((v21 - 9) & 0xFFFFFFFD) == 0;
            v27 = (unsigned int)(v21 - 10) <= 1;
            v15 = v27 + v26;
            v14 = v24 + v25;
            v25 += v24;
            v26 += v27;
            if ( *(_DWORD *)(a2 + 8LL * v19 + 4) )
            {
              v16 += v22;
              v17 += v27;
            }
          }
          if ( ++v19 >= a3 )
          {
            if ( v18 < 0 )
              return (unsigned int)v18;
            goto LABEL_12;
          }
        }
      }
      else
      {
LABEL_12:
        *a4 = v14;
        *a5 = v15;
        *a6 = v16;
        *a7 = v17;
      }
    }
    else
    {
      return (unsigned int)-2147483634;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v18;
}
