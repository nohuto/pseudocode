/*
 * XREFs of NtfsTelemetryFailedEncryptDataCompare @ 0x1C004C770
 * Callers:
 *     <none>
 * Callees:
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 */

__int64 __fastcall NtfsTelemetryFailedEncryptDataCompare(_RTL_AVL_TABLE *a1, PVOID a2, PVOID a3)
{
  int v5; // eax
  unsigned int v7; // eax
  unsigned int v8; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned __int8 v11; // al
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // al
  unsigned __int8 v14; // cl
  unsigned __int8 v15; // al
  unsigned __int8 v16; // cl
  unsigned __int8 v17; // al
  unsigned __int8 v18; // cl

  v5 = memcmp(a2, a3, 0x10uLL);
  if ( v5 < 0 )
    return 0LL;
  if ( v5 > 0 )
    return 1LL;
  v7 = *((_DWORD *)a2 + 4);
  v8 = *((_DWORD *)a3 + 4);
  if ( v7 < v8 )
    return 0LL;
  if ( v7 > v8 )
    return 1LL;
  v9 = *((_DWORD *)a2 + 5);
  v10 = *((_DWORD *)a3 + 5);
  if ( v9 < v10 )
    return 0LL;
  if ( v9 > v10 )
    return 1LL;
  v11 = *((_BYTE *)a2 + 24);
  v12 = *((_BYTE *)a3 + 24);
  if ( v11 < v12 )
    return 0LL;
  if ( v11 > v12 )
    return 1LL;
  v13 = *((_BYTE *)a2 + 25);
  v14 = *((_BYTE *)a3 + 25);
  if ( v13 < v14 )
    return 0LL;
  if ( v13 > v14 )
    return 1LL;
  v15 = *((_BYTE *)a2 + 26);
  v16 = *((_BYTE *)a3 + 26);
  if ( v15 < v16 )
    return 0LL;
  if ( v15 > v16 )
    return 1LL;
  v17 = *((_BYTE *)a2 + 27);
  v18 = *((_BYTE *)a3 + 27);
  if ( v18 > v17 )
    return 0LL;
  return 2 - (unsigned int)(v18 < v17);
}
