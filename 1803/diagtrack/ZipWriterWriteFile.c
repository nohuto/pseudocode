/*
 * XREFs of ZipWriterWriteFile @ 0x1801F567C
 * Callers:
 *     WriteFileToZip @ 0x1801F532C (WriteFileToZip.c)
 * Callees:
 *     LogErrorFxn @ 0x1801F538C (LogErrorFxn.c)
 *     Alloc @ 0x1801F57C8 (Alloc.c)
 *     Free @ 0x1801F5860 (Free_ea_1801F5860.c)
 *     ZipFileWriterInitialize @ 0x1801F5988 (ZipFileWriterInitialize.c)
 *     ZipFileWriterWriteFile @ 0x1801F5C08 (ZipFileWriterWriteFile.c)
 */

__int64 __fastcall ZipWriterWriteFile(__int64 a1, __int64 a2, __int64 a3, int a4, __int16 a5, __int16 a6)
{
  __int64 v6; // rdi
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // edx
  __int16 v17; // [rsp+28h] [rbp-40h]
  __int16 v18; // [rsp+30h] [rbp-38h]
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF

  v6 = 0LL;
  v19 = 0LL;
  if ( !a1 || !a2 || !a3 )
  {
    v11 = -2147024809;
    v15 = -2147024809;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(a1 + 72) )
  {
    v11 = -2147467259;
    LogErrorFxn(a1, -2147467259);
    goto LABEL_19;
  }
  v12 = Alloc(a1, 72LL, &v19);
  v11 = v12;
  if ( v12 < 0 )
  {
    LogErrorFxn(v13, v12);
    v6 = v19;
    goto LABEL_17;
  }
  v6 = v19;
  v14 = ZipFileWriterInitialize(v19, a1);
  v11 = v14;
  if ( v14 < 0
    || (v18 = a6,
        v17 = a5,
        v14 = ZipFileWriterWriteFile(v6, a2, a1 + 24, a3, a4, v17, v18, *(_QWORD *)(a1 + 64), a1 + 64),
        v11 = v14,
        v14 < 0) )
  {
    v15 = v14;
LABEL_16:
    LogErrorFxn(a1, v15);
LABEL_17:
    if ( v6 )
      Free(*(_QWORD *)(v6 + 8), *(_QWORD *)(v6 + 16));
    goto LABEL_19;
  }
  if ( *(_QWORD *)(a1 + 40) )
    **(_QWORD **)(a1 + 48) = v6;
  else
    *(_QWORD *)(a1 + 40) = v6;
  ++*(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 48) = v6;
  v6 = 0LL;
  v11 = 0;
LABEL_19:
  Free(a1, v6);
  return v11;
}
