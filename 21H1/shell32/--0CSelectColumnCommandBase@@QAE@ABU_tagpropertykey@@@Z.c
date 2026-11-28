/*
 * XREFs of ??0CSelectColumnCommandBase@@QAE@ABU_tagpropertykey@@@Z @ 0x69B18291
 * Callers:
 *     CreateInstanceWithParam_CAddColumnCommand__tagpropertykey_ @ 0x69B17C62 (CreateInstanceWithParam_CAddColumnCommand__tagpropertykey_.c)
 *     CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_ @ 0x69B17DB1 (CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_.c)
 *     CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_ @ 0x69B17EFE (CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

CSelectColumnCommandBase *__thiscall CSelectColumnCommandBase::CSelectColumnCommandBase(
        CSelectColumnCommandBase *this,
        const struct _tagpropertykey *a2)
{
  CSelectColumnCommandBase *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(this, &GUID_NULL, 0, 0, 0, 0, 0, 0x200u, (unsigned int)this);
  *(_DWORD *)this = &CSelectColumnCommandBase::`vftable'{for `CObjectWithSite'};
  result = this;
  *((_DWORD *)this + 2) = &CSelectColumnCommandBase::`vftable'{for `IExplorerCommand2'};
  qmemcpy((char *)this + 60, a2, 0x14u);
  return result;
}
