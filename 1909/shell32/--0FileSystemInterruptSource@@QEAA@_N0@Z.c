/*
 * XREFs of ??0FileSystemInterruptSource@@QEAA@_N0@Z @ 0x180093A48
 * Callers:
 *     ?CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z @ 0x180093970 (-CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

FileSystemInterruptSource *__fastcall FileSystemInterruptSource::FileSystemInterruptSource(
        FileSystemInterruptSource *this,
        char a2,
        char a3)
{
  int v6; // eax

  *((_QWORD *)this + 8) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::`vftable'{for `IChangeNotifySource'};
  *((_QWORD *)this + 2) = &FileSystemInterruptSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::`vftable'{for `IChangeNotifySource2'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOplockNotifySource,IPersistIDList,IOplockCallback>'};
  *((_QWORD *)this + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOplockCallback>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *(_QWORD *)this = &FileSystemInterruptSource::`vftable';
  *((_QWORD *)this + 1) = &FileSystemInterruptSource::`vftable'{for `IChangeNotifySource'};
  *((_QWORD *)this + 2) = &FileSystemInterruptSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>'};
  *((_QWORD *)this + 3) = &FileSystemInterruptSource::`vftable'{for `IChangeNotifySource2'};
  *((_QWORD *)this + 4) = &FileSystemInterruptSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOplockNotifySource,IPersistIDList,IOplockCallback>'};
  *((_QWORD *)this + 5) = &FileSystemInterruptSource::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 6) = &FileSystemInterruptSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOplockCallback>'};
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_BYTE *)this + 108) = 0;
  *((_QWORD *)this + 14) = -1LL;
  *((_DWORD *)this + 30) = 0;
  *((_BYTE *)this + 124) = 0;
  *((_QWORD *)this + 16) = -1LL;
  *((_DWORD *)this + 34) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 42) = -1;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_BYTE *)this + 172) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_BYTE *)this + 180) = a2;
  *((_BYTE *)this + 181) = a3;
  if ( a3 )
    v6 = 23;
  else
    v6 = a2 != 0 ? 2 : 21;
  *((_DWORD *)this + 46) = v6;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 281) = 0LL;
  *((_BYTE *)this + 2256) = 0;
  *((_QWORD *)this + 283) = 0LL;
  *((_QWORD *)this + 284) = 0LL;
  *((_QWORD *)this + 285) = 0LL;
  *((_QWORD *)this + 287) = 0LL;
  *((_QWORD *)this + 288) = 0LL;
  *((_QWORD *)this + 289) = 0LL;
  *((_BYTE *)this + 2320) = 0;
  *((_QWORD *)this + 291) = 0LL;
  *((_QWORD *)this + 292) = 0LL;
  *((_QWORD *)this + 293) = 0LL;
  *((_QWORD *)this + 294) = 0LL;
  *((_QWORD *)this + 286) = -1LL;
  memset_0((char *)this + 200, 0, 0x800uLL);
  return this;
}
