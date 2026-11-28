/*
 * XREFs of ZipFileWriterWriteFile @ 0x18028FE18
 * Callers:
 *     ZipWriterWriteFile @ 0x18028F85C (ZipWriterWriteFile.c)
 * Callees:
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 *     LogErrorFxn @ 0x18028F55C (LogErrorFxn.c)
 *     Alloc @ 0x18028F9AC (Alloc.c)
 *     Free @ 0x18028FA48 (Free_ea_18028FA48.c)
 *     Size @ 0x18028FACC (Size.c)
 *     ZippFileWriterVerifyFileName @ 0x1802900C0 (ZippFileWriterVerifyFileName.c)
 *     ZippFileWriterWriteCompressedData @ 0x180290140 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x180290398 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1802904F0 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x18029070C (ZippFileWriterWriteRawData.c)
 */

__int64 __fastcall ZipFileWriterWriteFile(
        __int64 a1,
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
  __int64 v12; // rdi
  void *v13; // r14
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // edx
  size_t v17; // rsi
  int v18; // eax
  unsigned __int64 v19; // r15
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  int v23; // r12d
  __int64 v24; // rcx
  __int16 v25; // ax
  __int64 *v26; // rcx
  __int64 v27; // rax
  int v29; // [rsp+60h] [rbp-20h] BYREF
  BOOL v30; // [rsp+64h] [rbp-1Ch]
  __int64 v31; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v32[2]; // [rsp+70h] [rbp-10h] BYREF
  void *v33; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v34; // [rsp+D0h] [rbp+50h]

  v34 = a3;
  v9 = 0LL;
  v33 = 0LL;
  v12 = a1;
  v13 = 0LL;
  if ( !a1 || !a2 || !a3 || !a4 || !a9 )
    goto LABEL_26;
  v14 = ZippFileWriterVerifyFileName(a4, &v29);
  v15 = v14;
  if ( v14 < 0 )
  {
LABEL_7:
    v16 = v14;
LABEL_27:
    LogErrorFxn(a1, v16);
    goto LABEL_28;
  }
  v17 = -1LL;
  do
    ++v17;
  while ( a4[v17] );
  if ( v17 >= 0xFFFE )
  {
LABEL_26:
    v16 = -2147024809;
    v15 = -2147024809;
    goto LABEL_27;
  }
  v18 = Alloc(*(_QWORD *)(v12 + 8), v17, &v33);
  v13 = v33;
  v15 = v18;
  if ( v18 >= 0 )
  {
    memcpy_0(v33, a4, v17);
    v32[0] = 0LL;
    v19 = 0LL;
    v31 = 0LL;
    LODWORD(v33) = 0;
    if ( !v29 )
    {
      v14 = Size(a2, &v31);
      a1 = 0LL;
      v15 = v14;
      if ( v14 < 0 )
        goto LABEL_7;
      v19 = v31;
    }
    v31 = a8;
    v20 = *(_QWORD *)(v12 + 8);
    v30 = v19 > 0x80000000;
    v14 = ZippFileWriterWriteLfh(
            v20,
            v34,
            (_DWORD)v13,
            (unsigned __int16)v17,
            a5,
            v29,
            v19 == 0,
            v30,
            a6,
            a7,
            a8,
            (__int64)&v31);
    v15 = v14;
    if ( v14 < 0 )
      goto LABEL_7;
    v21 = v29;
    if ( v29 || !v19 )
    {
      v23 = (int)v33;
    }
    else
    {
      v22 = *(_QWORD *)(v12 + 8);
      if ( a5 )
        v14 = ZippFileWriterWriteCompressedData(v22, a2, v34, v19, v31, (__int64)&v33, (__int64)v32, (__int64)&v31);
      else
        v14 = ZippFileWriterWriteRawData(v22, a2, v34, v19, v31, (__int64)&v33, (__int64)v32, (__int64)&v31);
      v15 = v14;
      if ( v14 < 0 )
        goto LABEL_7;
      v9 = v32[0];
      v23 = (int)v33;
      v14 = ZippFileWriterWriteDataDescriptor(
              *(_QWORD *)(v12 + 8),
              v34,
              (_DWORD)v33,
              v32[0],
              v19,
              v30,
              v31,
              (__int64)&v31);
      v15 = v14;
      if ( v14 < 0 )
        goto LABEL_7;
      v21 = v29;
    }
    v24 = a8;
    *(_DWORD *)(v12 + 60) = v21;
    *(_DWORD *)(v12 + 56) = a5;
    *(_WORD *)(v12 + 64) = a6;
    v25 = a7;
    *(_QWORD *)(v12 + 48) = v24;
    v26 = a9;
    *(_WORD *)(v12 + 66) = v25;
    v27 = v31;
    *(_QWORD *)(v12 + 16) = v13;
    v13 = 0LL;
    *(_WORD *)(v12 + 24) = v17;
    v15 = 0;
    *(_DWORD *)(v12 + 28) = v23;
    *(_QWORD *)(v12 + 32) = v9;
    *(_QWORD *)(v12 + 40) = v19;
    *v26 = v27;
  }
LABEL_28:
  Free(*(_QWORD *)(v12 + 8), v13);
  return v15;
}
