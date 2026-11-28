/*
 * XREFs of NtfsTelemetryFailedEncryptDataCompare @ 0x1C0050790
 * Callers:
 *     <none>
 * Callees:
 *     memcmp @ 0x1C0031950 (memcmp.c)
 */

__int64 __fastcall NtfsTelemetryFailedEncryptDataCompare(_RTL_AVL_TABLE *a1, PVOID a2, PVOID a3)
{
  int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // ecx
  int v8; // eax
  int v9; // ecx
  unsigned __int8 v10; // al
  unsigned __int8 v11; // cl
  unsigned __int8 v12; // al
  unsigned __int8 v13; // cl
  unsigned __int8 v14; // al
  unsigned __int8 v15; // cl
  unsigned __int8 v16; // al
  unsigned __int8 v17; // cl

  v5 = memcmp(a2, a3, 0x10uLL);
  if ( v5 < 0 )
    return 0LL;
  if ( v5 > 0 )
    return 1LL;
  v6 = *((_DWORD *)a2 + 4);
  v7 = *((_DWORD *)a3 + 4);
  if ( v6 < v7 )
    return 0LL;
  if ( v6 > v7 )
    return 1LL;
  v8 = *((_DWORD *)a2 + 5);
  v9 = *((_DWORD *)a3 + 5);
  if ( v8 < v9 )
    return 0LL;
  if ( v8 > v9 )
    return 1LL;
  v10 = *((_BYTE *)a2 + 24);
  v11 = *((_BYTE *)a3 + 24);
  if ( v10 < v11 )
    return 0LL;
  if ( v10 > v11 )
    return 1LL;
  v12 = *((_BYTE *)a2 + 25);
  v13 = *((_BYTE *)a3 + 25);
  if ( v12 < v13 )
    return 0LL;
  if ( v12 > v13 )
    return 1LL;
  v14 = *((_BYTE *)a2 + 26);
  v15 = *((_BYTE *)a3 + 26);
  if ( v14 < v15 )
    return 0LL;
  if ( v14 > v15 )
    return 1LL;
  v16 = *((_BYTE *)a2 + 27);
  v17 = *((_BYTE *)a3 + 27);
  if ( v16 >= v17 )
  {
    if ( v16 <= v17 )
      return 2LL;
    return 1LL;
  }
  return 0LL;
}
