/*
 * XREFs of ??0CCscUiCmdObj_WorkOfflineOnline@@QAE@XZ @ 0x69A96C8A
 * Callers:
 *     _CCscWorkOfflineOnlineCommand_CreateInstance@12 @ 0x69A9FFD0 (_CCscWorkOfflineOnlineCommand_CreateInstance@12.c)
 * Callees:
 *     ??0CUICommandObject@@QAE@XZ @ 0x69A96FCD (--0CUICommandObject@@QAE@XZ.c)
 */

CCscUiCmdObj_WorkOfflineOnline *__thiscall CCscUiCmdObj_WorkOfflineOnline::CCscUiCmdObj_WorkOfflineOnline(
        CCscUiCmdObj_WorkOfflineOnline *this)
{
  CCscUiCmdObj_WorkOfflineOnline *v1; // ecx
  CCscUiCmdObj_WorkOfflineOnline *result; // eax

  CUICommandObject::CUICommandObject(this);
  *((_DWORD *)v1 + 11) = -1;
  result = v1;
  *((_DWORD *)v1 + 12) = 0;
  *((_DWORD *)v1 + 13) = 0;
  *(_DWORD *)v1 = &CCscUiCmdObj_WorkOfflineOnline::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)v1 + 2) = &CCscUiCmdObj_WorkOfflineOnline::`vftable'{for `IUICommand2'};
  *((_DWORD *)v1 + 3) = &CCscUiCmdObj_WorkOfflineOnline::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)v1 + 10) = &CCscUiCmdObj_WorkOfflineOnline::`vftable';
  return result;
}
