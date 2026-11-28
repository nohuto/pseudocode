/*
 * XREFs of ??0CSelectArrangeByColumnCommandBase@@QEAA@AEBU_tagpropertykey@@W4ARRANGEMENT_TYPE@@@Z @ 0x1802C7570
 * Callers:
 *     CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_ @ 0x1802C6FD8 (CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_.c)
 *     CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_ @ 0x1802C7154 (CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_.c)
 * Callees:
 *     ??0CSelectColumnCommandBase@@QEAA@AEBU_tagpropertykey@@@Z @ 0x1802C75A4 (--0CSelectColumnCommandBase@@QEAA@AEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CSelectArrangeByColumnCommandBase::CSelectArrangeByColumnCommandBase(
        CSelectColumnCommandBase *a1,
        const struct _tagpropertykey *a2)
{
  __int64 v2; // rcx
  int v3; // r9d
  __int64 result; // rax

  CSelectColumnCommandBase::CSelectColumnCommandBase(a1, a2);
  *(_DWORD *)(v2 + 104) = v3;
  *(_QWORD *)(v2 + 16) = &CSelectArrangeByColumnCommandBase::`vftable'{for `IExplorerCommand2'};
  result = v2;
  *(_QWORD *)v2 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  return result;
}
