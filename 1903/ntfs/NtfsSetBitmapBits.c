/*
 * XREFs of NtfsSetBitmapBits @ 0x1C0200B64
 * Callers:
 *     NtfsGetVolumeBitmap @ 0x1C01F398C (NtfsGetVolumeBitmap.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsReadFileRecord @ 0x1C01055B0 (NtfsReadFileRecord.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsMapAttributeValue @ 0x1C012F5F0 (NtfsMapAttributeValue.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C0200E5C (NtfsSetBitmapBitsFromScb.c)
 */

void __fastcall NtfsSetBitmapBits(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rcx
  __int64 i; // rbx
  unsigned int v12; // eax
  char v13; // di
  int v14; // ebx
  unsigned int v15; // eax
  size_t Size; // [rsp+38h] [rbp-C0h]
  const void *v17; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A0h]
  __int64 v19[12]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v20; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v21; // [rsp+C8h] [rbp-30h] BYREF
  __int64 v22; // [rsp+108h] [rbp+10h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  memset(v19, 0, 0x58uLL);
  NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 96), a2, (int *)(a2 + 8), 0LL, (PVOID *)&v20, (PVOID *)&v21, &v22);
  v19[2] = v20;
  v19[1] = v21;
  v19[5] = 0LL;
  v19[6] = 0LL;
  for ( i = v22; *(_DWORD *)i != -1; v22 = i )
  {
    v19[0] = i;
    if ( *(_BYTE *)(i + 8) )
    {
      LOWORD(v17) = 2 * *(unsigned __int8 *)(i + 9);
      WORD1(v17) = (_WORD)v17;
      v18 = i + *(unsigned __int16 *)(i + 10);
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
  v19[6] = i;
  NtfsMapAttributeValue(a1, a2, (PVOID *)&v19[7], &v22, (PVOID *)&v19[5], v19);
  v19[4] = v19[7];
  v19[8] = v19[7] + (unsigned int)v22;
  if ( *(_BYTE *)(i + 8) )
  {
    v19[9] = v19[5];
    v19[5] = v19[2];
    v19[2] = 0LL;
  }
  do
  {
    LODWORD(Size) = 0;
    v13 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v19);
    if ( v13 )
    {
      v14 = v19[0];
      v22 = v19[0];
      if ( *(_BYTE *)(v19[0] + 8) )
      {
        v10 = v19[4];
        if ( !*(_QWORD *)(v19[4] + 8) )
        {
          LOWORD(v17) = 2 * *(unsigned __int8 *)(v19[0] + 9);
          WORD1(v17) = (_WORD)v17;
          v18 = v19[0] + *(unsigned __int16 *)(v19[0] + 10);
          v15 = (unsigned int)NtfsCreateScb(a1, a2, *(_DWORD *)v19[0], &v17, 0, 0LL, 0LL);
          NtfsSetBitmapBitsFromScb(a1, v15, v14, a3, a4, a5, a6);
        }
      }
    }
  }
  while ( v13 );
LABEL_15:
  NtfsCleanupAttributeContext(v10, v19);
}
