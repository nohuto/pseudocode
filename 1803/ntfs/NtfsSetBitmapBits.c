/*
 * XREFs of NtfsSetBitmapBits @ 0x1C01CE8C0
 * Callers:
 *     NtfsGetVolumeBitmap @ 0x1C01C26D4 (NtfsGetVolumeBitmap.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsReadFileRecord @ 0x1C00D7070 (NtfsReadFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C01CEBAC (NtfsSetBitmapBitsFromScb.c)
 */

void __fastcall NtfsSetBitmapBits(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, __int64 a6)
{
  int *v10; // rcx
  __int64 i; // rbx
  unsigned int v12; // eax
  char v13; // si
  int v14; // ebx
  unsigned int v15; // eax
  size_t v16; // [rsp+38h] [rbp-C0h]
  const void *v17; // [rsp+50h] [rbp-A8h] BYREF
  char *v18; // [rsp+58h] [rbp-A0h]
  int *v19[12]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v20; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v21; // [rsp+C8h] [rbp-30h] BYREF
  __int64 v22; // [rsp+108h] [rbp+10h] BYREF

  memset(v19, 0, 0x58uLL);
  NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 88), a2, (int *)(a2 + 8), 0LL, (PVOID *)&v20, (PVOID *)&v21, &v22);
  v19[2] = (int *)v20;
  v19[1] = (int *)v21;
  v19[5] = 0LL;
  v19[6] = 0LL;
  for ( i = v22; *(_DWORD *)i != -1; v22 = i )
  {
    v19[0] = (int *)i;
    if ( *(_BYTE *)(i + 8) )
    {
      LOWORD(v17) = 2 * *(unsigned __int8 *)(i + 9);
      WORD1(v17) = (_WORD)v17;
      v18 = (char *)(i + *(unsigned __int16 *)(i + 10));
      v12 = (unsigned int)NtfsCreateScb(a1, a2, *(_DWORD *)i, &v17, 0, 0LL, 0LL);
      NtfsSetBitmapBitsFromScb(a1, v12, i, a3, a4, a5, a6);
    }
    if ( *(_DWORD *)i == 32 )
      goto LABEL_8;
    i += *(unsigned int *)(i + 4);
  }
  if ( *(_DWORD *)i != 32 )
    goto LABEL_15;
LABEL_8:
  v19[6] = (int *)i;
  NtfsMapAttributeValue(a1, a2, &v19[7], &v22, &v19[5], v19);
  v19[4] = v19[7];
  v19[8] = (int *)((char *)v19[7] + (unsigned int)v22);
  if ( *(_BYTE *)(i + 8) )
  {
    v19[9] = v19[5];
    v19[5] = v19[2];
    v19[2] = 0LL;
  }
  do
  {
    LODWORD(v16) = 0;
    v13 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v16, (__int64)v19);
    if ( v13 )
    {
      v14 = (int)v19[0];
      v22 = (__int64)v19[0];
      if ( *((_BYTE *)v19[0] + 8) )
      {
        v10 = v19[4];
        if ( !*((_QWORD *)v19[4] + 1) )
        {
          LOWORD(v17) = 2 * *((unsigned __int8 *)v19[0] + 9);
          WORD1(v17) = (_WORD)v17;
          v18 = (char *)v19[0] + *((unsigned __int16 *)v19[0] + 5);
          v15 = (unsigned int)NtfsCreateScb(a1, a2, *v19[0], &v17, 0, 0LL, 0LL);
          NtfsSetBitmapBitsFromScb(a1, v15, v14, a3, a4, a5, a6);
        }
      }
    }
  }
  while ( v13 );
LABEL_15:
  NtfsCleanupAttributeContext((__int64)v10, v19);
}
