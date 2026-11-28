/*
 * XREFs of ?SetAssocElement@CExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x18019A060
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CExecuteCommandBase::SetAssocElement(CExecuteCommandBase *this, IUnknown *a2)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 9);
  IUnknown_Set((IUnknown **)this + 8, a2);
  return 0LL;
}
