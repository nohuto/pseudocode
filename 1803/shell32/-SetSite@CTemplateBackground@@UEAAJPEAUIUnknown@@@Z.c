/*
 * XREFs of ?SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z @ 0x18006D380
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x18006D084 (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?_SetFolderType@CTemplateBackground@@AEAAJXZ @ 0x18006D2DC (-_SetFolderType@CTemplateBackground@@AEAAJXZ.c)
 */

__int64 __fastcall CTemplateBackground::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_Set(this + 1, a2);
  CTemplateBackground::_ConnectToView((CTemplateBackground *)(this - 25), a2 != 0LL);
  CTemplateBackground::_SetFolderType((CTemplateBackground *)(this - 25));
  return 0LL;
}
