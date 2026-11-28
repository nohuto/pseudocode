/*
 * XREFs of ??0CCopyMoveToItem@@QAE@PAUIShellItem@@_N@Z @ 0x69C728AF
 * Callers:
 *     ?CCopyMoveToItem_CreateInstance@@YGJPAUIShellItem@@_NABU_GUID@@PAPAX@Z @ 0x69C72F73 (-CCopyMoveToItem_CreateInstance@@YGJPAUIShellItem@@_NABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z @ 0x698C37B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CCopyMoveToItem *__thiscall CCopyMoveToItem::CCopyMoveToItem(CCopyMoveToItem *this, struct IShellItem *a2, bool a3)
{
  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = &CCopyMoveToItem::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CCopyMoveToItem::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)this + 3) = 1;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>((_DWORD *)this + 4, a2);
  *((_BYTE *)this + 20) = a3;
  return this;
}
