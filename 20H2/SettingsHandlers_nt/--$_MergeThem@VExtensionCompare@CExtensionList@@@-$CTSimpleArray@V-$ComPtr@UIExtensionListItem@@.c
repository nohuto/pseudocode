/*
 * XREFs of ??$_MergeThem@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x1801DDCA8
 * Callers:
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x1801DD8D4 (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 * Callees:
 *     ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x1801D8290 (-Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@.c)
 *     memcpy_0 @ 0x180239878 (memcpy_0.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::_MergeThem<CExtensionList::ExtensionCompare>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  size_t v6; // rbx
  char *v8; // r15
  unsigned __int64 v9; // rbp
  __int64 result; // rax
  char v11; // di
  __int64 v12; // rsi
  char *v13; // rbx
  char *v14; // r15
  __int64 v15; // r12
  __int64 v16; // rax
  __int64 v17; // rcx
  char *v18; // [rsp+70h] [rbp+8h]
  unsigned __int64 v20; // [rsp+80h] [rbp+18h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v8 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v20 = a4 >> 1;
  v18 = v8;
  memcpy_0(*(void **)(a1 + 16), v8, v6);
  v9 = v4;
  result = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = &v8[v6];
  do
  {
    v14 = &v8[8 * result];
    v15 = result + 1;
    if ( (int)CExtensionList::ExtensionCompare::Compare(
                a2,
                (int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*(_QWORD *)(a1 + 16) + 8 * v12),
                v13) <= 0 )
    {
      v17 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v12++);
      *(_QWORD *)v14 = v17;
      v8 = v18;
      if ( v12 == v20 )
        v11 = 1;
    }
    else
    {
      v16 = *(_QWORD *)v13;
      ++v9;
      v13 += 8;
      *(_QWORD *)v14 = v16;
      v8 = v18;
      if ( v9 == a4 )
      {
        memcpy_0(&v18[8 * v15], (const void *)(*(_QWORD *)(a1 + 16) + 8 * v12), 8 * (a4 - v15));
        v11 = 1;
      }
    }
    result = v15;
  }
  while ( !v11 );
  return result;
}
