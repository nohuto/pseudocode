/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnumerateEntries@KnownGameList@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180036000
 * Callers:
 *     ??$MakeAndInitialize@VCEnumerateEntries@@V1@AEAPEAEAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCEnumerateEntries@@AEAPEAEAEAK@Z @ 0x180035F14 (--$MakeAndInitialize@VCEnumerateEntries@@V1@AEAPEAEAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCEnumer.c)
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180036390 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ??_ECEnumerateEntries@@UEAAPEAXI@Z @ 0x180036DA0 (--_ECEnumerateEntries@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F704 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IEnumerateEntries>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  CEnumerateEntries *v3; // r10
  void *(__fastcall *v4)(CEnumerateEntries *__hidden, unsigned int); // rax
  __int64 v5; // rdx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(void *(__fastcall **)(CEnumerateEntries *__hidden, unsigned int))(*(_QWORD *)v3 + 32LL);
      v5 = v2 + 1;
      if ( v4 == CEnumerateEntries::`vector deleting destructor' )
        CEnumerateEntries::`vector deleting destructor'(v3, v5);
      else
        v4(v3, v5);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
