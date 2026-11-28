/*
 * XREFs of ??$_MergeThem@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x180424B90
 * Callers:
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x1804247AC (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 * Callees:
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x180425574 (-Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::_MergeThem<CExtensionList::ExtensionCompare>(
        CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem> > > *this,
        CExtensionList::ExtensionCompare *tcompare,
        unsigned __int64 iFirst,
        unsigned __int64 cElems)
{
  unsigned __int64 v4; // rdi
  size_t v6; // rbx
  Microsoft::WRL::ComPtr<IExtensionListItem> *v7; // r13
  unsigned __int64 v8; // r12
  __int64 v9; // rax
  char v10; // di
  __int64 v11; // rsi
  const Microsoft::WRL::ComPtr<IExtensionListItem> *v12; // rbx
  __int64 v13; // rbp
  Microsoft::WRL::ComPtr<IExtensionListItem> *v14; // r15
  unsigned __int64 v15; // [rsp+70h] [rbp+8h]

  v4 = cElems >> 1;
  v6 = cElems >> 1;
  v7 = &this->_parray[iFirst];
  v15 = cElems >> 1;
  memcpy_0(this->_parrayT, v7, v6 * 8);
  v8 = v4;
  v9 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v12 = &v7[v6];
  do
  {
    v13 = v9 + 1;
    v14 = &v7[v9];
    if ( CExtensionList::ExtensionCompare::Compare(tcompare, &this->_parrayT[v11], v12) <= 0 )
    {
      memmove_0(v14, &this->_parrayT[v11++], 8uLL);
      if ( v11 == v15 )
        v10 = 1;
    }
    else
    {
      memmove_0(v14, v12, 8uLL);
      ++v8;
      ++v12;
      if ( v8 == cElems )
      {
        memcpy_0(&v7[v13], &this->_parrayT[v11], 8 * (cElems - v13));
        v10 = 1;
      }
    }
    v9 = v13;
  }
  while ( !v10 );
}
