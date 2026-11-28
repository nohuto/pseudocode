/*
 * XREFs of ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800ACFF0
 * Callers:
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180016A84 (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180069620 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180066050 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x18006AD30 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ @ 0x1800AD0A0 (-ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAnyAlias::Activate(CAnyAlias *this, const struct _ITEMIDLIST_ABSOLUTE *a2, int a3)
{
  struct _ITEMIDLIST_ABSOLUTE *v6; // rdi

  *((_DWORD *)this + 10) = 0;
  if ( (*((_BYTE *)this + 104) & 1) != 0 && CAnyAlias::ShouldReceiveInterrupt(this) )
  {
    v6 = TranslateAliasWithEvent(0, a2, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 11), *((IMalloc **)this + 1));
    CoTaskMemFree(0LL);
    if ( v6 )
      CChangeNotify::AddInterruptSource(*((struct CIDLTree ***)this + 6), (const ITEMIDLIST *)v6, a3, 0LL);
    CoTaskMemFree(v6);
  }
  ++*((_DWORD *)this + 21);
}
