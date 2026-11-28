/*
 * XREFs of ?Compare@CCompareHistoryItems@@QEBAHAEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@0@Z @ 0x18042B5EC
 * Callers:
 *     ??$BinarySearchEx@VCCompareHistoryItems@@@?$CTSimpleFixedArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareHistoryItems@@AEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@PEA_K@Z @ 0x18042AECC (--$BinarySearchEx@VCCompareHistoryItems@@@-$CTSimpleFixedArray@V-$ComPtr@VCHistoryItem@@@WRL@Mic.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompareHistoryItems::Compare(
        CCompareHistoryItems *this,
        const Microsoft::WRL::ComPtr<CHistoryItem> *spItem1,
        const Microsoft::WRL::ComPtr<CHistoryItem> *spItem2)
{
  CHistoryItem *ptr; // r9
  __int64 result; // rax
  CHistoryItem *v5; // rcx
  float flMFUValue; // xmm0_4
  unsigned __int64 ullCreationTime; // rcx

  ptr = spItem1->ptr_;
  result = 0LL;
  v5 = spItem2->ptr_;
  flMFUValue = spItem1->ptr_->flMFUValue;
  if ( flMFUValue == spItem2->ptr_->flMFUValue )
  {
    ullCreationTime = v5->ullCreationTime;
    if ( ptr->ullCreationTime != ullCreationTime )
      return ptr->ullCreationTime < ullCreationTime ? -1 : 1;
  }
  else
  {
    result = 1LL;
    if ( flMFUValue > v5->flMFUValue )
      return 0xFFFFFFFFLL;
  }
  return result;
}
