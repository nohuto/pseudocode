/*
 * XREFs of ??1FileSystemInterruptSource@@MEAA@XZ @ 0x18002D8B0
 * Callers:
 *     ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x18002D9E0 (--_GFileSystemInterruptSource@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x18002CC70 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x18002D6C0 (-v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 *     DSA_DestroyCallback @ 0x180069380 (DSA_DestroyCallback.c)
 *     ??1?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@QEAA@XZ @ 0x1800D74CC (--1-$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FileSystemInterruptSource::~FileSystemInterruptSource(FileSystemInterruptSource *this)
{
  void *v2; // rcx
  struct _DSA *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned __int64 v9; // rdi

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
    v9 = 0LL;
    if ( *((_QWORD *)this + 283) )
    {
      do
        ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>::~CComPtr<FileSystemInterruptSource::CSuspendedChild>(*((_QWORD *)this + 282) + 8 * v9++);
      while ( v9 < *((_QWORD *)this + 283) );
      v5 = (void *)*((_QWORD *)this + 282);
    }
    CoTaskMemFree(v5);
    *((_QWORD *)this + 282) = 0LL;
  }
  *((_QWORD *)this + 283) = 0LL;
  *((_QWORD *)this + 285) = 0LL;
  v6 = *((_QWORD *)this + 280);
  if ( v6 )
  {
    *((_QWORD *)this + 280) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = *((_QWORD *)this + 13);
  if ( v7 )
  {
    *((_QWORD *)this + 13) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = *((_QWORD *)this + 6);
  if ( v8 )
  {
    *((_QWORD *)this + 6) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  *((_DWORD *)this + 7) = -1073741823;
}
