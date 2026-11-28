/*
 * XREFs of ?Sort@CDropFeedbackList@@UEAAJXZ @ 0x180456FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180023EEC (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??$_MergeSort@VCDropFeedbackItemComparator@@@?$CTSimpleArray@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@@@QEAAXAEBVCDropFeedbackItemComparator@@_K1@Z @ 0x18045636C (--$_MergeSort@VCDropFeedbackItemComparator@@@-$CTSimpleArray@V-$ComPtr@UIDropFeedbackItem@@@WRL@.c)
 */

__int64 __fastcall CDropFeedbackList::Sort(CDropFeedbackList *this)
{
  CCoSimpleArray<Microsoft::WRL::ComPtr<IDropFeedbackItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDropFeedbackItem> > > *p_rgItems; // rdi
  int v2; // ebx
  unsigned __int64 celem; // rcx
  unsigned __int64 v4; // rcx
  LPVOID *p_parrayT; // rsi
  CDropFeedbackItemComparator tcompare; // [rsp+40h] [rbp+8h] BYREF

  p_rgItems = &this->_rgItems;
  v2 = 0;
  celem = this->_rgItems._celem;
  if ( celem > 1 )
  {
    v4 = celem >> 1;
    p_parrayT = (LPVOID *)&p_rgItems->_parrayT;
    p_rgItems->_parrayT = 0LL;
    if ( is_mul_ok(v4, 8uLL) )
    {
      v2 = CTCoAllocPolicy::Realloc(
             (IMalloc *)v4,
             (v4 * (unsigned __int128)8u) >> 64,
             0LL,
             8 * v4,
             (void **)&p_rgItems->_parrayT);
      if ( v2 >= 0 )
      {
        CTSimpleArray<Microsoft::WRL::ComPtr<IDropFeedbackItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDropFeedbackItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDropFeedbackItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDropFeedbackItem>>>::_MergeSort<CDropFeedbackItemComparator>(
          p_rgItems,
          &tcompare,
          0LL,
          p_rgItems->_celem);
        CoTaskMemFree(*p_parrayT);
        *p_parrayT = 0LL;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v2;
}
