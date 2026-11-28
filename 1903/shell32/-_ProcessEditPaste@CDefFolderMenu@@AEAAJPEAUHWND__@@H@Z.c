/*
 * XREFs of ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18020D3B8
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800362F0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x180019480 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180025868 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1801C47A4 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x1801C4B60 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     SimulateDropWithPasteSucceeded @ 0x1801F9810 (SimulateDropWithPasteSucceeded.c)
 *     ?SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z @ 0x18020C4A4 (-SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z.c)
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x18020CBB8 (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CDefFolderMenu::_ProcessEditPaste(CDefFolderMenu *this, EdpHelpers *a2, int a3)
{
  HCURSOR CursorW; // rax
  char v7; // si
  HCURSOR v8; // r15
  int inited; // eax
  unsigned int v10; // ebx
  int Clipboard; // eax
  __int64 v12; // rdx
  int DWORD; // ebx
  __int64 v14; // r8
  unsigned int v15; // r14d
  unsigned int v16; // ebp
  struct IDropTarget *v17; // r8
  const struct _POINTL *v18; // r9
  LPDATAOBJECT ppDataObj; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v7 = 1;
  v8 = SetCursor(CursorW);
  inited = CDefFolderMenu::_InitDropTarget(this);
  v10 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7BB,
      (__int64)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)inited);
LABEL_14:
    MessageBeep(0);
    return v10;
  }
  ppDataObj = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppDataObj);
  Clipboard = _GetClipboard(&ppDataObj);
  v10 = Clipboard;
  if ( Clipboard < 0 )
  {
    v12 = 1981LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)Clipboard);
    goto LABEL_13;
  }
  DWORD = DataObj_GetDWORD(ppDataObj, (unsigned __int16)word_18067B4FC, 5u);
  Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this + 1), (a3 != 0) + 12320, v14, (__int64)ppDataObj);
  v15 = a3 != 0 ? 32781 : 1;
  v16 = DWORD & (a3 != 0 ? 4 : -5);
  Clipboard = EdpHelpers::SetEnterpriseIdFromDataObjectOrClipboard(
                (EdpHelpers *)ppDataObj,
                *((struct IDataObject **)this + 14),
                v17);
  v10 = Clipboard;
  if ( Clipboard < 0 )
  {
    v12 = 1998LL;
    goto LABEL_11;
  }
  Clipboard = EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
                a2,
                *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 14),
                ppDataObj,
                0LL);
  v10 = Clipboard;
  if ( Clipboard < 0 )
  {
    v12 = 2002LL;
    goto LABEL_11;
  }
  Clipboard = SimulateDropWithPasteSucceeded(
                *((IUnknown **)this + 14),
                ppDataObj,
                v15,
                v18,
                v16,
                *((struct IUnknown **)this + 31),
                1);
  v10 = Clipboard;
  if ( Clipboard < 0 )
  {
    v12 = 2004LL;
    goto LABEL_11;
  }
  SetCursor(v8);
  v7 = 0;
  v10 = 0;
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppDataObj);
  if ( v7 )
    goto LABEL_14;
  return v10;
}
