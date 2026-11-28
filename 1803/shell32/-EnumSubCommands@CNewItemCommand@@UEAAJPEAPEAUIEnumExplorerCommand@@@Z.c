/*
 * XREFs of ?EnumSubCommands@CNewItemCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180429380
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?IUnknown_GetIDListFromView@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042A574 (-IUnknown_GetIDListFromView@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804300A0 (-s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CNewItemCommand::EnumSubCommands(CNewItemCommand *this, struct IEnumExplorerCommand **a2)
{
  struct IUnknown *v3; // rcx
  const struct _GUID *v4; // rdx
  int IDListFromView; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = (struct IUnknown *)*((_QWORD *)this - 1);
  pv = 0LL;
  IDListFromView = IUnknown_GetIDListFromView(v3, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( IDListFromView >= 0 )
    IDListFromView = CEnumNewItemSubCommands::s_CreateInstance((const struct _ITEMIDLIST_ABSOLUTE *)pv, v4, (void **)a2);
  CoTaskMemFree(pv);
  return (unsigned int)IDListFromView;
}
