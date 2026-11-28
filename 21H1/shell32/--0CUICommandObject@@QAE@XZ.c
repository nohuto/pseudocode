/*
 * XREFs of ??0CUICommandObject@@QAE@XZ @ 0x69A96FCD
 * Callers:
 *     ??0CCscUiCmdObj_WorkOfflineOnline@@QAE@XZ @ 0x69A96C8A (--0CCscUiCmdObj_WorkOfflineOnline@@QAE@XZ.c)
 *     _CCscSyncCommand_CreateInstance@12 @ 0x69A9FF50 (_CCscSyncCommand_CreateInstance@12.c)
 *     _CSearchEverywhereCommand_CreateInstance@12 @ 0x69AA0460 (_CSearchEverywhereCommand_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CUICommandObject *__thiscall CUICommandObject::CUICommandObject(CUICommandObject *this)
{
  CUICommandObject *result; // eax

  *(_DWORD *)this = &CUICommandObject::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = &CUICommandObject::`vftable'{for `IUICommand2'};
  *((_DWORD *)this + 4) = 1;
  *((_DWORD *)this + 9) = 1;
  result = this;
  *((_DWORD *)this + 3) = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  return result;
}
