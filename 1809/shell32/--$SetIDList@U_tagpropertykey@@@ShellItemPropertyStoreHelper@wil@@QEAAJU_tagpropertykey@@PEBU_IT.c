/*
 * XREFs of ??$SetIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertykey@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802528AC
 * Callers:
 *     ??$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertykey@@PEAUIShellItem@@@Z @ 0x18025294C (--$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertyk.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18004045C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ShellItemPropertyStoreHelper::SetIDList<_tagpropertykey>(
        _QWORD *a1,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3)
{
  UINT v6; // eax
  HRESULT inited; // ebx
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-38h] BYREF

  memset(&ppropvar, 0, sizeof(ppropvar));
  v6 = ILGetSizeAndDepth(a3, 0LL);
  inited = InitPropVariantFromBuffer(a3, v6, &ppropvar);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(_QWORD, __int64, PROPVARIANT *))(*(_QWORD *)*a1 + 48LL))(*a1, a2, &ppropvar);
  PropVariantClear(&ppropvar);
  return (unsigned int)inited;
}
