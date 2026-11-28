/*
 * XREFs of ??$_MergeThem@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@?$CTSimpleArray@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@@@QEAAXAEBVCSRegionHomeCompareHelper@DataModel@SystemSettings@@_K1@Z @ 0x1800E3304
 * Callers:
 *     ??$_MergeSort@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@?$CTSimpleArray@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@@@QEAAXAEBVCSRegionHomeCompareHelper@DataModel@SystemSettings@@_K1@Z @ 0x1800E31D8 (--$_MergeSort@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@-$CTSimpleArray@V-$CAutoMemP.c)
 * Callees:
 *     memcpy_0 @ 0x1802358D8 (memcpy_0.c)
 */

_QWORD *__fastcall CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>>::_MergeThem<SystemSettings::DataModel::CSRegionHomeCompareHelper>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // r15
  char *v6; // r13
  __int64 v7; // rbp
  unsigned __int64 v8; // r14
  char v9; // si
  __int64 v10; // rbx
  const WCHAR *lpString2; // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v13; // rbx
  int v14; // eax
  int v15; // ecx
  __int64 v16; // rax
  _QWORD *result; // rax
  __int64 v18; // rcx
  __int64 v19; // [rsp+90h] [rbp+8h]
  __int64 v20; // [rsp+98h] [rbp+10h]

  v5 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 8 * a3);
  memcpy_0(*(void **)(a1 + 16), v6, 8 * (a4 >> 1));
  v7 = 0LL;
  v8 = v5;
  v20 = 0LL;
  v9 = 0;
  do
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v7);
    lpString2 = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)&v6[8 * v8] + 8LL), 0LL);
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v10 + 8), 0LL);
    v13 = 8 * v20;
    v19 = ++v20;
    v14 = CompareStringEx(0LL, 0, StringRawBuffer, -1, lpString2, -1, 0LL, 0LL, 0LL);
    v15 = 1;
    if ( v14 == 1 )
      v15 = -1;
    if ( v15 <= 0 )
    {
      result = *(_QWORD **)(a1 + 16);
      v18 = result[v7++];
      *(_QWORD *)&v6[v13] = v18;
      if ( v7 == v5 )
        v9 = 1;
    }
    else
    {
      v16 = *(_QWORD *)&v6[8 * v8++];
      *(_QWORD *)&v6[v13] = v16;
      result = (_QWORD *)a4;
      if ( v8 == a4 )
      {
        result = memcpy_0(&v6[8 * v19], (const void *)(*(_QWORD *)(a1 + 16) + 8 * v7), 8 * (a4 - v19));
        v9 = 1;
      }
    }
  }
  while ( !v9 );
  return result;
}
