/*
 * XREFs of ZippFileWriterWriteRawData @ 0x1802A67D4
 * Callers:
 *     ZipFileWriterWriteFile @ 0x1802A5F04 (ZipFileWriterWriteFile.c)
 * Callees:
 *     crc32 @ 0x1800C6CA8 (crc32.c)
 *     LogErrorFxn @ 0x1802A5730 (LogErrorFxn.c)
 *     Alloc @ 0x1802A5AC4 (Alloc.c)
 *     Free @ 0x1802A5B60 (Free_ea_1802A5B60.c)
 *     Read @ 0x1802A5B9C (Read.c)
 *     Write @ 0x1802A5C50 (Write.c)
 */

__int64 __fastcall ZippFileWriterWriteRawData(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned int *a6,
        unsigned __int64 *a7,
        _QWORD *a8)
{
  void *v8; // rsi
  int v10; // eax
  unsigned int v11; // ebx
  unsigned __int64 i; // rdi
  unsigned int v13; // ebp
  int v14; // eax
  int v15; // edx
  unsigned int v17; // [rsp+30h] [rbp-48h]
  void *v18; // [rsp+38h] [rbp-40h] BYREF
  __int64 v19; // [rsp+80h] [rbp+8h]

  v19 = a1;
  v8 = 0LL;
  v18 = 0LL;
  if ( a2 && a3 && a4 && a6 && a7 && a8 )
  {
    v10 = Alloc(a1, 0x10000uLL, &v18);
    v11 = v10;
    if ( v10 < 0 )
    {
      LogErrorFxn(a1, v10);
      v8 = v18;
      goto LABEL_26;
    }
    v17 = 0;
    v8 = v18;
    for ( i = 0LL; i < a4; i += v13 )
    {
      if ( a4 - i >= 0x10000 )
        v13 = 0x10000;
      else
        v13 = a4 - i;
      v14 = Read(a2);
      v11 = v14;
      if ( v14 >= 0 )
      {
        v17 = crc32(v17, (__int64)v8, v13);
        v14 = Write(a3, v13, (__int64)v8);
        v11 = v14;
        if ( v14 >= 0 )
          continue;
      }
      v15 = v14;
      goto LABEL_25;
    }
    if ( i == a4 )
    {
      a1 = a5;
      if ( a5 <= ~i )
      {
        v11 = 0;
        *a6 = v17;
        *a8 = i + a5;
        *a7 = i;
        goto LABEL_26;
      }
      v11 = -2147483637;
    }
    else
    {
      v11 = -2147418113;
    }
  }
  else
  {
    v11 = -2147024809;
  }
  v15 = v11;
LABEL_25:
  LogErrorFxn(a1, v15);
LABEL_26:
  Free(v19, v8);
  return v11;
}
