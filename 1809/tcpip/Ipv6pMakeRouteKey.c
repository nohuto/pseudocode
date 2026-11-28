/*
 * XREFs of Ipv6pMakeRouteKey @ 0x1C008CE30
 * Callers:
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01A57F4 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall Ipv6pMakeRouteKey(char *a1, unsigned __int8 a2, char *a3, unsigned __int8 a4, _BYTE *a5, _WORD *a6)
{
  __int64 v6; // rax
  char v8; // cl
  char v9; // cl
  char v10; // cl
  char v11; // cl
  char v12; // cl
  char v13; // cl
  char v14; // cl
  char v15; // cl
  char v16; // cl
  char v17; // cl
  char v18; // cl
  char v19; // cl
  char v20; // cl
  char v21; // cl
  char v22; // cl
  char v23; // cl
  __int64 v24; // rax
  char v25; // cl
  char v26; // cl
  char v27; // cl
  char v28; // cl
  char v29; // cl
  char v30; // cl
  char v31; // cl
  char v32; // cl
  char v33; // cl
  char v34; // cl
  char v35; // cl
  char v36; // cl
  char v37; // cl
  char v38; // cl
  char v39; // cl
  char v40; // cl
  _WORD *result; // rax

  v6 = a2 >> 3;
  if ( (_DWORD)v6 )
    v8 = *a1;
  else
    v8 = 0;
  *a5 = v8;
  if ( (unsigned int)v6 <= 1 )
    v9 = 0;
  else
    v9 = a1[1];
  a5[1] = v9;
  if ( (unsigned int)v6 <= 2 )
    v10 = 0;
  else
    v10 = a1[2];
  a5[2] = v10;
  if ( (unsigned int)v6 <= 3 )
    v11 = 0;
  else
    v11 = a1[3];
  a5[3] = v11;
  if ( (unsigned int)v6 <= 4 )
    v12 = 0;
  else
    v12 = a1[4];
  a5[4] = v12;
  if ( (unsigned int)v6 <= 5 )
    v13 = 0;
  else
    v13 = a1[5];
  a5[5] = v13;
  if ( (unsigned int)v6 <= 6 )
    v14 = 0;
  else
    v14 = a1[6];
  a5[6] = v14;
  if ( (unsigned int)v6 <= 7 )
    v15 = 0;
  else
    v15 = a1[7];
  a5[7] = v15;
  if ( (unsigned int)v6 <= 8 )
    v16 = 0;
  else
    v16 = a1[8];
  a5[8] = v16;
  if ( (unsigned int)v6 <= 9 )
    v17 = 0;
  else
    v17 = a1[9];
  a5[9] = v17;
  if ( (unsigned int)v6 <= 0xA )
    v18 = 0;
  else
    v18 = a1[10];
  a5[10] = v18;
  if ( (unsigned int)v6 <= 0xB )
    v19 = 0;
  else
    v19 = a1[11];
  a5[11] = v19;
  if ( (unsigned int)v6 <= 0xC )
    v20 = 0;
  else
    v20 = a1[12];
  a5[12] = v20;
  if ( (unsigned int)v6 <= 0xD )
    v21 = 0;
  else
    v21 = a1[13];
  a5[13] = v21;
  if ( (unsigned int)v6 <= 0xE )
    v22 = 0;
  else
    v22 = a1[14];
  a5[14] = v22;
  if ( (unsigned int)v6 <= 0xF )
    v23 = 0;
  else
    v23 = a1[15];
  a5[15] = v23;
  if ( (a2 & 7) != 0 )
    a5[v6] = a1[v6] & (-1 << (8 - (a2 & 7)));
  if ( a3 )
  {
    v24 = a4 >> 3;
    if ( (_DWORD)v24 )
      v25 = *a3;
    else
      v25 = 0;
    a5[16] = v25;
    if ( (unsigned int)v24 > 1 )
      v26 = a3[1];
    else
      v26 = 0;
    a5[17] = v26;
    if ( (unsigned int)v24 > 2 )
      v27 = a3[2];
    else
      v27 = 0;
    a5[18] = v27;
    if ( (unsigned int)v24 > 3 )
      v28 = a3[3];
    else
      v28 = 0;
    a5[19] = v28;
    if ( (unsigned int)v24 > 4 )
      v29 = a3[4];
    else
      v29 = 0;
    a5[20] = v29;
    if ( (unsigned int)v24 > 5 )
      v30 = a3[5];
    else
      v30 = 0;
    a5[21] = v30;
    if ( (unsigned int)v24 > 6 )
      v31 = a3[6];
    else
      v31 = 0;
    a5[22] = v31;
    if ( (unsigned int)v24 > 7 )
      v32 = a3[7];
    else
      v32 = 0;
    a5[23] = v32;
    if ( (unsigned int)v24 > 8 )
      v33 = a3[8];
    else
      v33 = 0;
    a5[24] = v33;
    if ( (unsigned int)v24 > 9 )
      v34 = a3[9];
    else
      v34 = 0;
    a5[25] = v34;
    if ( (unsigned int)v24 > 0xA )
      v35 = a3[10];
    else
      v35 = 0;
    a5[26] = v35;
    if ( (unsigned int)v24 > 0xB )
      v36 = a3[11];
    else
      v36 = 0;
    a5[27] = v36;
    if ( (unsigned int)v24 > 0xC )
      v37 = a3[12];
    else
      v37 = 0;
    a5[28] = v37;
    if ( (unsigned int)v24 > 0xD )
      v38 = a3[13];
    else
      v38 = 0;
    a5[29] = v38;
    if ( (unsigned int)v24 > 0xE )
      v39 = a3[14];
    else
      v39 = 0;
    a5[30] = v39;
    if ( (unsigned int)v24 > 0xF )
      v40 = a3[15];
    else
      v40 = 0;
    a5[31] = v40;
    if ( (a4 & 7) != 0 )
      a5[v24 + 16] = a3[v24] & (-1 << (8 - (a4 & 7)));
  }
  else
  {
    *((_QWORD *)a5 + 2) = 0LL;
    *((_QWORD *)a5 + 3) = 0LL;
  }
  result = a6;
  *a6 = a4 + a2;
  return result;
}
