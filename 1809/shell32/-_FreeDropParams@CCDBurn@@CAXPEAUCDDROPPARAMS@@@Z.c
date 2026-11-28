/*
 * XREFs of ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z @ 0x1801AFBFC
 * Callers:
 *     ?Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801A8910 (-Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?s_DropThread@CCDBurn@@CAKPEAX@Z @ 0x1801B79E0 (-s_DropThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180099440 (-Release@CCDBurn@@UEAAKXZ.c)
 */

void __fastcall CCDBurn::_FreeDropParams(struct CDDROPPARAMS *lpMem)
{
  CCDBurn::Release(*(CCDBurn **)lpMem);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)lpMem + 1);
  CZeroInitNew::operator delete(lpMem);
}
