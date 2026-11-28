/*
 * XREFs of ??0CSortOrderCommand@@QAE@W4SORTORDERTYPE@@H@Z @ 0x69B1835D
 * Callers:
 *     CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_ @ 0x69B180DD (CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

_DWORD *__thiscall CSortOrderCommand::CSortOrderCommand(CExplorerCommandBase *this, int a2, int a3)
{
  _DWORD *v3; // ecx
  _DWORD *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(this, &GUID_NULL, 0, 0, 0, 0, 0x200u, 0, (unsigned int)this);
  v3[15] = a2;
  v3[16] = a3;
  result = v3;
  *v3 = &CNavPaneOptionCommand::`vftable'{for `CObjectWithSite'};
  v3[2] = &CSortOrderCommand::`vftable'{for `IExplorerCommand2'};
  return result;
}
