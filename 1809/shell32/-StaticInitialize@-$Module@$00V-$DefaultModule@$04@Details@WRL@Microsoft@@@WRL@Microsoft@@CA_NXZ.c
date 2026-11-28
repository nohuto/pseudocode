/*
 * XREFs of ?StaticInitialize@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ @ 0x1800AF8F8
 * Callers:
 *     _dynamic_initializer_for__Microsoft::WRL::Module_1_Microsoft::WRL::Details::DefaultModule_5___::isInitialized__ @ 0x180001000 (_dynamic_initializer_for__Microsoft--WRL--Module_1_Microsoft--WRL--Details--DefaultModule_5___--.c)
 * Callees:
 *     _Init_thread_footer @ 0x18010DF78 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18010DFE8 (_Init_thread_header.c)
 *     atexit @ 0x18010E124 (atexit.c)
 */

char Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::StaticInitialize()
{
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
  return 1;
}
