/*
 * XREFs of ZipFileWriterWriteCde @ 0x1801F59D4
 * Callers:
 *     ZipWriterWriteCd @ 0x1801F549C (ZipWriterWriteCd.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     LogErrorFxn @ 0x1801F538C (LogErrorFxn.c)
 *     Alloc @ 0x1801F57C8 (Alloc.c)
 *     Free @ 0x1801F5860 (Free_ea_1801F5860.c)
 *     Write @ 0x1801F593C (Write.c)
 */

__int64 __fastcall ZipFileWriterWriteCde(__int64 a1, _QWORD *a2, unsigned __int64 a3, _QWORD *a4)
{
  __int64 v5; // rcx
  char *v6; // rsi
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // r13
  unsigned __int16 v10; // bp
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rcx
  __int16 v14; // ax
  __int64 v15; // rbx
  int v16; // eax
  int v17; // edx
  unsigned int v19; // [rsp+30h] [rbp-58h]
  void *v20; // [rsp+38h] [rbp-50h] BYREF
  int v21; // [rsp+90h] [rbp+8h]

  v5 = 0LL;
  v20 = 0LL;
  v6 = 0LL;
  if ( !a1 || !a2 || !a4 )
  {
    v11 = -2147024809;
    goto LABEL_22;
  }
  v7 = *(_QWORD *)(a1 + 32);
  if ( v7 >= 0xFFFFFFFF
    || (v8 = *(_QWORD *)(a1 + 40), v8 >= 0xFFFFFFFF)
    || (v9 = *(_QWORD *)(a1 + 48), v9 >= 0xFFFFFFFF) )
  {
    v21 = 1;
    v10 = 28;
    LODWORD(v7) = -1;
    LODWORD(v8) = -1;
    LODWORD(v9) = -1;
  }
  else
  {
    v21 = 0;
    v10 = 0;
  }
  v5 = (unsigned int)*(unsigned __int16 *)(a1 + 24) + 46;
  v19 = v5 + v10;
  if ( a3 > ~(unsigned __int64)v19 )
  {
    v11 = -2147483637;
LABEL_22:
    v17 = v11;
    goto LABEL_23;
  }
  v12 = Alloc(*(_QWORD *)(a1 + 8), v19, &v20);
  v11 = v12;
  if ( v12 >= 0 )
  {
    v6 = (char *)v20;
    memset_0(v20, 0, v19);
    *(_DWORD *)v6 = 33639248;
    *((_WORD *)v6 + 2) = 45;
    *((_WORD *)v6 + 3) = 45;
    v14 = 8;
    *((_WORD *)v6 + 4) = 0;
    if ( !*(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
      v14 = 0;
    *((_WORD *)v6 + 5) = v14;
    *((_WORD *)v6 + 6) = *(_WORD *)(a1 + 64);
    *((_WORD *)v6 + 7) = *(_WORD *)(a1 + 66);
    *((_DWORD *)v6 + 4) = *(_DWORD *)(a1 + 28);
    *((_DWORD *)v6 + 5) = v7;
    *((_DWORD *)v6 + 6) = v8;
    *((_WORD *)v6 + 14) = *(_WORD *)(a1 + 24);
    *((_WORD *)v6 + 15) = v10;
    *((_WORD *)v6 + 16) = 0;
    *((_WORD *)v6 + 17) = 0;
    *((_WORD *)v6 + 18) = 0;
    *(_DWORD *)(v6 + 38) = 0;
    *(_DWORD *)(v6 + 42) = v9;
    memcpy_0(v6 + 46, *(const void **)(a1 + 16), *(unsigned __int16 *)(a1 + 24));
    v15 = (__int64)&v6[*(unsigned __int16 *)(a1 + 24) + 46];
    if ( v21 )
    {
      *(_WORD *)v15 = 1;
      *(_WORD *)(v15 + 2) = v10 - 4;
      *(_QWORD *)(v15 + 4) = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(v15 + 12) = *(_QWORD *)(a1 + 32);
      *(_QWORD *)(v15 + 20) = *(_QWORD *)(a1 + 48);
    }
    v16 = Write(a2, v19, (__int64)v6);
    v11 = v16;
    if ( v16 < 0 )
    {
      v17 = v16;
LABEL_23:
      LogErrorFxn(v5, v17);
      goto LABEL_24;
    }
    v11 = 0;
    *a4 = v19 + a3;
  }
  else
  {
    LogErrorFxn(v13, v12);
    v6 = (char *)v20;
  }
LABEL_24:
  Free(*(_QWORD *)(a1 + 8), v6);
  return v11;
}
