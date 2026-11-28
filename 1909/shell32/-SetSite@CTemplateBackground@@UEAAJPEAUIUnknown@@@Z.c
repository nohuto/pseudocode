/*
 * XREFs of ?SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z @ 0x1800BB860
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFolderType@CTemplateBackground@@AEAAJXZ @ 0x1800BB8B8 (-_SetFolderType@CTemplateBackground@@AEAAJXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x1800BBD4C (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 */

__int64 __fastcall CTemplateBackground::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_Set(this + 1, a2);
  CTemplateBackground::_ConnectToView((CTemplateBackground *)(this - 26), a2 != 0LL);
  CTemplateBackground::_SetFolderType((CTemplateBackground *)(this - 26));
  return 0LL;
}
