/*
 * XREFs of NtfsCheckRestartTable @ 0x1C01D2738
 * Callers:
 *     ReadRestartTable @ 0x1C0216B5C (ReadRestartTable.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckRestartTable(__int16 *a1, unsigned int a2, _DWORD *a3)
{
  unsigned __int16 v3; // di
  unsigned __int64 v5; // rcx
  unsigned int v6; // r9d
  unsigned int v7; // r11d
  unsigned int v8; // eax
  __int16 v9; // bp
  unsigned int v10; // ecx
  unsigned int v11; // ebx
  __int64 v12; // rcx
  unsigned int *v13; // rcx

  v3 = *a1;
  if ( !*a1
    || v3 > a2
    || (unsigned __int64)v3 + 24 > a2
    || (v5 = (unsigned __int16)a1[1], ((unsigned __int64)a2 - 24) / v3 < v5)
    || (unsigned __int16)a1[2] > (unsigned __int16)v5 )
  {
    *a3 = 60;
    return 0;
  }
  v6 = *((_DWORD *)a1 + 4);
  v7 = v5;
  v8 = v3 * (_DWORD)v5 + 24;
  v9 = a1[3] & 1;
  if ( v9 )
  {
    if ( v6 > (unsigned int)v5 || *((_DWORD *)a1 + 5) > (unsigned int)v5 )
    {
      *a3 = 61;
      return 0;
    }
  }
  else if ( v6 > v8 || (v10 = *((_DWORD *)a1 + 5), v10 > v8) || v6 - 1 <= 0x16 || v10 - 1 <= 0x16 )
  {
    *a3 = 62;
    return 0;
  }
  v11 = 0;
  if ( !v7 )
    goto LABEL_29;
  do
  {
    v12 = *(unsigned int *)((char *)a1 + v11 * v3 + 24);
    if ( (unsigned int)(v12 - 1) <= 0xFFFFFFFD )
    {
      if ( v9 )
      {
        if ( (unsigned int)v12 > v7 )
        {
          *a3 = 63;
          return 0;
        }
      }
      else if ( (unsigned int)v12 < 0x18 || (v12 - 24) % (unsigned __int64)v3 )
      {
        *a3 = 64;
        return 0;
      }
    }
    ++v11;
  }
  while ( v11 < v7 );
  while ( 1 )
  {
LABEL_29:
    if ( !v6 )
      return 1;
    if ( v6 == -1 )
      break;
    if ( v9 )
      v13 = (unsigned int *)((char *)a1 + v3 * (v6 - 1) + 24);
    else
      v13 = (unsigned int *)((char *)a1 + v6);
    v6 = *v13;
  }
  *a3 = 65;
  return 0;
}
