/*
 * XREFs of ??0CPlayAll@@QAE@XZ @ 0x69A96E5E
 * Callers:
 *     CreateInstance_CPlayAll_ @ 0x69A967C5 (CreateInstance_CPlayAll_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

CPlayAll *__thiscall CPlayAll::CPlayAll(CPlayAll *this)
{
  CPlayAll *v1; // ecx
  CPlayAll *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(
    this,
    &CLSID_PlayAll,
    0x7A2Eu,
    0x7A30u,
    L"imageres.dll",
    0x14DEu,
    0,
    0,
    (unsigned int)this);
  *(_DWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  result = v1;
  *((_DWORD *)v1 + 2) = &CPlayAll::`vftable'{for `IExplorerCommand2'};
  return result;
}
