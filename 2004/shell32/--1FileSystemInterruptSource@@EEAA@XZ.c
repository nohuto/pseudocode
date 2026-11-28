/*
 * XREFs of ??1FileSystemInterruptSource@@EEAA@XZ @ 0x180094D0C
 * Callers:
 *     ??_GFileSystemInterruptSource@@EEAAPEAXI@Z @ 0x180094CD0 (--_GFileSystemInterruptSource@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?v_CloseHandle@FileSystemInterruptSource@@EEAAXXZ @ 0x180094ED0 (-v_CloseHandle@FileSystemInterruptSource@@EEAAXXZ.c)
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180095720 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     DSA_DestroyCallback @ 0x180099E10 (DSA_DestroyCallback.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B0EC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileSystemInterruptSource::~FileSystemInterruptSource(FileSystemInterruptSource *this)
{
  void *v2; // rcx
  struct _DSA *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  char *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdi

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
  FileSystemInterruptSource::Suspend((char *)this + 8, 4LL);
  *((_DWORD *)this + 18) = 1;
  v4 = (void *)*((_QWORD *)this + 19);
  if ( v4 )
  {
    UnregisterDeviceNotification(v4);
    *((_QWORD *)this + 19) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 10));
  v5 = (void *)*((_QWORD *)this + 291);
  if ( v5 )
  {
    v12 = 0LL;
    if ( *((_QWORD *)this + 292) )
    {
      do
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)(*((_QWORD *)this + 291) + 8 * v12++));
      while ( v12 < *((_QWORD *)this + 292) );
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
  v8 = *((_QWORD *)this + 287);
  if ( v8 )
  {
    *((_QWORD *)this + 287) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = (char *)*((_QWORD *)this + 24);
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
  v10 = *((_QWORD *)this + 18);
  if ( v10 )
  {
    *((_QWORD *)this + 18) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = *((_QWORD *)this + 11);
  if ( v11 )
  {
    *((_QWORD *)this + 11) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( *((__int64 *)this + 8) < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(2LL * *((_QWORD *)this + 8));
}
