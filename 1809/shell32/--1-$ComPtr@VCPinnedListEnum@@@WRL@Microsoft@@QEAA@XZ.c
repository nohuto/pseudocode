/*
 * XREFs of ??1?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAA@XZ @ 0x18011F6C8
 * Callers:
 *     ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180029130 (-EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 * Callees:
 *     ?Release@CPinnedListEnum@@UEAAKXZ @ 0x1800291E0 (-Release@CPinnedListEnum@@UEAAKXZ.c)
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
