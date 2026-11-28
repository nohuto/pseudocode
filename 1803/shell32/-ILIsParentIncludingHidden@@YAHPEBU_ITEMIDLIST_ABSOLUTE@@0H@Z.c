/*
 * XREFs of ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x180091F68
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x180031D70 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180036370 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800372F0 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x180037910 (-_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z.c)
 *     ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18014F138 (-_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18002A178 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     _ILIsParent @ 0x180091FE8 (_ILIsParent.c)
 *     ILCloneCB @ 0x180094FC4 (ILCloneCB.c)
 */

__int64 __fastcall ILIsParentIncludingHidden(ITEMIDLIST *a1, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  const ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // rdi

  v4 = 0;
  v5 = ILIsParent(a1, a2);
  if ( v5 )
  {
    v7 = (const ITEMIDLIST *)ILCloneCB(a2, (unsigned int)(v5 - (_DWORD)a2));
    v8 = (ITEMIDLIST *)v7;
    if ( v7 )
    {
      v4 = ILIsEqualIncludingHiddenEx(v7, a1, 0xFFFFFFFE);
      CoTaskMemFree(v8);
    }
  }
  return v4;
}
