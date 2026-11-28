/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryKnownGameList@KnownGameList@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180039D40
 * Callers:
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x1800399EC (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x180039C78 (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKno.c)
 *     ?InternalRelease@?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ @ 0x18003AF54 (-InternalRelease@-$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ComPtr@VCQueryKnownGameList@@@WRL@Microsoft@@QEAA@XZ @ 0x180097008 (--1-$ComPtr@VCQueryKnownGameList@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??_ECQueryKnownGameList@@UEAAPEAXI@Z @ 0x180036070 (--_ECQueryKnownGameList@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F704 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IQueryKnownGameList>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  _RTL_CRITICAL_SECTION *v3; // r10
  _RTL_CRITICAL_SECTION *(__fastcall *v4)(_RTL_CRITICAL_SECTION *, char); // rax

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(_RTL_CRITICAL_SECTION *(__fastcall **)(_RTL_CRITICAL_SECTION *, char))&v3->DebugInfo[2].Flags;
      if ( v4 == CQueryKnownGameList::`vector deleting destructor' )
        CQueryKnownGameList::`vector deleting destructor'(v3, v2 + 1);
      else
        v4(v3, v2 + 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
