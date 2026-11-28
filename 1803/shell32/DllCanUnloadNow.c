/*
 * XREFs of DllCanUnloadNow @ 0x180038DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ @ 0x180039750 (-GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ.c)
 *     ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z @ 0x180039DD0 (-TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z.c)
 *     _Init_thread_footer @ 0x1800DF50C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800DF578 (_Init_thread_header.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall DllCanUnloadNow()
{
  unsigned int (__fastcall *v0)(Microsoft::WRL::Details::ModuleBase *__hidden); // rax
  unsigned int ObjectCount; // eax
  struct Microsoft::WRL::Details::ModuleBase *v2; // rdx
  bool v3; // r9

  if ( __TSS0__1__Create___Module__00V__DefaultModule__04_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__04_Details_34_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__Create___Module__00V__DefaultModule__04_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__04_Details_34_XZ_4HA);
    if ( __TSS0__1__Create___Module__00V__DefaultModule__04_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__04_Details_34_XZ_4HA == -1 )
    {
      Microsoft::WRL::Details::ModuleBase::module_ = (struct Microsoft::WRL::Details::ModuleBase *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton;
      `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton = &Microsoft::WRL::Details::DefaultModule<5>::`vftable';
      atexit(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`dynamic atexit destructor for 'moduleSingleton'');
      Init_thread_footer(&__TSS0__1__Create___Module__00V__DefaultModule__04_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__04_Details_34_XZ_4HA);
    }
  }
  v0 = *(unsigned int (__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton
                                                                                    + 24LL);
  if ( v0 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
    ObjectCount = Microsoft::WRL::Details::ModuleBase::GetObjectCount((Microsoft::WRL::Details::ModuleBase *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton);
  else
    ObjectCount = v0((Microsoft::WRL::Details::ModuleBase *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton);
  if ( !ObjectCount )
    Microsoft::WRL::Details::TerminateMap(
      (Microsoft::WRL::Details *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton,
      v2,
      0LL,
      v3);
  return 1;
}
