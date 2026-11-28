/*
 * XREFs of ??1FileSystemInterruptSource@@EEAA@XZ @ 0x180038990
 * Callers:
 *     ??_GFileSystemInterruptSource@@EEAAPEAXI@Z @ 0x1800387F0 (--_GFileSystemInterruptSource@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180038830 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?v_CloseHandle@FileSystemInterruptSource@@EEAAXXZ @ 0x180038B00 (-v_CloseHandle@FileSystemInterruptSource@@EEAAXXZ.c)
 *     DSA_DestroyCallback @ 0x18008FF70 (DSA_DestroyCallback.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FileSystemInterruptSource::~FileSystemInterruptSource(FileSystemInterruptSource *this)
{
  void *v2; // rcx
  struct _DSA *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  char *v8; // rcx
  unsigned __int64 v9; // rdi

  *(_QWORD *)this = &FileSystemInterruptSource::`vftable';
  *((_QWORD *)this + 1) = &FileSystemInterruptSource::`vftable'{for `IChangeNotifySource'};
  *((_QWORD *)this + 2) = &FileSystemInterruptSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>'};
  *((_QWORD *)this + 3) = &FileSystemInterruptSource::`vftable'{for `IChangeNotifySource2'};
  *((_QWORD *)this + 4) = &FileSystemInterruptSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOplockNotifySource,IPersistIDList,IOplockCallback>'};
  *((_QWORD *)this + 5) = &FileSystemInterruptSource::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 6) = &FileSystemInterruptSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOplockCallback>'};
  v2 = (void *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    UnregisterDeviceNotification(v2);
    *((_QWORD *)this + 19) = 0LL;
  }
  v3 = (struct _DSA *)*((_QWORD *)this + 281);
  if ( v3 )
  {
    g_pfn_DSA_DestroyCallback(v3, (PFNDAENUMCALLBACK)_ClearFileNotifyInformationCopy, 0LL);
    *((_QWORD *)this + 281) = 0LL;
  }
  FileSystemInterruptSource::v_CloseHandle(this);
  FileSystemInterruptSource::v_CloseHandle(this);
  FileSystemInterruptSource::Suspend((__int64)this + 8, 4);
  v4 = (void *)*((_QWORD *)this + 19);
  *((_DWORD *)this + 18) = 1;
  if ( v4 )
  {
    UnregisterDeviceNotification(v4);
    *((_QWORD *)this + 19) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 10));
  v5 = (void *)*((_QWORD *)this + 291);
  if ( v5 )
  {
    v9 = 0LL;
    if ( *((_QWORD *)this + 292) )
    {
      do
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((void *)(*((_QWORD *)this + 291) + 8 * v9++));
      while ( v9 < *((_QWORD *)this + 292) );
      v5 = (void *)*((_QWORD *)this + 291);
    }
    CoTaskMemFree(v5);
    *((_QWORD *)this + 291) = 0LL;
  }
  *((_QWORD *)this + 292) = 0LL;
  *((_QWORD *)this + 294) = 0LL;
  v6 = *((_QWORD *)this + 289);
  if ( v6 )
  {
    *((_QWORD *)this + 289) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = (void *)*((_QWORD *)this + 288);
  if ( v7 )
    CoTaskMemFree(v7);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 287);
  v8 = (char *)*((_QWORD *)this + 24);
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v8);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 18);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>(this);
}
