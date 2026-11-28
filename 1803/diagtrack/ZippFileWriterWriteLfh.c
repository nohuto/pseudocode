/*
 * XREFs of ZippFileWriterWriteLfh @ 0x1801F62C8
 * Callers:
 *     ZipFileWriterWriteFile @ 0x1801F5C08 (ZipFileWriterWriteFile.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     LogErrorFxn @ 0x1801F538C (LogErrorFxn.c)
 *     Alloc @ 0x1801F57C8 (Alloc.c)
 *     Free @ 0x1801F5860 (Free_ea_1801F5860.c)
 *     Write @ 0x1801F593C (Write.c)
 */

__int64 __fastcall ZippFileWriterWriteLfh(
        __int64 a1,
        _QWORD *a2,
        const void *a3,
        unsigned __int16 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int16 a9,
        __int16 a10,
        unsigned __int64 a11,
        _QWORD *a12)
{
  __int64 v12; // rbx
  char *v13; // rdi
  int v14; // esi
  int v15; // edx
  unsigned int v16; // ebx
  __int16 v18; // r14
  int v19; // eax
  __int64 v20; // rcx
  __int16 v21; // ax
  int v22; // eax
  int v23; // [rsp+34h] [rbp-64h]
  unsigned int v24; // [rsp+38h] [rbp-60h]
  void *v25; // [rsp+40h] [rbp-58h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+8h]

  v26 = a1;
  v12 = a1;
  v25 = 0LL;
  v13 = 0LL;
  if ( !a2 || !a12 )
    goto LABEL_7;
  if ( a6 )
  {
    if ( !a7 || a5 || (v14 = a8) != 0 )
    {
LABEL_7:
      v15 = -2147024809;
      v16 = -2147024809;
      goto LABEL_8;
    }
  }
  else
  {
    v14 = a8;
    if ( a8 && a7 )
      goto LABEL_7;
  }
  a1 = a4;
  if ( a11 <= -31LL - (unsigned __int64)a4 )
  {
    if ( a6 || (v18 = 2056, a7) )
      v18 = 2048;
    v24 = a4 + (v14 != 0 ? 50 : 30);
    v23 = -(v14 != 0);
    v19 = Alloc(v12, v24, &v25);
    v16 = v19;
    if ( v19 < 0 )
    {
      LogErrorFxn(v20, v19);
      v13 = (char *)v25;
      goto LABEL_9;
    }
    v13 = (char *)v25;
    memset_0(v25, 0, v24);
    *(_DWORD *)v13 = 67324752;
    *((_WORD *)v13 + 2) = 45;
    *((_WORD *)v13 + 3) = v18;
    if ( !a5 || a7 )
      v21 = 0;
    else
      v21 = 8;
    *((_WORD *)v13 + 4) = v21;
    *((_WORD *)v13 + 5) = a9;
    *((_WORD *)v13 + 6) = a10;
    *(_DWORD *)(v13 + 14) = 0;
    *(_DWORD *)(v13 + 18) = v23;
    *(_DWORD *)(v13 + 22) = v23;
    *((_WORD *)v13 + 13) = a4;
    *((_WORD *)v13 + 14) = v14 != 0 ? 0x14 : 0;
    memcpy_0(v13 + 30, a3, a4);
    if ( v14 )
    {
      *(_DWORD *)&v13[a4 + 30] = 1048577;
      *(_QWORD *)&v13[a4 + 34] = 0LL;
      *(_QWORD *)&v13[a4 + 42] = 0LL;
    }
    v22 = Write(a2, v24, (__int64)v13);
    v16 = v22;
    if ( v22 >= 0 )
    {
      v16 = 0;
      *a12 = v24 + a11;
      goto LABEL_9;
    }
    v15 = v22;
  }
  else
  {
    v16 = -2147483637;
    v15 = -2147483637;
  }
LABEL_8:
  LogErrorFxn(a1, v15);
LABEL_9:
  Free(v26, v13);
  return v16;
}
