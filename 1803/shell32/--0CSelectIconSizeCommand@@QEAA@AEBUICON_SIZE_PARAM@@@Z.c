/*
 * XREFs of ??0CSelectIconSizeCommand@@QEAA@AEBUICON_SIZE_PARAM@@@Z @ 0x18026EA6C
 * Callers:
 *     CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_ @ 0x18026E52C (CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x1800127A4 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 */

CSelectIconSizeCommand *__fastcall CSelectIconSizeCommand::CSelectIconSizeCommand(
        CSelectIconSizeCommand *this,
        const struct ICON_SIZE_PARAM *a2)
{
  int v3; // eax
  int v4; // eax
  __int64 v5; // rdx

  *(_QWORD *)this = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  v3 = *(_DWORD *)a2;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 11) = v3;
  *((_QWORD *)this + 7) = L"shell32.dll";
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 1);
  *(_QWORD *)this = &CSelectIconSizeCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSelectIconSizeCommand::`vftable'{for `IExplorerCommand2'};
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 21) = *((_DWORD *)a2 + 3);
  v4 = *((_DWORD *)a2 + 4);
  v5 = *((_QWORD *)a2 + 3);
  *((_DWORD *)this + 12) = 0;
  *(_QWORD *)((char *)this + 68) = 0LL;
  *((_DWORD *)this + 19) = 0;
  *(GUID *)((char *)this + 28) = GUID_NULL;
  *((_DWORD *)this + 22) = v4;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>((_QWORD *)this + 12, v5);
  return this;
}
