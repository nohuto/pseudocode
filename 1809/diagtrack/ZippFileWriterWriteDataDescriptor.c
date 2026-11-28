/*
 * XREFs of ZippFileWriterWriteDataDescriptor @ 0x1802613B8
 * Callers:
 *     ZipFileWriterWriteFile @ 0x180260E38 (ZipFileWriterWriteFile.c)
 * Callees:
 *     LogErrorFxn @ 0x18026056C (LogErrorFxn.c)
 *     Alloc @ 0x1802609D0 (Alloc.c)
 *     Free @ 0x180260A6C (Free_ea_180260A6C.c)
 *     Write @ 0x180260B5C (Write.c)
 */

__int64 __fastcall ZippFileWriterWriteDataDescriptor(
        __int64 a1,
        _QWORD *a2,
        int a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        int a6,
        unsigned __int64 a7,
        _QWORD *a8)
{
  __int64 v8; // rdi
  _QWORD *v13; // r14
  int v14; // edx
  unsigned int v15; // ebx
  unsigned int v16; // esi
  int v17; // eax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  int v20; // r15d
  int v21; // ecx
  int v22; // eax
  _DWORD *v24; // [rsp+78h] [rbp+10h] BYREF
  int v25; // [rsp+80h] [rbp+18h]

  v25 = a3;
  v8 = 0LL;
  v24 = 0LL;
  if ( !a2 || (v13 = a8) == 0LL )
  {
    v15 = -2147024809;
    v14 = -2147024809;
    goto LABEL_17;
  }
  if ( a7 > 0xFFFFFFFFFFFFFFE7uLL )
    goto LABEL_4;
  if ( a6 )
  {
    v16 = 24;
    v17 = Alloc(a1, 0x18uLL, &v24);
    v15 = v17;
    if ( v17 < 0 )
    {
LABEL_7:
      LogErrorFxn(v18, v17);
      v8 = (__int64)v24;
      goto LABEL_18;
    }
    v8 = (__int64)v24;
    v19 = a5;
    *v24 = 134695760;
    *(_DWORD *)(v8 + 4) = a3;
    *(_QWORD *)(v8 + 8) = a4;
    *(_QWORD *)(v8 + 16) = v19;
  }
  else
  {
    if ( a4 >= 0xFFFFFFFF || (v20 = a5, a5 >= 0xFFFFFFFF) )
    {
LABEL_4:
      v14 = -2147483637;
      v15 = -2147483637;
LABEL_17:
      LogErrorFxn(a1, v14);
      goto LABEL_18;
    }
    v16 = 16;
    v17 = Alloc(a1, 0x10uLL, &v24);
    v15 = v17;
    if ( v17 < 0 )
      goto LABEL_7;
    v8 = (__int64)v24;
    v21 = v25;
    *v24 = 134695760;
    *(_DWORD *)(v8 + 4) = v21;
    *(_DWORD *)(v8 + 8) = a4;
    *(_DWORD *)(v8 + 12) = v20;
  }
  v22 = Write(a2, v16, v8);
  v15 = v22;
  if ( v22 < 0 )
  {
    v14 = v22;
    goto LABEL_17;
  }
  *v13 = a7 + v16;
  v15 = 0;
LABEL_18:
  Free(a1, (void *)v8);
  return v15;
}
