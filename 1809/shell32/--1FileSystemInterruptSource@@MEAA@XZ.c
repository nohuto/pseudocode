/*
 * XREFs of ??1FileSystemInterruptSource@@MEAA@XZ @ 0x1800ADDA8
 * Callers:
 *     ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x1800ADBF0 (--_GFileSystemInterruptSource@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1800ADC50 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x1800ADEB0 (-v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 *     DSA_DestroyCallback @ 0x1800AF820 (DSA_DestroyCallback.c)
 */

void __fastcall FileSystemInterruptSource::~FileSystemInterruptSource(FileSystemInterruptSource *this)
{
  void *v2; // rcx
  struct _DSA *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  unsigned __int64 v6; // rdi

  *(_QWORD *)this = &FileSystemInterruptSource::`vftable';
  *((_QWORD *)this + 1) = &FileSystemInterruptSource::`vftable'{for `IChangeNotifySource2'};
  *((_QWORD *)this + 2) = &FileSystemInterruptSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersistIDList>'};
  v2 = (void *)*((_QWORD *)this + 14);
  if ( v2 )
  {
    UnregisterDeviceNotification(v2);
    *((_QWORD *)this + 14) = 0LL;
  }
  v3 = (struct _DSA *)*((_QWORD *)this + 274);
  if ( v3 )
  {
    g_pfn_DSA_DestroyCallback(v3, (PFNDAENUMCALLBACK)_ClearFileNotifyInformationCopy, 0LL);
    *((_QWORD *)this + 274) = 0LL;
  }
  FileSystemInterruptSource::v_CloseHandle(this);
  FileSystemInterruptSource::v_CloseHandle(this);
  FileSystemInterruptSource::Suspend((__int64)this, 4);
  v4 = (void *)*((_QWORD *)this + 14);
  *((_DWORD *)this + 8) = 1;
  if ( v4 )
  {
    UnregisterDeviceNotification(v4);
    *((_QWORD *)this + 14) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 5));
  v5 = (void *)*((_QWORD *)this + 282);
  if ( v5 )
  {
    v6 = 0LL;
    if ( *((_QWORD *)this + 283) )
    {
      do
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)(*((_QWORD *)this + 282) + 8 * v6++));
      while ( v6 < *((_QWORD *)this + 283) );
      v5 = (void *)*((_QWORD *)this + 282);
    }
    CoTaskMemFree(v5);
    *((_QWORD *)this + 282) = 0LL;
  }
  *((_QWORD *)this + 283) = 0LL;
  *((_QWORD *)this + 285) = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 280);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 6);
  *((_DWORD *)this + 7) = -1073741823;
}
