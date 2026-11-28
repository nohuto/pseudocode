/*
 * XREFs of ??1?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAA@XZ @ 0x180471278
 * Callers:
 *     _CPinnedList::EnumObjects_::_1_::dtor$0 @ 0x18013A537 (_CPinnedList--EnumObjects_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CPinnedListEnum@@UEAAKXZ @ 0x18008D9F0 (-Release@CPinnedListEnum@@UEAAKXZ.c)
 */

CPinnedListEnum *__fastcall Microsoft::WRL::ComPtr<CPinnedListEnum>::~ComPtr<CPinnedListEnum>(CPinnedListEnum **a1)
{
  CPinnedListEnum *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CPinnedListEnum *)CPinnedListEnum::Release(result);
  }
  return result;
}
