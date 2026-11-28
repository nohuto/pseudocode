/*
 * XREFs of ??0CExtensionListContextMenu@@QEAA@XZ @ 0x18013AC94
 * Callers:
 *     ??$Make@VCExtensionListContextMenu@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenu@@@12@XZ @ 0x18013A8EC (--$Make@VCExtensionListContextMenu@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionListCont.c)
 *     ??$MakeAndInitialize@VCExtensionListContextMenu@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18013A9D4 (--$MakeAndInitialize@VCExtensionListContextMenu@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18005ECF4 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

CExtensionListContextMenu *__fastcall CExtensionListContextMenu::CExtensionListContextMenu(
        CExtensionListContextMenu *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionListContextMenu>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *((_DWORD *)this + 4) = 0;
  *(_QWORD *)this = &CExtensionListContextMenu::`vftable';
  return this;
}
