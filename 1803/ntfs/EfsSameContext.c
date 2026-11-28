/*
 * XREFs of EfsSameContext @ 0x1C0229EE4
 * Callers:
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0228E6C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     SetEfsData @ 0x1C022B390 (SetEfsData.c)
 * Callees:
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     EfsSameAesKeyBlob @ 0x1C0229D84 (EfsSameAesKeyBlob.c)
 */

char __fastcall EfsSameContext(int *a1, int *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  int v4; // r9d
  int v6; // r8d
  int v7; // eax
  char v8; // bp
  const void *v9; // r10
  const void *v10; // r11
  __int64 v11; // rbx
  int v12; // r9d
  const void *v13; // rdx
  size_t v14; // r8
  const void *v15; // rcx
  unsigned int v16; // r8d
  unsigned int v17; // eax

  v2 = 0LL;
  v3 = 0LL;
  v4 = 0;
  if ( a1 == a2 )
    return 1;
  v6 = a1[1];
  if ( v6 != a2[1] )
    return 0;
  v7 = a1[6];
  if ( v7 != a2[6] )
    return 0;
  if ( v6 == 26126 || v6 == 26128 || v6 == 536897040 || v6 == 1073767952 )
  {
    v2 = (__int64)(a1 + 14);
    v8 = 1;
    v4 = a1[14];
    v3 = (__int64)(a2 + 14);
    v9 = a2 + 14;
    v10 = a1 + 14;
    if ( v4 != a2[14] )
      return 0;
  }
  else
  {
    v8 = 0;
    v9 = a2 + 14;
    v10 = a1 + 14;
  }
  if ( v7 != 1 )
  {
    v11 = *((_QWORD *)a1 + 4) - *((_QWORD *)a2 + 4);
    if ( !v11 )
      v11 = *((_QWORD *)a1 + 5) - *((_QWORD *)a2 + 5);
    if ( v11 )
      return 0;
  }
  if ( !v8 )
    goto LABEL_22;
  v12 = v4 - 1;
  if ( !v12 )
    return EfsSameAesKeyBlob(v2, v3, v6);
  if ( v12 != 2 )
  {
LABEL_22:
    v16 = *a1;
    v15 = v10;
    v17 = *a2;
    v13 = v9;
    if ( v16 >= v17 )
      v16 = v17;
    v14 = v16 - 63;
    return memcmp(v15, v13, v14) == 0;
  }
  if ( *a1 != *a2 )
    return 0;
  v13 = (const void *)(v3 + 8);
  v14 = (unsigned int)(*a1 - 64);
  v15 = (const void *)(v2 + 8);
  return memcmp(v15, v13, v14) == 0;
}
