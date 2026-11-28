/*
 * XREFs of ??0CPlayMusicCommand@@QAE@XZ @ 0x69A96EC5
 * Callers:
 *     _CPlayMusicCommand_CreateInstance@12 @ 0x69AA03A0 (_CPlayMusicCommand_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CPlayMusicCommand *__thiscall CPlayMusicCommand::CPlayMusicCommand(CPlayMusicCommand *this)
{
  CPlayMusicCommand *result; // eax

  *(_DWORD *)this = &CPlayMusicCommand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  result = this;
  *((_DWORD *)this + 2) = &CPlayMusicCommand::`vftable'{for `IInitializeCommand'};
  *((_DWORD *)this + 3) = &CPlayMusicCommand::`vftable'{for `IUICommand2'};
  *((_DWORD *)this + 4) = &CPlayMusicCommand::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)this + 5) = &CPlayMusicCommand::`vftable'{for `IRegDataDrivenCommand'};
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 8) = 196611;
  return result;
}
