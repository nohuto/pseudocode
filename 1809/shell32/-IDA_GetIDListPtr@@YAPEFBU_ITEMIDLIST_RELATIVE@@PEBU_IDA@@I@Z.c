/*
 * XREFs of ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x1801A9298
 * Callers:
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18037E0E0 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

const struct _ITEMIDLIST_RELATIVE *__fastcall IDA_GetIDListPtr(const struct _IDA *a1, UINT a2)
{
  const struct _ITEMIDLIST_RELATIVE *result; // rax

  result = 0LL;
  if ( a1 && (a2 == -1 || a2 < a1->cidl) )
    return (const struct _ITEMIDLIST_RELATIVE *)((char *)a1 + *(&a1[1].cidl + a2));
  return result;
}
