/*
 * XREFs of ?Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180337310
 * Callers:
 *     <none>
 * Callees:
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x1801E6A44 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ShowRemovePropertiesDialogEx @ 0x180339BF4 (ShowRemovePropertiesDialogEx.c)
 *     DataObj_GetFolderIDList @ 0x18050E0D0 (DataObj_GetFolderIDList.c)
 */

__int64 __fastcall CRemovePropertiesDropTarget::Drop(
        CRemovePropertiesDropTarget *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4)
{
  __int64 v5; // rcx
  int FolderIDList; // ebx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 0x3061u, a3, (__int64)a2);
  FolderIDList = DataObj_GetFolderIDList(a2, &pv);
  if ( FolderIDList >= 0 )
  {
    FolderIDList = ShowRemovePropertiesDialogEx(v5, pv, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)FolderIDList;
}
