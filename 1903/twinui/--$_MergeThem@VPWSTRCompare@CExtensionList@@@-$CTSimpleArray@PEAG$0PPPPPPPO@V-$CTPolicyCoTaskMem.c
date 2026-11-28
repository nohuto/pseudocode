/*
 * XREFs of ??$_MergeThem@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXAEBVPWSTRCompare@CExtensionList@@_K1@Z @ 0x180424CA4
 * Callers:
 *     ??$_MergeSort@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXAEBVPWSTRCompare@CExtensionList@@_K1@Z @ 0x180424894 (--$_MergeSort@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 * Callees:
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

void __fastcall CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MergeThem<CExtensionList::PWSTRCompare>(
        CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *> > *this,
        const CExtensionList::PWSTRCompare *iFirst,
        unsigned __int64 cElems,
        unsigned __int64 tcompare)
{
  unsigned __int64 v5; // r13
  size_t v6; // rbx
  wchar_t **v7; // r12
  __int64 v8; // rdx
  __int64 v9; // rsi
  char v10; // di
  unsigned __int64 v11; // r14
  wchar_t **v12; // rbx
  wchar_t **v13; // rcx
  __int64 v14; // rbp
  wchar_t **v15; // r10
  wchar_t *v16; // rax
  int v17; // r8d
  int v18; // edx

  v5 = tcompare >> 1;
  v6 = tcompare >> 1;
  v7 = &this->_parray[cElems];
  memcpy_0(this->_parrayT, v7, v6 * 8);
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = v5;
  v12 = &v7[v6];
  do
  {
    v13 = &v7[v8];
    v14 = v8 + 1;
    v15 = &this->_parrayT[v9];
    v16 = *v15;
    do
    {
      v17 = *(wchar_t *)((char *)v16 + (char *)*v12 - (char *)*v15);
      v18 = *v16 - v17;
      if ( v18 )
        break;
      ++v16;
    }
    while ( v17 );
    if ( v18 <= 0 )
    {
      memmove_0(v13, &this->_parrayT[v9++], 8uLL);
      if ( v9 == v5 )
        v10 = 1;
    }
    else
    {
      memmove_0(v13, v12, 8uLL);
      ++v11;
      ++v12;
      if ( v11 == tcompare )
      {
        memcpy_0(&v7[v14], &this->_parrayT[v9], 8 * (tcompare - v14));
        v10 = 1;
      }
    }
    v8 = v14;
  }
  while ( !v10 );
}
