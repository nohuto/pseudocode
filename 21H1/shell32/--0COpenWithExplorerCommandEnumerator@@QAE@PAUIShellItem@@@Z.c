/*
 * XREFs of ??0COpenWithExplorerCommandEnumerator@@QAE@PAUIShellItem@@@Z @ 0x69A96DA2
 * Callers:
 *     CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___ @ 0x69A96A15 (CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z @ 0x698C37B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

COpenWithExplorerCommandEnumerator *__thiscall COpenWithExplorerCommandEnumerator::COpenWithExplorerCommandEnumerator(
        COpenWithExplorerCommandEnumerator *this,
        struct IShellItem *a2)
{
  COpenWithExplorerCommandEnumerator *result; // eax

  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = &COpenWithExplorerCommandEnumerator::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &COpenWithExplorerCommandEnumerator::`vftable'{for `IEnumExplorerCommand'};
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>((_DWORD *)this + 6, a2);
  *((_DWORD *)this + 7) = 0;
  result = this;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  return result;
}
