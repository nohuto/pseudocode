/*
 * XREFs of ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EBB3C
 * Callers:
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800EB98C (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x1800EBFF8 (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180304DE0 (-SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetPidlAndArgs@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x180304E10 (-SetPidlAndArgs@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x180305638 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 * Callees:
 *     Pidl_Set @ 0x1800BBF3C (Pidl_Set.c)
 */

__int64 __fastcall CShellUrl::_SetPidl(CShellUrl *this, const ITEMIDLIST *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)((char *)this + 48);
  Pidl_Set((volatile __int64 *)this + 6, a2);
  return *v2 == 0LL ? 0x80004005 : 0;
}
