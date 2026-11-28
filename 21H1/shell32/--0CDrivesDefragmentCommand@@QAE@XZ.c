/*
 * XREFs of ??0CDrivesDefragmentCommand@@QAE@XZ @ 0x69AD9AEC
 * Callers:
 *     CreateInstance_CDrivesDefragmentCommand_ @ 0x69AD99F6 (CreateInstance_CDrivesDefragmentCommand_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

CDrivesDefragmentCommand *__thiscall CDrivesDefragmentCommand::CDrivesDefragmentCommand(CDrivesDefragmentCommand *this)
{
  int v1; // ecx
  CDrivesDefragmentCommand *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(
    this,
    &CLSID_DrivesDefragmentCommand,
    0x9272u,
    0x9273u,
    L"shell32.dll",
    0xA7u,
    0,
    0,
    (unsigned int)this);
  *(_DWORD *)v1 = &CDrivesDefragmentCommand::`vftable'{for `CObjectWithSite'};
  *(_WORD *)(v1 + 60) = 0;
  result = (CDrivesDefragmentCommand *)v1;
  *(_DWORD *)(v1 + 8) = &CDrivesDefragmentCommand::`vftable'{for `IExplorerCommand2'};
  return result;
}
