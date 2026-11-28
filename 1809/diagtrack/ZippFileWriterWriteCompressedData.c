/*
 * XREFs of ZippFileWriterWriteCompressedData @ 0x180261160
 * Callers:
 *     ZipFileWriterWriteFile @ 0x180260E38 (ZipFileWriterWriteFile.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     deflate @ 0x1801DDBB8 (deflate.c)
 *     deflateEnd @ 0x1801DE4C8 (deflateEnd.c)
 *     deflateInit2_ @ 0x1801DE56C (deflateInit2_.c)
 *     crc32 @ 0x1801E1758 (crc32.c)
 *     LogErrorFxn @ 0x18026056C (LogErrorFxn.c)
 *     Alloc @ 0x1802609D0 (Alloc.c)
 *     Free @ 0x180260A6C (Free_ea_180260A6C.c)
 *     Read @ 0x180260AA8 (Read.c)
 *     Write @ 0x180260B5C (Write.c)
 */

__int64 __fastcall ZippFileWriterWriteCompressedData(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned int *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  __int64 v12; // rcx
  unsigned __int64 v13; // r13
  void *v14; // rdi
  void *v15; // rsi
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // ebx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // edx
  __int64 v22; // r15
  unsigned int v23; // r12d
  int v24; // eax
  unsigned int v25; // r12d
  int v26; // edx
  unsigned int v28; // [rsp+48h] [rbp-79h]
  void *v29; // [rsp+50h] [rbp-71h] BYREF
  void *v30; // [rsp+58h] [rbp-69h] BYREF
  void *v31; // [rsp+68h] [rbp-59h] BYREF
  unsigned int v32; // [rsp+70h] [rbp-51h]
  void *v33; // [rsp+78h] [rbp-49h]
  int v34; // [rsp+80h] [rbp-41h]

  memset_0(&v31, 0, 0x58uLL);
  v13 = 0LL;
  v29 = 0LL;
  v14 = 0LL;
  v30 = 0LL;
  v15 = 0LL;
  if ( a2 && a3 && a4 && a6 && a7 && a8 )
  {
    v16 = Alloc(a1, 0x10000uLL, &v29);
    v18 = v16;
    if ( v16 < 0 )
    {
      LogErrorFxn(v17, v16);
      v14 = v29;
      goto LABEL_32;
    }
    v19 = Alloc(a1, 0x20000uLL, &v30);
    v18 = v19;
    if ( v19 < 0 )
    {
      v21 = v19;
LABEL_11:
      LogErrorFxn(v20, v21);
      v14 = v29;
      v15 = v30;
      goto LABEL_32;
    }
    if ( (unsigned int)deflateInit2_(&v31, 6u) )
    {
      v21 = -2147467259;
      v18 = -2147467259;
      goto LABEL_11;
    }
    v14 = v29;
    v22 = 0LL;
    v15 = v30;
    v28 = 0;
    do
    {
      if ( a4 - v13 <= 0x10000 )
        v23 = a4 - v13;
      else
        v23 = 0x10000;
      v24 = Read(a2);
      v18 = v24;
      if ( v24 < 0 )
      {
LABEL_24:
        v26 = v24;
        goto LABEL_31;
      }
      v28 = crc32(v28, (__int64)v14, v23);
      v13 += v23;
      v31 = v14;
      v32 = v23;
      v33 = v15;
      v34 = 0x20000;
      if ( (unsigned int)deflate((__int64)&v31, v13 < a4 ? 2 : 4) > 1 )
      {
        v26 = -2147467259;
        v18 = -2147467259;
        goto LABEL_31;
      }
      v25 = 0x20000 - v34;
      v24 = Write(a3, 0x20000 - v34, (__int64)v15);
      v18 = v24;
      if ( v24 < 0 )
        goto LABEL_24;
      v22 += v25;
    }
    while ( v13 < a4 );
    if ( v13 != a4 )
    {
      v18 = -2147418113;
      goto LABEL_30;
    }
    v12 = a5;
    if ( a5 <= ~v22 )
    {
      *a6 = v28;
      *a7 = v22;
      *a8 = v22 + a5;
      goto LABEL_32;
    }
    v18 = -2147483637;
  }
  else
  {
    v18 = -2147024809;
  }
LABEL_30:
  v26 = v18;
LABEL_31:
  LogErrorFxn(v12, v26);
LABEL_32:
  deflateEnd((__int64)&v31);
  Free(a1, v14);
  Free(a1, v15);
  return v18;
}
