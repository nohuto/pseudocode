/*
 * XREFs of ??0CToggleShellSettingCommand@@QAE@K@Z @ 0x69B18398
 * Callers:
 *     CreateInstanceWithParam_CToggleShellSettingCommand_int_ @ 0x69B17FA8 (CreateInstanceWithParam_CToggleShellSettingCommand_int_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

CToggleShellSettingCommand *__thiscall CToggleShellSettingCommand::CToggleShellSettingCommand(
        CToggleShellSettingCommand *this,
        unsigned int a2)
{
  CToggleShellSettingCommand *v2; // ecx
  CToggleShellSettingCommand *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(this, &GUID_NULL, 0, 0, 0, 0, 0, 0, (unsigned int)this);
  *((_DWORD *)v2 + 15) = a2;
  result = v2;
  *(_DWORD *)v2 = &CToggleShellSettingCommand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)v2 + 2) = &CToggleShellSettingCommand::`vftable'{for `IExplorerCommand2'};
  return result;
}
