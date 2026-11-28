/*
 * XREFs of ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802500D0
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18003F520 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x1800AC4AC (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 * Callees:
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x18003E220 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180041B30 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x1800BEE9C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ @ 0x1800C639C (-ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ.c)
 */

void __fastcall CAnyAlias::Deactivate(CAnyAlias *this, const struct _ITEMIDLIST_ABSOLUTE *a2, struct IBindCtx *a3)
{
  int v3; // edi
  struct _ITEMIDLIST_ABSOLUTE *v6; // rsi

  v3 = 0;
  if ( (*((_BYTE *)this + 104) & 1) != 0 && CAnyAlias::ShouldReceiveInterrupt(this, (__int64)a2, a3) )
  {
    v6 = TranslateAliasWithEvent(
           0,
           a2,
           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 11),
           *((const ITEMIDLIST **)this + 1));
    CoTaskMemFree(0LL);
    if ( v6 )
      CChangeNotify::ReleaseInterruptSource(*((CChangeNotify **)this + 6), v6);
    CoTaskMemFree(v6);
  }
  if ( (*((_DWORD *)this + 21))-- == 1 )
  {
    CChangeNotify::SetFlush(*((_QWORD *)this + 6), 2);
    LOBYTE(v3) = *((_DWORD *)this + 28) == 0;
    *((_DWORD *)this + 10) = v3;
  }
}
