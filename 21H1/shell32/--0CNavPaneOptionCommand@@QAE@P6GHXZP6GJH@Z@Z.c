/*
 * XREFs of ??0CNavPaneOptionCommand@@QAE@P6GHXZP6GJH@Z@Z @ 0x69B1825A
 * Callers:
 *     CreateInstanceWithParams_CNavPaneOptionCommand_int___stdcall(void)_long___stdcall(int)_ @ 0x69B18043 (CreateInstanceWithParams_CNavPaneOptionCommand_int___stdcall(void)_long___stdcall(int)_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

CNavPaneOptionCommand *__thiscall CNavPaneOptionCommand::CNavPaneOptionCommand(
        CNavPaneOptionCommand *this,
        int (__stdcall *a2)(),
        int (__stdcall *a3)(int))
{
  CNavPaneOptionCommand *v3; // ecx
  CNavPaneOptionCommand *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(this, &GUID_NULL, 0, 0, 0, 0, 0, 0, (unsigned int)this);
  *((_DWORD *)v3 + 15) = a2;
  *((_DWORD *)v3 + 16) = a3;
  result = v3;
  *(_DWORD *)v3 = &CNavPaneOptionCommand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)v3 + 2) = &CNavPaneOptionCommand::`vftable'{for `IExplorerCommand2'};
  return result;
}
