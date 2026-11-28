/*
 * XREFs of ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18025696C
 * Callers:
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x1800350B0 (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800A0C20 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ?ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ @ 0x18004DB4C (-ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180097544 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18009B0AC (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x18009F910 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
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
