/*
 * XREFs of ??0CSelectIconSizeCommand@@QAE@ABUICON_SIZE_PARAM@@@Z @ 0x69B182D3
 * Callers:
 *     CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_ @ 0x69B17E5E (CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z @ 0x698C37B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

CSelectIconSizeCommand *__thiscall CSelectIconSizeCommand::CSelectIconSizeCommand(
        CSelectIconSizeCommand *this,
        const struct ICON_SIZE_PARAM *a2)
{
  CExplorerCommandBase::CExplorerCommandBase(
    this,
    &GUID_NULL,
    *(_DWORD *)a2,
    0,
    L"shell32.dll",
    *((_DWORD *)a2 + 1),
    0,
    0,
    (unsigned int)this);
  *(_DWORD *)this = &CSelectIconSizeCommand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CSelectIconSizeCommand::`vftable'{for `IExplorerCommand2'};
  *((_DWORD *)this + 15) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 3);
  *((_DWORD *)this + 17) = *((_DWORD *)a2 + 4);
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>((_DWORD *)this + 18, *((void **)a2 + 5));
  return this;
}
