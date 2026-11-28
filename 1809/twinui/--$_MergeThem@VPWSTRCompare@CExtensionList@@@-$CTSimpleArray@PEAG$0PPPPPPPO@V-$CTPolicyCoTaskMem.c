/*
 * XREFs of ??$_MergeThem@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXAEBVPWSTRCompare@CExtensionList@@_K1@Z @ 0x180409EC4
 * Callers:
 *     ??$_MergeSort@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXAEBVPWSTRCompare@CExtensionList@@_K1@Z @ 0x180409AB4 (--$_MergeSort@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 * Callees:
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 */

void *__fastcall CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MergeThem<CExtensionList::PWSTRCompare>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // r13
  size_t v6; // rbx
  char *v7; // r12
  __int64 v8; // rdx
  __int64 v9; // rsi
  char v10; // di
  char *v11; // r14
  char *v12; // rbx
  char *v13; // rcx
  __int64 v14; // rbp
  unsigned __int16 **v15; // r10
  unsigned __int16 *v16; // rax
  int v17; // r8d
  int v18; // edx
  void *result; // rax

  v5 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v7 = (char *)(*(_QWORD *)a1 + 8 * a3);
  memcpy_0(*(void **)(a1 + 16), v7, v6);
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = (char *)v5;
  v12 = &v7[v6];
  do
  {
    v13 = &v7[8 * v8];
    v14 = v8 + 1;
    v15 = (unsigned __int16 **)(*(_QWORD *)(a1 + 16) + 8 * v9);
    v16 = *v15;
    do
    {
      v17 = *(unsigned __int16 *)((char *)v16 + *(_QWORD *)v12 - (_QWORD)*v15);
      v18 = *v16 - v17;
      if ( v18 )
        break;
      ++v16;
    }
    while ( v17 );
    if ( v18 <= 0 )
    {
      result = memmove_0(v13, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v9++), 8uLL);
      if ( v9 == v5 )
        v10 = 1;
    }
    else
    {
      memmove_0(v13, v12, 8uLL);
      result = (void *)a4;
      ++v11;
      v12 += 8;
      if ( v11 == (char *)a4 )
      {
        result = memcpy_0(&v7[8 * v14], (const void *)(*(_QWORD *)(a1 + 16) + 8 * v9), 8 * (a4 - v14));
        v10 = 1;
      }
    }
    v8 = v14;
  }
  while ( !v10 );
  return result;
}
