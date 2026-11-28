/*
 * XREFs of ??0CRC64@@QAE@PBXI@Z @ 0x69CBDAEC
 * Callers:
 *     ?GetHomeGroupUserTileCRC@@YGJPBGPAPAG@Z @ 0x69CBDE2B (-GetHomeGroupUserTileCRC@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     <none>
 */

CRC64 *__thiscall CRC64::CRC64(CRC64 *this, char *a2, unsigned int a3)
{
  unsigned __int8 *v3; // eax
  unsigned int v4; // esi
  int v5; // ebx
  unsigned int v6; // edx
  CRC64 *v7; // edi
  unsigned int v8; // edi
  int v9; // ecx
  int v10; // ebx
  unsigned int v11; // edx
  int v12; // ebx
  int v13; // ecx
  int v14; // ebx
  unsigned int v15; // edx
  int v16; // ebx
  int v17; // ecx
  unsigned int v18; // ebx
  unsigned int v19; // edx
  int v20; // ecx
  int v21; // ecx
  CRC64 *result; // eax
  unsigned __int8 *v24; // [esp+18h] [ebp+8h]

  v3 = (unsigned __int8 *)a2;
  v4 = a3;
  v5 = -1;
  v6 = -1;
  v7 = this;
  if ( a3 > 4 )
  {
    v8 = ((a3 - 5) >> 2) + 1;
    do
    {
      v4 -= 4;
      v9 = (unsigned __int8)v5 ^ *v3;
      v10 = __PAIR64__(v6, v5) >> 8;
      v11 = dword_698794E4[2 * v9] ^ (v6 >> 8);
      v12 = (int)(&CRC64_LOOKUP_TABLE)[2 * v9] ^ v10;
      v24 = (unsigned __int8 *)(a2 + 1);
      v13 = (unsigned __int8)v12 ^ *v24;
      v14 = __PAIR64__(v11, v12) >> 8;
      v15 = dword_698794E4[2 * v13] ^ (v11 >> 8);
      v16 = (int)(&CRC64_LOOKUP_TABLE)[2 * v13] ^ v14;
      v17 = (unsigned __int8)v16 ^ *++v24;
      v18 = (unsigned __int64)(&CRC64_LOOKUP_TABLE)[2 * v17] ^ (__PAIR64__(v15, v16) >> 8);
      v19 = dword_698794E4[2 * v17] ^ (v15 >> 8);
      v20 = (unsigned __int8)v18 ^ *++v24;
      v5 = (unsigned __int64)(&CRC64_LOOKUP_TABLE)[2 * v20] ^ (__PAIR64__(v19, v18) >> 8);
      v6 = dword_698794E4[2 * v20] ^ (v19 >> 8);
      v3 = v24 + 1;
      a2 = (char *)(v24 + 1);
      --v8;
    }
    while ( v8 );
    v7 = this;
  }
  for ( ; v4; --v4 )
  {
    v21 = (unsigned __int8)v5 ^ *v3;
    v5 = (unsigned __int64)(&CRC64_LOOKUP_TABLE)[2 * v21] ^ (__PAIR64__(v6, v5) >> 8);
    v6 = dword_698794E4[2 * v21] ^ (v6 >> 8);
    v3 = (unsigned __int8 *)++a2;
  }
  *(_DWORD *)v7 = v5;
  result = v7;
  *((_DWORD *)v7 + 1) = v6;
  return result;
}
