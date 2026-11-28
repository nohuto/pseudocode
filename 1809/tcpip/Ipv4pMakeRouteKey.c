/*
 * XREFs of Ipv4pMakeRouteKey @ 0x1C008D530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_WORD *__fastcall Ipv4pMakeRouteKey(char *a1, unsigned __int8 a2, char *a3, unsigned __int8 a4, _BYTE *a5, _WORD *a6)
{
  __int64 v7; // rax
  char v9; // cl
  char v10; // cl
  char v11; // cl
  char v12; // cl
  _WORD *result; // rax
  __int64 v14; // rax
  char v15; // dl
  char v16; // dl
  char v17; // dl
  char v18; // dl

  v7 = a2 >> 3;
  if ( (_DWORD)v7 )
    v9 = *a1;
  else
    v9 = 0;
  *a5 = v9;
  if ( (unsigned int)v7 <= 1 )
    v10 = 0;
  else
    v10 = a1[1];
  a5[1] = v10;
  if ( (unsigned int)v7 <= 2 )
    v11 = 0;
  else
    v11 = a1[2];
  a5[2] = v11;
  if ( (unsigned int)v7 <= 3 )
    v12 = 0;
  else
    v12 = a1[3];
  a5[3] = v12;
  if ( (a2 & 7) != 0 )
    a5[v7] = a1[v7] & (-1 << (8 - (a2 & 7)));
  if ( a3 )
  {
    v14 = a4 >> 3;
    if ( (_DWORD)v14 )
      v15 = *a3;
    else
      v15 = 0;
    a5[4] = v15;
    if ( (unsigned int)v14 > 1 )
      v16 = a3[1];
    else
      v16 = 0;
    a5[5] = v16;
    if ( (unsigned int)v14 > 2 )
      v17 = a3[2];
    else
      v17 = 0;
    a5[6] = v17;
    if ( (unsigned int)v14 > 3 )
      v18 = a3[3];
    else
      v18 = 0;
    a5[7] = v18;
    if ( (a4 & 7) != 0 )
      a5[v14 + 4] = a3[v14] & (-1 << (8 - (a4 & 7)));
  }
  else
  {
    *((_DWORD *)a5 + 1) = 0;
  }
  result = a6;
  *a6 = a4 + a2;
  return result;
}
