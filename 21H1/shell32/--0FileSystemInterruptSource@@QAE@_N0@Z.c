/*
 * XREFs of ??0FileSystemInterruptSource@@QAE@_N0@Z @ 0x6993A55A
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AAEJPAUIShellItem@@H@Z @ 0x6993A338 (-CreateFileSystemInterruptSource@CChangeNotify@@AAEJPAUIShellItem@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UAGKXZ @ 0x6993A730 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UA.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

FileSystemInterruptSource *__thiscall FileSystemInterruptSource::FileSystemInterruptSource(
        FileSystemInterruptSource *this,
        bool a2,
        bool a3)
{
  void *v4; // ecx
  void (__thiscall *v5)(_DWORD, void *); // edi
  int v6; // eax
  size_t v8; // [esp-4h] [ebp-Ch]

  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 8) = 1;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::`vftable';
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::`vftable'{for `IChangeNotifySource'};
  *((_DWORD *)this + 2) = &FileSystemInterruptSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>'};
  *((_DWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::`vftable'{for `IChangeNotifySource2'};
  *((_DWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOplockNotifySource,IPersistIDList,IOplockCallback>'};
  *((_DWORD *)this + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::`vftable'{for `IPersistIDList'};
  *((_DWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOplockCallback>'};
  if ( v4 )
  {
    v5 = *(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 4);
    if ( (char *)v5 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount(v4);
    else
      v5(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
  }
  *(_DWORD *)this = &FileSystemInterruptSource::`vftable';
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 1) = &FileSystemInterruptSource::`vftable'{for `IChangeNotifySource'};
  *((_DWORD *)this + 2) = &FileSystemInterruptSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>'};
  *((_DWORD *)this + 3) = &FileSystemInterruptSource::`vftable'{for `IChangeNotifySource2'};
  *((_DWORD *)this + 4) = &FileSystemInterruptSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOplockNotifySource,IPersistIDList,IOplockCallback>'};
  *((_DWORD *)this + 5) = &FileSystemInterruptSource::`vftable'{for `IPersistIDList'};
  *((_DWORD *)this + 6) = &FileSystemInterruptSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOplockCallback>'};
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_BYTE *)this + 60) = 0;
  *((_DWORD *)this + 16) = -1;
  *((_DWORD *)this + 17) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_DWORD *)this + 19) = -1;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = -1;
  *((_BYTE *)this + 100) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_BYTE *)this + 108) = a2;
  *((_BYTE *)this + 109) = a3;
  if ( a3 )
    v6 = 23;
  else
    v6 = a2 ? 2 : 21;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 28) = v6;
  *((_DWORD *)this + 542) = 0;
  *((_BYTE *)this + 2172) = 0;
  *((_DWORD *)this + 544) = 0;
  *((_DWORD *)this + 545) = 0;
  *((_DWORD *)this + 546) = 0;
  *((_DWORD *)this + 547) = 0;
  LODWORD(v8) = 2048;
  *((_DWORD *)this + 549) = 0;
  *((_DWORD *)this + 550) = 0;
  *((_DWORD *)this + 551) = 0;
  *((_BYTE *)this + 2208) = 0;
  *((_DWORD *)this + 553) = 0;
  *((_DWORD *)this + 554) = 0;
  *((_DWORD *)this + 555) = 0;
  *((_DWORD *)this + 556) = 0;
  *((_DWORD *)this + 548) = -1;
  memset((char *)this + 120, 0, v8);
  return this;
}
