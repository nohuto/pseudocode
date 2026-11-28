/*
 * XREFs of ??1?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QAE@XZ @ 0x6999E824
 * Callers:
 *     ?EnumObjects@CPinnedList@@UAGJPAPAUIEnumFullIDList@@@Z @ 0x69917510 (-EnumObjects@CPinnedList@@UAGJPAPAUIEnumFullIDList@@@Z.c)
 *     ?EnumAllObjects@CPinnedList@@QAEJPAPAUIEnumFullIDList@@@Z @ 0x6999F31B (-EnumAllObjects@CPinnedList@@QAEJPAPAUIEnumFullIDList@@@Z.c)
 * Callees:
 *     ?Release@CPinnedListEnum@@UAGKXZ @ 0x699175D0 (-Release@CPinnedListEnum@@UAGKXZ.c)
 */

CPinnedListEnum *__thiscall Microsoft::WRL::ComPtr<CPinnedListEnum>::~ComPtr<CPinnedListEnum>(CPinnedListEnum **this)
{
  CPinnedListEnum *result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return (CPinnedListEnum *)CPinnedListEnum::Release(result);
  }
  return result;
}
