/*
 * XREFs of ??1?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAA@XZ @ 0x180116070
 * Callers:
 *     ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1800BC1F0 (-EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 * Callees:
 *     ?Release@CPinnedListEnum@@UEAAKXZ @ 0x1800BC2C0 (-Release@CPinnedListEnum@@UEAAKXZ.c)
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
