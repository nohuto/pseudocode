/*
 * XREFs of ?AddSink@CEventSinkContainer@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18027D800
 * Callers:
 *     ?RegisterForNotifications@CChangeNotify@@UEAAJPEAUINotificationDataProviderSink@@PEAK@Z @ 0x18027EF40 (-RegisterForNotifications@CChangeNotify@@UEAAJPEAUINotificationDataProviderSink@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021644 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z @ 0x18027D0E4 (--0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardCompareHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardMergeHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@@@QEAAJ_K0@Z @ 0x18027FAF0 (-_EnsureCapacity@-$CTSimpleArray@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnu.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEventSinkContainer::AddSink(CEventSinkContainer *this, struct IUnknown *a2, unsigned int *a3)
{
  int v6; // edi
  int v7; // eax
  __int64 v8; // rdx
  CEventSinkContainer::EVENT_SINK_ENTRY *v9; // rcx
  unsigned int v10; // edx
  int v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13[2]; // [rsp+28h] [rbp-10h] BYREF

  *a3 = 0;
  v6 = -2147024882;
  if ( (int)CTSimpleArray<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION,4294967294,CTPolicyCoTaskMem<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardCompareHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardMergeHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>>::_EnsureCapacity(
              this,
              8LL) >= 0 )
  {
    v7 = *((_DWORD *)this + 8);
    if ( !v7 )
    {
      *((_DWORD *)this + 8) = 1;
      v7 = 1;
    }
    v12 = v7;
    v13[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v13);
    v6 = 0;
    v8 = *((_QWORD *)this + 1);
    if ( v8 != *((_QWORD *)this + 3)
      || (v6 = CTSimpleArray<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION,4294967294,CTPolicyCoTaskMem<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardCompareHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardMergeHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>>::_EnsureCapacity(
                 this,
                 v8 + 1),
          v6 >= 0) )
    {
      ++*((_QWORD *)this + 1);
      v9 = (CEventSinkContainer::EVENT_SINK_ENTRY *)(*(_QWORD *)this - 16LL + 16LL * *((_QWORD *)this + 1));
      if ( v9 )
        CEventSinkContainer::EVENT_SINK_ENTRY::EVENT_SINK_ENTRY(
          v9,
          (const struct CEventSinkContainer::EVENT_SINK_ENTRY *)&v12);
    }
    if ( v6 >= 0 )
    {
      v10 = *((_DWORD *)this + 8);
      *((_DWORD *)this + 8) = v10 + 1;
      *a3 = v10;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v13);
  }
  return (unsigned int)v6;
}
