/*
 * XREFs of ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180036E30
 * Callers:
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800303DC (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x180031D70 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x180032508 (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 * Callees:
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18002F9D0 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180030CD0 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800330E0 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ @ 0x180036EAC (-ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ.c)
 */

void __fastcall CAnyAlias::Deactivate(CAnyAlias *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v2; // edi
  struct _ITEMIDLIST_ABSOLUTE *v5; // rsi

  v2 = 0;
  if ( (*((_BYTE *)this + 104) & 1) != 0 && CAnyAlias::ShouldReceiveInterrupt(this) )
  {
    v5 = TranslateAliasWithEvent(
           0,
           a2,
           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 11),
           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1));
    CoTaskMemFree(0LL);
    if ( v5 )
      CChangeNotify::ReleaseInterruptSource(*((struct CIDLNode ***)this + 6), v5);
    CoTaskMemFree(v5);
  }
  if ( (*((_DWORD *)this + 21))-- == 1 )
  {
    CChangeNotify::SetFlush(*((_QWORD *)this + 6), 2);
    LOBYTE(v2) = *((_DWORD *)this + 28) == 0;
    *((_DWORD *)this + 10) = v2;
  }
}
