/*
 * XREFs of ZippFileWriterWriteCompressedData @ 0x1801F5F28
 * Callers:
 *     ZipFileWriterWriteFile @ 0x1801F5C08 (ZipFileWriterWriteFile.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     deflate @ 0x18018846C (deflate.c)
 *     deflateEnd @ 0x1801887AC (deflateEnd.c)
 *     deflateInit2_ @ 0x18018889C (deflateInit2_.c)
 *     crc32 @ 0x1801899C0 (crc32.c)
 *     LogErrorFxn @ 0x1801F538C (LogErrorFxn.c)
 *     Alloc @ 0x1801F57C8 (Alloc.c)
 *     Free @ 0x1801F5860 (Free_ea_1801F5860.c)
 *     Read @ 0x1801F5894 (Read.c)
 *     Write @ 0x1801F593C (Write.c)
 */

__int64 __fastcall ZippFileWriterWriteCompressedData(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        int *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  __int64 v12; // rcx
  unsigned __int64 v13; // r13
  _BYTE *v14; // rdi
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
  __int64 v25; // r8
  unsigned int v26; // r12d
  int v27; // edx
  int v29; // [rsp+48h] [rbp-79h]
  _BYTE *v30; // [rsp+50h] [rbp-71h] BYREF
  void *v31; // [rsp+58h] [rbp-69h] BYREF
  _BYTE *v32; // [rsp+68h] [rbp-59h] BYREF
  unsigned int v33; // [rsp+70h] [rbp-51h]
  void *v34; // [rsp+78h] [rbp-49h]
  int v35; // [rsp+80h] [rbp-41h]

  memset_0(&v32, 0, 0x58uLL);
  v13 = 0LL;
  v30 = 0LL;
  v14 = 0LL;
  v31 = 0LL;
  v15 = 0LL;
  if ( a2 && a3 && a4 && a6 && a7 && a8 )
  {
    v16 = Alloc(a1, 0x10000uLL, &v30);
    v18 = v16;
    if ( v16 < 0 )
    {
      LogErrorFxn(v17, v16);
      v14 = v30;
      goto LABEL_32;
    }
    v19 = Alloc(a1, 0x20000uLL, &v31);
    v18 = v19;
    if ( v19 < 0 )
    {
      v21 = v19;
LABEL_11:
      LogErrorFxn(v20, v21);
      v14 = v30;
      v15 = v31;
      goto LABEL_32;
    }
    if ( (unsigned int)deflateInit2_(&v32, 6u) )
    {
      v21 = -2147467259;
      v18 = -2147467259;
      goto LABEL_11;
    }
    v14 = v30;
    v22 = 0LL;
    v15 = v31;
    v29 = 0;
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
        v27 = v24;
        goto LABEL_31;
      }
      v29 = crc32(v29, v14, v23);
      v13 += v23;
      v32 = v14;
      v33 = v23;
      v34 = v15;
      v35 = 0x20000;
      if ( (unsigned int)deflate((__int64)&v32, v13 < a4 ? 2 : 4, v25) > 1 )
      {
        v27 = -2147467259;
        v18 = -2147467259;
        goto LABEL_31;
      }
      v26 = 0x20000 - v35;
      v24 = Write(a3, 0x20000 - v35, (__int64)v15);
      v18 = v24;
      if ( v24 < 0 )
        goto LABEL_24;
      v22 += v26;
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
      *a6 = v29;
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
  v27 = v18;
LABEL_31:
  LogErrorFxn(v12, v27);
LABEL_32:
  deflateEnd((__int64)&v32);
  Free(a1, v14);
  Free(a1, v15);
  return v18;
}
