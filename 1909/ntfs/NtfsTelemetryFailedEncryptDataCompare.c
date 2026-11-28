/*
 * XREFs of NtfsTelemetryFailedEncryptDataCompare @ 0x1C0050250
 * Callers:
 *     <none>
 * Callees:
 *     memcmp @ 0x1C002F700 (memcmp.c)
 */

__int64 __fastcall NtfsTelemetryFailedEncryptDataCompare(_RTL_AVL_TABLE *a1, PVOID a2, unsigned __int8 *a3)
{
  int v5; // eax
  unsigned int v6; // eax
  int v7; // eax
  int v8; // ecx
  unsigned __int8 v9; // al
  unsigned __int8 v10; // cl
  unsigned __int8 v11; // al
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // al
  unsigned __int8 v14; // cl
  unsigned __int8 v15; // al
  unsigned __int8 v16; // cl

  v5 = memcmp(a2, a3, 0x10uLL);
  if ( v5 < 0 )
    return 0LL;
  if ( v5 > 0 )
    return 1LL;
  v6 = *((_DWORD *)a2 + 4);
  if ( v6 < *((_DWORD *)a3 + 4) )
    return 0LL;
  if ( v6 > *((_DWORD *)a3 + 4) )
    return 1LL;
  v7 = *((_DWORD *)a2 + 5);
  v8 = *((_DWORD *)a3 + 5);
  if ( v7 < v8 )
    return 0LL;
  if ( v7 > v8 )
    return 1LL;
  v9 = *((_BYTE *)a2 + 24);
  v10 = a3[24];
  if ( v9 < v10 )
    return 0LL;
  if ( v9 > v10 )
    return 1LL;
  v11 = *((_BYTE *)a2 + 25);
  v12 = a3[25];
  if ( v11 < v12 )
    return 0LL;
  if ( v11 > v12 )
    return 1LL;
  v13 = *((_BYTE *)a2 + 26);
  v14 = a3[26];
  if ( v13 < v14 )
    return 0LL;
  if ( v13 > v14 )
    return 1LL;
  v15 = *((_BYTE *)a2 + 27);
  v16 = a3[27];
  if ( v15 >= v16 )
  {
    if ( v15 <= v16 )
      return 2LL;
    return 1LL;
  }
  return 0LL;
}
