/*
 * XREFs of ??$_MergeThem@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXAEBVPWSTRCompare@CExtensionList@@_K1@Z @ 0x1803EFC3C
 * Callers:
 *     ??$_MergeSort@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXAEBVPWSTRCompare@CExtensionList@@_K1@Z @ 0x1803EF86C (--$_MergeSort@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 * Callees:
 *     memcpy_0 @ 0x1800B854F (memcpy_0.c)
 */

unsigned __int16 *__fastcall CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MergeThem<CExtensionList::PWSTRCompare>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // rsi
  char *v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rbx
  char v10; // cl
  unsigned __int64 v11; // rdi
  __int64 v12; // r11
  char *v13; // r10
  unsigned __int16 *v14; // r14
  unsigned __int16 *result; // rax
  int v16; // r8d
  int v17; // edx
  __int64 v18; // [rsp+58h] [rbp+10h]

  v5 = a4 >> 1;
  v7 = (char *)(*(_QWORD *)a1 + 8 * a3);
  memcpy_0(*(void **)(a1 + 16), v7, 8 * (a4 >> 1));
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = v5;
  do
  {
    v12 = v8 + 1;
    v13 = &v7[8 * v8];
    v18 = v8 + 1;
    v14 = *(unsigned __int16 **)(*(_QWORD *)(a1 + 16) + 8 * v9);
    result = v14;
    do
    {
      v16 = *(unsigned __int16 *)((char *)result + *(_QWORD *)&v7[8 * v11] - (_QWORD)v14);
      v17 = *result - v16;
      if ( v17 )
        break;
      ++result;
    }
    while ( v16 );
    if ( v17 <= 0 )
    {
      ++v9;
      *(_QWORD *)v13 = v14;
      if ( v9 == v5 )
        v10 = 1;
    }
    else
    {
      *(_QWORD *)v13 = *(_QWORD *)&v7[8 * v11++];
      if ( v11 == a4 )
      {
        result = (unsigned __int16 *)memcpy_0(
                                       &v7[8 * v12],
                                       (const void *)(*(_QWORD *)(a1 + 16) + 8 * v9),
                                       8 * (a4 - v12));
        v10 = 1;
      }
    }
    v8 = v18;
  }
  while ( !v10 );
  return result;
}
