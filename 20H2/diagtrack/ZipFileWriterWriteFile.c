/*
 * XREFs of ZipFileWriterWriteFile @ 0x1802A739C
 * Callers:
 *     ZipWriterWriteFile @ 0x1802A6DFC (ZipWriterWriteFile.c)
 * Callees:
 *     LogErrorFxn @ 0x1802A6BC8 (LogErrorFxn.c)
 *     Alloc @ 0x1802A6F5C (Alloc.c)
 *     Free @ 0x1802A6FF8 (Free_ea_1802A6FF8.c)
 *     Size @ 0x1802A707C (Size.c)
 *     ZippFileWriterWriteCompressedData @ 0x1802A76B0 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1802A7900 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1802A7A50 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1802A7C6C (ZippFileWriterWriteRawData.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 */

__int64 __fastcall ZipFileWriterWriteFile(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        int a5,
        __int16 a6,
        __int16 a7,
        __int64 a8,
        __int64 *a9)
{
  __int64 v9; // r13
  unsigned __int64 v11; // rdi
  void *v12; // r15
  size_t v13; // r14
  unsigned int v14; // ebx
  int v15; // r10d
  unsigned __int64 v16; // rax
  int v17; // r12d
  int v18; // edx
  int v19; // eax
  unsigned __int64 v20; // rsi
  int v21; // eax
  __int64 v22; // rcx
  __int64 *v23; // rcx
  __int64 v24; // rax
  __int64 v26; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v27[2]; // [rsp+70h] [rbp-10h] BYREF
  void *v28; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v29; // [rsp+C8h] [rbp+48h]
  __int64 v30; // [rsp+D0h] [rbp+50h]

  v30 = a3;
  v29 = a2;
  v9 = 0LL;
  v28 = 0LL;
  v11 = a1;
  v12 = 0LL;
  if ( !a1 || !a2 || !a3 || !a4 || !a9 )
    goto LABEL_36;
  v13 = -1LL;
  a1 = -1LL;
  do
    ++a1;
  while ( a4[a1] );
  if ( a1 - 1 > 0xFFFC )
  {
    LogErrorFxn(a1, -2147024883);
    v17 = (int)v28;
  }
  else
  {
    if ( *a4 == 47 )
    {
LABEL_10:
      v14 = -2147024883;
      LogErrorFxn(a1, -2147024883);
LABEL_19:
      v18 = v15;
LABEL_37:
      LogErrorFxn(a1, v18);
      goto LABEL_38;
    }
    v16 = 0LL;
    v17 = a4[a1 - 1] == 47;
    while ( v16 < a1 )
    {
      if ( a4[v16] == 92 || a4[v16] == 58 )
        goto LABEL_10;
      ++v16;
    }
    v15 = 0;
  }
  v14 = v15;
  if ( v15 < 0 )
    goto LABEL_19;
  do
    ++v13;
  while ( a4[v13] );
  if ( v13 >= 0xFFFE )
  {
LABEL_36:
    v18 = -2147024809;
    v14 = -2147024809;
    goto LABEL_37;
  }
  v19 = Alloc(*(_QWORD *)(v11 + 8), v13, &v28);
  v12 = v28;
  v14 = v19;
  if ( v19 >= 0 )
  {
    memcpy_0(v28, a4, v13);
    v27[0] = 0LL;
    v26 = 0LL;
    v20 = 0LL;
    LODWORD(v28) = 0;
    if ( !v17 )
    {
      v21 = Size(v29, &v26);
      a1 = 0LL;
      v14 = v21;
      if ( v21 < 0 )
      {
LABEL_25:
        v18 = v21;
        goto LABEL_37;
      }
      v20 = v26;
    }
    v26 = a8;
    v21 = ZippFileWriterWriteLfh(
            *(_QWORD *)(v11 + 8),
            v30,
            (_DWORD)v12,
            (unsigned __int16)v13,
            a5,
            v17,
            v20 == 0,
            v20 > 0x80000000,
            a6,
            a7,
            a8,
            (__int64)&v26);
    v14 = v21;
    if ( v21 < 0 )
      goto LABEL_25;
    if ( !v17 && v20 )
    {
      v22 = *(_QWORD *)(v11 + 8);
      v21 = a5
          ? ZippFileWriterWriteCompressedData(v22, v29, v30, v20, v26, (__int64)&v28, (__int64)v27, (__int64)&v26)
          : ZippFileWriterWriteRawData(v22, v29, v30, v20, v26, (__int64)&v28, (__int64)v27, (__int64)&v26);
      v14 = v21;
      if ( v21 < 0 )
        goto LABEL_25;
      v9 = v27[0];
      v21 = ZippFileWriterWriteDataDescriptor(
              *(_QWORD *)(v11 + 8),
              v30,
              (_DWORD)v28,
              v27[0],
              v20,
              v20 > 0x80000000,
              v26,
              (__int64)&v26);
      v14 = v21;
      if ( v21 < 0 )
        goto LABEL_25;
    }
    v23 = a9;
    *(_DWORD *)(v11 + 28) = (_DWORD)v28;
    *(_QWORD *)(v11 + 48) = a8;
    *(_DWORD *)(v11 + 56) = a5;
    *(_WORD *)(v11 + 64) = a6;
    *(_WORD *)(v11 + 66) = a7;
    v24 = v26;
    *(_QWORD *)(v11 + 16) = v12;
    v12 = 0LL;
    *(_WORD *)(v11 + 24) = v13;
    v14 = 0;
    *(_QWORD *)(v11 + 32) = v9;
    *(_QWORD *)(v11 + 40) = v20;
    *(_DWORD *)(v11 + 60) = v17;
    *v23 = v24;
  }
LABEL_38:
  Free(*(_QWORD *)(v11 + 8), v12);
  return v14;
}
