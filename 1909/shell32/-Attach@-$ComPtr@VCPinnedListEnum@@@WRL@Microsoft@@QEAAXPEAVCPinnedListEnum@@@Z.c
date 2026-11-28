/*
 * XREFs of ?Attach@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAAXPEAVCPinnedListEnum@@@Z @ 0x1801159AC
 * Callers:
 *     ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1800C7D30 (-EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180115DEC (-EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 * Callees:
 *     ?Release@CPinnedListEnum@@UEAAKXZ @ 0x1800C7E00 (-Release@CPinnedListEnum@@UEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPinnedListEnum>::Attach(CPinnedListEnum **a1, CPinnedListEnum *a2)
{
  CPinnedListEnum *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = CPinnedListEnum::Release(v4);
  *a1 = a2;
  return result;
}
