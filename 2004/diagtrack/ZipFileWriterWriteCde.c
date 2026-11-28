/*
 * XREFs of ZipFileWriterWriteCde @ 0x1802A5CC8
 * Callers:
 *     ZipWriterWriteCd @ 0x1802A5788 (ZipWriterWriteCd.c)
 * Callees:
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     LogErrorFxn @ 0x1802A5730 (LogErrorFxn.c)
 *     Alloc @ 0x1802A5AC4 (Alloc.c)
 *     Free @ 0x1802A5B60 (Free_ea_1802A5B60.c)
 *     Write @ 0x1802A5C50 (Write.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 */

__int64 __fastcall ZipFileWriterWriteCde(__int64 a1, _QWORD *a2, unsigned __int64 a3, _QWORD *a4)
{
  __int64 v6; // rdi
  char *v7; // r14
  int v8; // esi
  unsigned __int16 v9; // bp
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // rcx
  __int16 v13; // ax
  __int64 v14; // rbx
  int v15; // eax
  int v16; // edx
  int v18; // [rsp+30h] [rbp-58h]
  int v19; // [rsp+34h] [rbp-54h]
  unsigned int v20; // [rsp+38h] [rbp-50h]
  void *v21; // [rsp+40h] [rbp-48h] BYREF
  int v22; // [rsp+90h] [rbp+8h]

  v21 = 0LL;
  v6 = a1;
  v7 = 0LL;
  if ( !a1 || !a2 || !a4 )
  {
    v10 = -2147024809;
    goto LABEL_22;
  }
  v8 = -1;
  if ( *(_QWORD *)(a1 + 32) >= 0xFFFFFFFFuLL
    || *(_QWORD *)(a1 + 40) >= 0xFFFFFFFFuLL
    || *(_QWORD *)(a1 + 48) >= 0xFFFFFFFFuLL )
  {
    v19 = 1;
    v9 = 28;
    v22 = -1;
    v18 = -1;
  }
  else
  {
    v9 = 0;
    v8 = *(_DWORD *)(a1 + 32);
    v22 = *(_DWORD *)(a1 + 40);
    v18 = *(_DWORD *)(a1 + 48);
    v19 = 0;
  }
  a1 = (unsigned int)*(unsigned __int16 *)(a1 + 24) + 46;
  v20 = a1 + v9;
  if ( a3 > ~(unsigned __int64)v20 )
  {
    v10 = -2147483637;
LABEL_22:
    v16 = v10;
    goto LABEL_23;
  }
  v11 = Alloc(*(_QWORD *)(v6 + 8), v20, &v21);
  v10 = v11;
  if ( v11 >= 0 )
  {
    v7 = (char *)v21;
    memset_0(v21, 0, v20);
    *(_DWORD *)v7 = 33639248;
    *((_WORD *)v7 + 2) = 45;
    *((_WORD *)v7 + 3) = 45;
    v13 = 8;
    *((_WORD *)v7 + 4) = 0;
    if ( !*(_DWORD *)(v6 + 56) || *(_DWORD *)(v6 + 60) )
      v13 = 0;
    *((_WORD *)v7 + 5) = v13;
    *((_WORD *)v7 + 6) = *(_WORD *)(v6 + 64);
    *((_WORD *)v7 + 7) = *(_WORD *)(v6 + 66);
    *((_DWORD *)v7 + 4) = *(_DWORD *)(v6 + 28);
    *((_DWORD *)v7 + 5) = v8;
    *((_DWORD *)v7 + 6) = v22;
    *((_WORD *)v7 + 14) = *(_WORD *)(v6 + 24);
    *((_WORD *)v7 + 15) = v9;
    *((_WORD *)v7 + 16) = 0;
    *((_WORD *)v7 + 17) = 0;
    *((_WORD *)v7 + 18) = 0;
    *(_DWORD *)(v7 + 38) = 0;
    *(_DWORD *)(v7 + 42) = v18;
    memcpy_0(v7 + 46, *(const void **)(v6 + 16), *(unsigned __int16 *)(v6 + 24));
    v14 = (__int64)&v7[*(unsigned __int16 *)(v6 + 24) + 46];
    if ( v19 )
    {
      *(_WORD *)v14 = 1;
      *(_WORD *)(v14 + 2) = v9 - 4;
      *(_QWORD *)(v14 + 4) = *(_QWORD *)(v6 + 40);
      *(_QWORD *)(v14 + 12) = *(_QWORD *)(v6 + 32);
      *(_QWORD *)(v14 + 20) = *(_QWORD *)(v6 + 48);
    }
    v15 = Write(a2, v20, (__int64)v7);
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = v15;
LABEL_23:
      LogErrorFxn(a1, v16);
      goto LABEL_24;
    }
    v10 = 0;
    *a4 = v20 + a3;
  }
  else
  {
    LogErrorFxn(v12, v11);
    v7 = (char *)v21;
  }
LABEL_24:
  Free(*(_QWORD *)(v6 + 8), v7);
  return v10;
}
