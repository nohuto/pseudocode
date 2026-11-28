/*
 * XREFs of ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B4B9C
 * Callers:
 *     ?GetNamedValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B0210 (-GetNamedValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800B10F0 (-GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800B35C0 (-SetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1800B48DC (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::_Initialize(
        SystemSettings::DataModel::CTextSizeSetting *this,
        __int64 a2,
        void *a3)
{
  unsigned int i; // edi
  __int64 v5; // rdx
  unsigned int *v6; // rdx

  for ( i = 100; i <= 0xC8; i += 10 )
  {
    v5 = *((_QWORD *)this + 28);
    if ( v5 != *((_QWORD *)this + 30)
      || (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                (_QWORD *)this + 27,
                v5 + 1,
                a3) >= 0 )
    {
      v6 = (unsigned int *)(*((_QWORD *)this + 27) + 4 * (*((_QWORD *)this + 28))++);
      if ( v6 )
        *v6 = i;
    }
  }
  return 0LL;
}
