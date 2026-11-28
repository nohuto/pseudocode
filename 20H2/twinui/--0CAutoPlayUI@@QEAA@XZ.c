/*
 * XREFs of ??0CAutoPlayUI@@QEAA@XZ @ 0x18014D188
 * Callers:
 *     ??$MakeAndInitialize@VCAutoPlayUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18014CE14 (--$MakeAndInitialize@VCAutoPlayUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18005E954 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

CAutoPlayUI *__fastcall CAutoPlayUI::CAutoPlayUI(CAutoPlayUI *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayUI>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &CAutoPlayUI::`vftable';
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *((_BYTE *)this + 80) = 0;
  *((_QWORD *)this + 8) = -1LL;
  *((_QWORD *)this + 9) = -1LL;
  return this;
}
